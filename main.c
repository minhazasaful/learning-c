#include <stdio.h>
int main() {
 int i;
 float a[5],b[5],ab[5];
 printf("enter the value of A: \n");
 for (i=0;i<5;i++)
    {
    scanf("%f",&a[i]);
 }
 printf("enter the value of B: \n");
 for (i=0;i<5;i++)
    {
    scanf("%f",&b[i]);
 }

 for (i=0;i<5;i++)
    {
     ab[i]=a[i]+b[i];
 }
 printf("values of AB array: \n");
 for(i=0;i<5;i++)
    {
    printf("%.2f\n",ab[i]);
 }
return 0;
}


