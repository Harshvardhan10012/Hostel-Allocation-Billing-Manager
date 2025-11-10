#include "hostel.h"

int main() {
    struct student stu[MAX];
    int n = 0, ch;

    do {
        printf("\n--- COLLEGE HOSTEL MANAGER ---\n");
        printf("1. Allocate Room\n2. View Student Bill\n3. Display All Students\n");
        printf("4. Update Facilities\n5. Change Room\n6. Deallocate\n7. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1: allocate(&stu[n]); n++; break;
            case 2: {
                int id,found=0;
                printf("Enter ID: ");
                scanf("%d",&id);
                for(int i=0;i<n;i++){
                    if(stu[i].id==id && stu[i].active==1){
                        show(stu[i]);
                        printReceipt(stu[i]);
                        found=1; break;
                    }
                }
                if(!found) printf("Not found or deallocated!\n");
                break;
            }
            case 3: display(stu,n); break;
            case 4: {
                int id; printf("Enter ID: "); scanf("%d",&id);
                for(int i=0;i<n;i++)
                    if(stu[i].id==id && stu[i].active==1) { updateFacilities(&stu[i]); goto done; }
                printf("Not found or deallocated!\n"); done: break;
            }
            case 5: {
                int id; printf("Enter ID: "); scanf("%d",&id);
                for(int i=0;i<n;i++)
                    if(stu[i].id==id && stu[i].active==1) { changeRoom(&stu[i]); goto done2; }
                printf("Not found or deallocated!\n"); done2: break;
            }
            case 6: deallocate(stu, &n); break;
            case 7: printf("Exiting...\n"); break;
            default: printf("Invalid!\n");
        }
    } while(ch!=7);
    return 0;
}
