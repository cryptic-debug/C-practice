#include <stdio.h>
#include <math.h>
#include <string.h>

// Circle Calculator Program

int main(){
    
double radius = 0.0;
double area = 0.0;
double surfacearea  = 0.0;
double volume = 0.0;
const double PI = 3.14159;

printf("Enter the radius: ");
scanf("%lf", &radius);

area = PI * pow(radius, 2);
surfacearea = 4 * PI * pow(radius, 2);
volume = 4.0/3 * PI * pow(radius, 3);

printf("Area:%.2lf ", area);
printf("\nSurface Area :%.2lf ", surfacearea);
printf("\n Volume :%.2lf ", volume);

return 0;
}