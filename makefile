GCC = gcc
LIMPAR = rm
SRC=./src/
INCLUDE=./include/
OBJETOS=./objs/
EXECUTAVEL= peixonaltasystem

all: $(SRC)main.c menus.o lista.o utils.0
	$(GCC)main.c $(OBJETOS)menus.o $(OBJETOS)lista.o $(OBJETOS)utils.o -o $(EXECUTAVEL)

menus.o: $(SRC)menus.c $(INCLUDE)menu.h
	$(GCC) -c $(SRC)menus.c -o $(OBJETOS)menus.o

listas.o: $(SRC)lista.c $(INCLUDE)listas.h
	$(GCC) -c $(SRC)listas.c -o $(OBJETOS)listas.o
	
utils.o: $(SRC)utils.c $(INCLUDE)utilss.h
	$(GCC) -c $(SRC)utilss.c -o $(OBJETOS)utilss.o

remover:
	$(LIMPAR) * $(OBJETOS)

