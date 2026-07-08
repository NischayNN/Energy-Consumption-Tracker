#include <stdio.h>

#define MAX 20

struct Appliance {
    char name[50];
    float power;
    float hours;
};

int main() {

    struct Appliance appliances[MAX];

    int count = 0;
    int choice;

    float rate;

    printf("Enter electricity rate (per unit): ");
    scanf("%f", &rate);

    do {

        printf("\n==============================\n");
        printf(" ENERGY CONSUMPTION TRACKER\n");
        printf("==============================\n");

        printf("1. Add Appliance\n");
        printf("2. View Appliances\n");
        printf("3. Calculate Total Consumption\n");
        printf("4. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:

                printf("\nEnter Appliance Name: ");
                scanf("%s", appliances[count].name);

                printf("Power Rating (Watts): ");
                scanf("%f", &appliances[count].power);

                printf("Hours Used Per Day: ");
                scanf("%f", &appliances[count].hours);

                count++;

                printf("\nAppliance Added Successfully!\n");

                break;

            case 2:

                if(count==0){

                    printf("\nNo appliances added.\n");
                }

                else{

                    printf("\n-------------------------------\n");

                    for(int i=0;i<count;i++){

                        printf("\n%d. %s\n",
                               i+1,
                               appliances[i].name);

                        printf("Power : %.2f W\n",
                               appliances[i].power);

                        printf("Hours : %.2f hrs/day\n",
                               appliances[i].hours);
                    }
                }

                break;

            case 3:

            {

                float totalUnits=0;

                for(int i=0;i<count;i++){

                    totalUnits +=
                    (appliances[i].power *
                    appliances[i].hours *
                    30)/1000;
                }

                printf("\n=============================\n");

                printf("Monthly Units : %.2f kWh\n",
                        totalUnits);

                printf("Estimated Bill : Rs %.2f\n",
                        totalUnits*rate);

                break;
            }

            case 4:

                printf("\nThank You!\n");

                break;

            default:

                printf("\nInvalid Choice!\n");
        }

    }while(choice!=4);

    return 0;
}