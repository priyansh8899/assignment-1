#include<stdio.h>
#include<conio.h>
int main ()
{ 
    float angle1, angle2, angle3;
    clrscr();
    printf("Enter the First angle:");
    scanf("%f", &angle1);
    printf("Enter the second angle:");
    scanf("%f", &angle2);
    angle3=180-(angle1+angle2);
    printf("Enter third angle %.2f",angle3);
    getch();
}