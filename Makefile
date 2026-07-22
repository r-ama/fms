#CC:=gcc
CC:=/home/radi/x2m/output/ACTIA_IHMI_v2/images/buildroot-2016.08.1/output/host/usr/bin/i586-buildroot-linux-gnu-gcc

appli: x2m_bdm_frames.o x2m_fms_dump.o x2m_fms_vehicle_id.o x2m_fms_driver_id.o x2m_fms_transport_protocol.o x2m_fms.o x2m_fms_telltale.o socketCan.o
	${CC} -std=c11 $^ -o $@

socketCan.o: socketCan.c x2m_features.h x2m_fms_test_common.h
	${CC} -std=c11 -Wall -Wextra -c $< -o $@

x2m_bdm_frames.o: x2m_bdm_frames.c x2m_bdm.h x2m_fms_protocol.h
	${CC} -std=c11 -Wall -Wextra -c $< -o $@ 

x2m_fms_dump.o: x2m_fms_dump.c
	${CC} -std=c11 -Wall -Wextra -Werror=implicit-function-declaration -c $< -o $@

x2m_fms_vehicle_id.o: x2m_fms_vehicle_id.c x2m_fms_transport_protocol.h
	${CC} -std=c11 -Wall -Wextra  -Werror=implicit-function-declaration -c $< -o $@

x2m_fms_driver_id.o: x2m_fms_driver_id.c x2m_fms_transport_protocol.h
	${CC} -std=c11 -Wall -Wextra  -Werror=implicit-function-declaration -c $< -o $@

x2m_fms_transport_protocol.o: x2m_fms_transport_protocol.c x2m_fms_transport_protocol.h
	${CC} -std=c11 -Wall -Wextra -Werror=implicit-function-declaration -c $< -o $@

x2m_fms.o: x2m_fms.c
	${CC} -std=c11 -Wall -Wextra  -Werror=implicit-function-declaration -c $< -o $@

x2m_fms_telltale.o: x2m_fms_telltale.c
	${CC} -std=c11 -Wall -Wextra -Werror=implicit-function-declaration  -c $< -o $@

clean:
	rm -f *.o appli