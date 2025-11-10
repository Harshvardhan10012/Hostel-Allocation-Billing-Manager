#include "hostel.h"

void display(struct student stu[], int n){
    int count=0;
    printf("\n### ACTIVE STUDENTS ###\n");
    for(int i=0;i<n;i++){
        if(stu[i].active==1){
            printf("%d. %s - %s | Total Rs.%d | Share Rs.%d\n",
                   stu[i].id, stu[i].name, stu[i].roomType, stu[i].total, stu[i].share);
            count++;
        }
    }
    if(count==0) printf("No active students!\n");
    printf("\nRoom Availability:\n");
    printf("Single Non-AC : %d\nDouble Non-AC : %d\nSingle AC : %d\nDouble AC : %d\n",
           singleNonAC,doubleNonAC,singleAC,doubleAC);
}
