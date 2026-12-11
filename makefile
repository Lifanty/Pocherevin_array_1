all: program.exe
	.\program.exe

program.exe: main_program.o func_max_sum.o
	gcc main_program.o func_max_sum.o -o program.exe

main_program.o: main_program.c func_max_sum.h
	gcc -c main_program.c

func_max_sum.o: func_max_sum.c func_max_sum.h
	gcc -c func_max_sum.c