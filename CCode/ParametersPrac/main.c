#include <stdio.h>

typedef char String[20];
typedef struct
{
    String brand;
    int speed;
} Vehicle;

int timeCompute(Vehicle info, int distance);

int main()
{
    Vehicle vehicle1;
    int distance;

    printf("Enter brand: ");
    scanf("%s", vehicle1.brand);
    fflush(stdin);
    printf("Enter speed: ");
    scanf("%d", &vehicle1.speed);
    printf("Enter distance: ");
    scanf("%d", &distance);

    int time = timeCompute(vehicle1, distance);

    printf("It will take a %s vehicle %d minutes to reach a distance of %dkm.", vehicle1.brand, time, distance);

    return 0;
}

int timeCompute(Vehicle info, int distance)
{
    float time =(float) distance / (float) info.speed;
    int newtime = (int) time;
    return newtime;
}

