#include "hostel.h"

int singleNonAC = 5;
int doubleNonAC = 2;
int singleAC = 5;
int doubleAC = 5;

void allocate(struct student *s) {
    int ch, fac, add, roommates = 1;
    s->facilityCharge = 0;
    s->share = 0;
    s->active = 1;

    printf("\nEnter Student ID : ");
    scanf("%d",&s->id);
    getchar();

    printf("Enter Student Name : ");
    fgets(s->name,50,stdin);
    s->name[strcspn(s->name,"\n")]=0;

    printf("\nSelect Room Type (Available Rooms shown):\n");
    printf("1. Single Non-AC - Rs.5000  (Available: %d)\n", singleNonAC);
    printf("2. Double Non-AC - Rs.3000  (Available: %d)\n", doubleNonAC);
    printf("3. Single AC - Rs.7000      (Available: %d)\n", singleAC);
    printf("4. Double AC - Rs.5000      (Available: %d)\n", doubleAC);
    printf("Enter choice : ");
    scanf("%d",&ch);

    switch(ch) {
        case 1: if(singleNonAC>0){ strcpy(s->roomType,"Single Non-AC"); s->roomCharge=5000; singleNonAC--; } 
                else { printf("Full!\n"); return; } break;
        case 2: if(doubleNonAC>0){ strcpy(s->roomType,"Double Non-AC"); s->roomCharge=3000; doubleNonAC--; } 
                else { printf("Full!\n"); return; } break;
        case 3: if(singleAC>0){ strcpy(s->roomType,"Single AC"); s->roomCharge=7000; singleAC--; } 
                else { printf("Full!\n"); return; } break;
        case 4: if(doubleAC>0){ strcpy(s->roomType,"Double AC"); s->roomCharge=5000; doubleAC--; } 
                else { printf("Full!\n"); return; } break;
        default: strcpy(s->roomType,"Single Non-AC"); s->roomCharge=5000; singleNonAC--;
    }

    printf("\nAdd extra facilities? (1.Yes 0.No): ");
    scanf("%d",&add);
    if(add==1){
        printf("\nFacilities List (0 to stop):\n");
        printf("1. WiFi (Rs.500)\n2. Laundry (Rs.700)\n3. Gym (Rs.1000)\n4. Meal (Rs.2000)\n");
        do {
            printf("Enter choice: ");
            scanf("%d",&fac);
            switch(fac){
                case 1: s->facilityCharge+=500; break;
                case 2: s->facilityCharge+=700; break;
                case 3: s->facilityCharge+=1000; break;
                case 4: s->facilityCharge+=2000; break;
                case 0: break;
                default: printf("Invalid!\n");
            }
        } while(fac!=0);
    }

    s->total = s->roomCharge + s->facilityCharge;
    if(strcmp(s->roomType,"Double Non-AC")==0 || strcmp(s->roomType,"Double AC")==0){
        printf("\nShared room? (1 or 2): ");
        scanf("%d",&roommates);
        s->share = (roommates==2)? s->total/2 : s->total;
    } else s->share = s->total;

    printf("\nRoom Allocated Successfully!\n");
    show(*s);
}

void updateFacilities(struct student *s){
    int fac;
    printf("\nUpdating facilities for %s\n", s->name);
    printf("Current charge: Rs.%d\n", s->facilityCharge);
    printf("\nFacilities (0 to stop):\n1.WiFi(500)\n2.Laundry(700)\n3.Gym(1000)\n4.Meal(2000)\n");
    do{
        printf("Enter choice: ");
        scanf("%d",&fac);
        switch(fac){
            case 1: s->facilityCharge+=500; break;
            case 2: s->facilityCharge+=700; break;
            case 3: s->facilityCharge+=1000; break;
            case 4: s->facilityCharge+=2000; break;
            case 0: break;
            default: printf("Invalid!\n");
        }
    }while(fac!=0);
    s->total = s->roomCharge + s->facilityCharge;
    s->share = s->total;
    printf("\nUpdated successfully!\n");
}

void changeRoom(struct student *s){
    if(strcmp(s->roomType,"Single Non-AC")==0) singleNonAC++;
    else if(strcmp(s->roomType,"Double Non-AC")==0) doubleNonAC++;
    else if(strcmp(s->roomType,"Single AC")==0) singleAC++;
    else if(strcmp(s->roomType,"Double AC")==0) doubleAC++;
    allocate(s);
}

void deallocate(struct student stu[], int *n){
    int id,found=0;
    printf("Enter ID to deallocate: ");
    scanf("%d",&id);
    for(int i=0;i<*n;i++){
        if(stu[i].id==id && stu[i].active==1){
            stu[i].active=0;
            if(strcmp(stu[i].roomType,"Single Non-AC")==0) singleNonAC++;
            else if(strcmp(stu[i].roomType,"Double Non-AC")==0) doubleNonAC++;
            else if(strcmp(stu[i].roomType,"Single AC")==0) singleAC++;
            else if(strcmp(stu[i].roomType,"Double AC")==0) doubleAC++;
            printf("Room deallocated!\n");
            found=1; break;
        }
    }
    if(!found) printf("Not found or already deallocated!\n");
}

void show(struct student s){
    printf("\n--- STUDENT BILL ---\n");
    printf("ID: %d\nName: %s\nRoom: %s\nRoom Charge: %d\nFacilities: %d\nTotal: %d\nShare: %d\n",
           s.id, s.name, s.roomType, s.roomCharge, s.facilityCharge, s.total, s.share);
}

void printReceipt(struct student s){
    printf("\n******* HOSTEL RECEIPT *******\n");
    printf("ID: %d | Name: %s\nRoom: %s | Total: Rs.%d\nPaid ✅\n", s.id, s.name, s.roomType, s.total);
}
