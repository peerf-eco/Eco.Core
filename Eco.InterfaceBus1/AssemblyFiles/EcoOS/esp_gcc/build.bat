call make clean -f Makefile TARGET=0 DEBUG=0
call make -f Makefile TARGET=0 DEBUG=0
call make clean -f Makefile TARGET=0 DEBUG=1
call make -f Makefile TARGET=0 DEBUG=1
call make clean -f Makefile TARGET=1 DEBUG=0
call make -f Makefile TARGET=1 DEBUG=0
call make clean -f Makefile TARGET=1 DEBUG=1
call make -f Makefile TARGET=1 DEBUG=1

xcopy /y ..\..\..\BuildFiles\EcoOS\arm-v7m\StaticRelease\lib00000000000000000000000042757331.a %ECO_FRAMEWORK%\Eco.InterfaceBus1\BuildFiles\EcoOS\arm-v7m\StaticRelease\
xcopy /y ..\..\..\BuildFiles\EcoOS\arm-v7m\DynamicRelease\00000000000000000000000042757331.so %ECO_FRAMEWORK%\Eco.InterfaceBus1\BuildFiles\EcoOS\arm-v7m\DynamicRelease\

pause