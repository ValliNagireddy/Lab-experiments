#include <stdio.h>
int  main()
{
int a, b, C, d, max, min;
printf("Enter  four numbers:");
scanf("%d%d%d%d",&a,&b,&C,&d);
max = min = a;
  if  (b > max)
      max = b;
else if (b < min)
     min =  b;
 if  (C > max)
     max = C;
else if (C < min)
     min = C;
if (d  > max)
    max  =  d;
else if (d < min)
    min = d;
printf("Maximum = %d\n",max);
printf("Minimum = %d\n", min);
}