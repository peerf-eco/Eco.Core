call make clean -f Makefile TARGET=0 DEBUG=0
call make -f Makefile TARGET=0 DEBUG=0
call make clean -f Makefile TARGET=0 DEBUG=1
call make -f Makefile TARGET=0 DEBUG=1
call make clean -f Makefile TARGET=1 DEBUG=0
call make -f Makefile TARGET=1 DEBUG=0
call make clean -f Makefile TARGET=1 DEBUG=1
call make -f Makefile TARGET=1 DEBUG=1

xcopy /y ..\..\..\BuildFiles\EcoOS\arm64-v8a\StaticRelease\lib00000000000000000000000042757331.a %ECO_FRAMEWORK%\Eco.InterfaceBus1\BuildFiles\EcoOS\arm64-v8a\StaticRelease\
xcopy /y ..\..\..\BuildFiles\EcoOS\arm64-v8a\DynamicRelease\00000000000000000000000042757331.so %ECO_FRAMEWORK%\Eco.InterfaceBus1\BuildFiles\EcoOS\arm64-v8a\DynamicRelease\
