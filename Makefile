CC = gcc
CFLAGS = -Wall
OBJ = main.o student.o utility.o

HostelManager: $(OBJ)
	$(CC) -o HostelManager $(OBJ)

main.o: main.c hostel.h
student.o: student.c hostel.h
utility.o: utility.c hostel.h

clean:
	rm -f *.o HostelManager
