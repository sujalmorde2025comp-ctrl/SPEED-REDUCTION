#include <stdio.h>

struct Car {
    char brand[20];
    char name[20];
    int speed;
    char model[4];
};

int main() {
    struct Car cars[10];
    int n, i, j;
    struct Car temp;

    printf("Enter number of cars: ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) {
        printf("\nEnter details for car %d:\n", i + 1);
        printf("Brand: ");
        scanf("%s", cars[i].brand);
        printf("Name: ");
        scanf("%s", cars[i].name);
        printf("Speed: ");
        scanf("%d", &cars[i].speed);
        printf("Model: ");
        scanf("%s", cars[i].model);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (cars[i].speed < cars[j].speed) {
                temp = cars[i];
                cars[i] = cars[j];
                cars[j] = temp;
            }
        }
    }

    printf("\nCars sorted by speed (highest to lowest):\n");
    printf("Brand\tName\tSpeed\tModel\n");
    printf("-------------------------------------\n");

    for (i = 0; i < n; i++) {
        printf("%s\t%s\t%d\t%s\n", cars[i].brand, cars[i].name, cars[i].speed, cars[i].model);
    }

    return 0;
}
