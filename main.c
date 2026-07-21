#include <stdio.h>
int main() {
int a[10];
int i;
int sum=0;


 printf("enter the values : \n");

for (i=0; i<10; i++){
    scanf("%d", &a[i]);
}
for (i=0; i<10; i++)
    {
        sum =sum+a[i];
    }
 printf("enter the sum of all values: %d\n  ",sum);


return 0;
}


