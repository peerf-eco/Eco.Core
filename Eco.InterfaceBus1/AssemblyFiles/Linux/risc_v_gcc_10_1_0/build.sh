#!/usr/bin/env bash
echo "Build Eco.InterfaceBus1"
DIR=$(cd "$(dirname "$0")"; pwd)
echo $DIR
export TARGET=0
export DEBUG=0
make clean -f Makefile
make -f Makefile
export TARGET=0
export DEBUG=1
make clean -f Makefile
make -f Makefile
export TARGET=1
export DEBUG=0
make clean -f Makefile
make -f Makefile
export TARGET=1
export DEBUG=1
make clean -f Makefile
make -f Makefile

mkdir -p $ECO_FRAMEWORK/Eco.InterfaceBus1/BuildFiles/Linux/rv64gcv/StaticRelease && cp ../../../BuildFiles/Linux/rv64gcv/StaticRelease/lib00000000000000000000000042757331.a $ECO_FRAMEWORK/Eco.InterfaceBus1/BuildFiles/Linux/rv64gcv/StaticRelease
mkdir -p $ECO_FRAMEWORK/Eco.InterfaceBus1/BuildFiles/Linux/rv64gcv/DynamicRelease && cp ../../../BuildFiles/Linux/rv64gcv/DynamicRelease/00000000000000000000000042757331.so $ECO_FRAMEWORK/Eco.InterfaceBus1/BuildFiles/Linux/rv64gcv/DynamicRelease

