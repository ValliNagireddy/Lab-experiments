
#include<stdio.h>
int main()
{
float P,T,R,SI;
printf("Enter  the  principle amount, Rate of interest,time period: ");
scanf("%f%f%f", &P,&T,&R  );
SI=P*T*R/100;
printf("Simple intrest=%f" ,SI);   
}