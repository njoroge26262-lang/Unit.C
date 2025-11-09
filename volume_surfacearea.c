//C program for finding the volume and surface area of a cylinder
/*
Reg: CT100/G/26262/25
Description: Prompt for Radius and Height
*/

#include <stdio.h>
#include <math.h>

int main() {

float r, h, v, s;

printf("Enter Radius: ");
scanf("%f",&r);

printf("Enter Height: ");
scanf("%f",&h);

v = M_PI * r * r * h;
s = (2 * M_PI * r * r) + (2 * M_PI * r * h);

printf("Volume= %2.f\n", v);
printf("Surface area= %2.f\n", s);

return 0;

}