#ifndef HOSTEL_H
#define HOSTEL_H

#include <stdio.h>
#include <string.h>

#define MAX 100

// Global room availability
extern int singleNonAC;
extern int doubleNonAC;
extern int singleAC;
extern int doubleAC;

// Student structure
struct student {
    int id;
    char name[50];
    char roomType[30];
    int roomCharge;
    int facilityCharge;
    int total;
    int share;
    int active;
};

// Function declarations
void allocate(struct student *s);
void show(struct student s);
void display(struct student stu[], int n);
void printReceipt(struct student s);
void updateFacilities(struct student *s);
void changeRoom(struct student *s);
void deallocate(struct student stu[], int *n);

#endif
