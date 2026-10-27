#include <stdio.h>
int  main()
{
float  C,F;
printf("enter celsius temperature");
scanf("%f",&C);
F=(C*9/5)+32;
printf("farhenheit temperature is %f",F);
printf("enter farhenheit temperature");
scanf("%f",&F);
C=(F-32)*5/9;
printf("celsius temperature is %f",C);
return 0;
}