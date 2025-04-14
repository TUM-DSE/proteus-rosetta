# Set kernel name
KERNEL_NAME = DigitRec

# Set host source and headers
HOST_SRC_CPP = ./src/host/digit_recognition.cpp ./src/host/utils.cpp ./src/host/check_result.cpp
HOST_SRC_H   = ./src/host/utils.h ./src/host/check_result.h ./src/host/typedefs.h ./src/host/testing_data.h \
               ./src/host/training_data.h
DATA         = ./196data/*.dat

# Set host code include paths
HOST_INC = 
HOST_LIB = 

# Set kernel file
OCL_KERNEL_SRC = ./src/ocl/digitrec.cl
OCL_KERNEL_H = ./src/host/typedefs.h
SDSOC_KERNEL_SRC = ./src/sdsoc/digitrec.cpp
SDSOC_KERNEL_H = ./src/host/typedefs.h
SW_KERNEL_SRC = ./src/sw/digitrec_sw.cpp
SW_KERNEL_H = ./src/host/typedefs.h ./src/sw/digitrec_sw.h

MEM_FLAGS :=
MEMORY := hbm
ifeq ($(MEMORY), ddr)
	MEM_FLAGS := --config $(shell pwd)/ddr.cfg
else
	MEM_FLAGS := --config $(shell pwd)/hbm.cfg
endif

FREQ := 0:650

# Set opencl kernel arguments
# OCL_KERNEL_ARGS = --max_memory_ports all --report system -I$(shell pwd)/src/
# OCL_KERNEL_ARGS = --hls.max_memory_ports all --report system -I$(shell pwd)/src/ --vivado.impl.strategies="Performance_EarlyBlockPlacement,Performance_Explore,Performance_Retiming,Performance_RefinePlacement,Congestion_SpreadLogic_high,Congestion_SpreadLogic_medium,Area_ExploreSequential" --config $(shell pwd)/link.cfg
OCL_KERNEL_ARGS = --hls.max_memory_ports all --report system -I$(shell pwd)/src/ --kernel_frequency=$(FREQ) $(MEM_FLAGS)

#-------------------------
# Leave the rest to harness
#-------------------------
include ../harness/harness.mk

