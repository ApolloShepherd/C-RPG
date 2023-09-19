
LOL: code.o title_slots.o shared.o
	gcc code.o title_slots.o shared.o -o LOL

code.o: code.c shared.h title_slots.h
	gcc -c -g code.c
title_slots.o: title_slots.c shared.h title_slots.h
	gcc -c -g title_slots.c
shared.o: shared.c shared.h
	gcc -c -g shared.c

clean: 
	\rm -f *.o LOL
