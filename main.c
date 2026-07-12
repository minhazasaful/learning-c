#include <stdio.h>
#include <stdlib.h>

int main()


{
    int marks;
    printf("enter your number : ");
    scanf("%d",&marks);

    if(marks>=80)
        {
    printf("A+");
    }
else if(marks>=70)
    {
    printf("A");
}
else {
    printf("Fail");
    }

    return 0;
 }
