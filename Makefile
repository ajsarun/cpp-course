# Shortcuts for the "proj" helper (run inside the container). T = project name/path or a .cpp file
#   make run T=slide5/cpp/circle        make run T=class-codes/slide1/cpp/helloworld.cpp
#   make build T=hello [TYPE=Release]   make install T=slide5/cpp/iolib
#   make new T=slide6/cpp/bank MULTI=1  make list     make all
T    ?=
TYPE ?= Debug

run:     ; @bash scripts/proj run $(T)
build:   ; @bash scripts/proj build $(T) $(TYPE)
install: ; @bash scripts/proj install $(T)
clean:   ; @bash scripts/proj clean $(T)
new:     ; @bash scripts/proj new $(T) $(if $(MULTI),--multi)
list:    ; @bash scripts/proj list
all:     ; @bash scripts/proj all $(TYPE)

.PHONY: run build install clean new list all
