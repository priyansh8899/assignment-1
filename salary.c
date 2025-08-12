#include<stdio.h>
#include<conio.h>
int main ()
{
    float basesalary, hrapercentage, dapercentage, tapercentage;
    float grosssalary, hraamount, daamount, taamount;
    clrscr();
    printf("enter the basesalary:");
    scanf("%f", &basesalary);
     printf("enter the hrapercentage:");
    scanf("%f", &hrapercentage);
     printf("enter the dapercentage:");
    scanf("%f", &dapercentage);
     printf("enter the tapercentage:");
    scanf("%f", &tapercentage);

    hraamount=(hrapercentage/100)*basesalary;
    daamount=(dapercentage/100)*basesalary;
    taamount=(tapercentage/100)*basesalary;

    grosssalary=basesalary+hraamount+daamount+taamount;
    printf("grosssalary: %.2f", grosssalary);
    getch();

}