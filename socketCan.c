
#include "x2m_features.h"

#include <unistd.h>			/* write(), read() */
#include <stdio.h>			/* printf() */
#include <string.h>			/* strcpy() */
#include <net/if.h>			/* struct if */
#include <sys/types.h>		/* socket(), bind()... */
#include <sys/socket.h>		/* socket(), bind()... */
#include <sys/ioctl.h>		/* ioctl() */
#include <linux/can.h>		/* struct can_frame */
#include <linux/raw.h>		/* socket option */
#include<time.h>			/* clock() */

#include "x2m_fms_test_common.h"

#define X2M_FMS_PACKET_SIZE 8

void x2m_manageCanFrame(time_t sec, u32 usec, const struct can_frame *frame);
bool X2mCan_getCanFrame(int canFd, struct can_frame *frame);
bool X2mCan_openCanInterface(int *canFd);
bool X2mCan_closeCanInterface(int canFd);

/*
 */
int main(void)
{
	bool result;
	int canFd;
	struct can_frame frame;
	X2mCan_openCanInterface(&canFd);
    clock_t t;
    double time_taken;

    /* Calculate the time taken by the program */
    t = clock();  

	while(1)
	{
		result = X2mCan_getCanFrame(canFd, &frame);
		if(result)
		{
			/* Omit EFF, RTR, ERR flags */
            frame.can_id &= CAN_ERR_MASK;

			// appel my apli to do
			x2m_manageCanFrame(-1, 0, &frame); // x2mFms_managerCanFrame to do change in all the project 
	    }
	}
	X2mCan_closeCanInterface(canFd);

	t = clock() - t; 
    time_taken = ((double)t)/CLOCKS_PER_SEC; // in seconds 
    printf("Program took %f seconds to execute \n", time_taken);

	return true;
}

/*
 */
bool X2mCan_openCanInterface(int *canFd)
{
	struct ifreq ifr;
	struct sockaddr_can addr;

	/* Create a socket can */
    *canFd = socket(PF_CAN, SOCK_RAW, CAN_RAW);
    if(0 > *canFd)
	{
	   perror("socket()");
	   return false;
	}

		/* Select the can interface */
		strcpy(ifr.ifr_name, "can0" );
		ioctl(*canFd, SIOCGIFINDEX, &ifr);

		/* Bind */
		memset(&addr, 0, sizeof(addr));
		addr.can_family	 = AF_CAN;
		addr.can_ifindex = ifr.ifr_ifindex;
		if (0 > bind(*canFd, (struct sockaddr *)&addr, sizeof(addr)))
		{
		   perror("bind()");
		   return false;
		}

	return true;
}

/*
 */
bool X2mCan_getCanFrame(int canFd, struct can_frame *frame)
 {
 	int nbytes;
	nbytes = read(canFd, frame, sizeof(struct can_frame));
	if(0 > nbytes)
	{
	   perror("read()");
	   return false;
	}

	printf("0x%03X << [%d] ",frame->can_id, frame->can_dlc);
	for(int i = 0; i < frame->can_dlc; i++)
	{
   	    printf("%02X ",frame->data[i]);
	}
 	printf("\r\n");

    if(!(frame->can_id & CAN_EFF_FLAG))
    {
       printf("Not an extended frame format!\n");
       return false;
    }

    if(frame->can_id & CAN_RTR_FLAG)
    {
       	printf("Remote transmission request!\n");
        return false;
    }

    if(frame->can_id & CAN_ERR_FLAG)
    {
    	printf("Error message frame!\n");
    	return false;
    }
       if(X2M_FMS_PACKET_SIZE != frame->can_dlc)
    {
    	printf("Error can_dlc!\n");
    	return false;
    }

	return true;
 }

/*
 */
bool x2m_fms_closeCan(int socketCan)
{
	if(0 > close(socketCan)) {
		perror("close()");
		return true;
	}
	return true;
}