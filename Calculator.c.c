#include <stdio.h>
int main()
{
int num1,num2,sum,prod,diff;
float ratio;

   printf("\n enter two numbers:");
   scanf("%d%d",&num1,&num2);
   sum=num1+num2;
   prod=num1+num2;
   ratio=num1/num2;
   diff=num1-num2;
   
   printf("\n sum of %d and %d=%d",num1,num2,sum);
   printf("\n product of %d and %d=%d",num1,num2,prod);
   printf("\n difference of %d and %d=%d",num1,num2,prod);
   printf("\n ratio of %d and %d=%f", num1,num2,ratio);
   return 0;
}