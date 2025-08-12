#include<stdio.h>
#include<conio.h>
int main()
{
    float Celsius,Fahrenheit;
    clrscr();
    printf("The Temperature in Celsius:");
    scanf("%f",&Celsius);
    Fahrenheit=(9.0/5*Celsius)+32;
    printf("The Temperature in Fahrenheit: %.2f\n",Fahrenheit);
    getch();
}
