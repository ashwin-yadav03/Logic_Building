#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    if(((iNo % 3) == 0))
    {
        if(((iNo % 5) == 0))
        {
        printf("it is Divisible ");
        }
        else 
        {
        printf("It  Not Divisible  ");
        }
    }
    else 
    {
        printf("It  Not Divisible  ");
    }

}
int main()
{
    int iValue = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    CheckDivisible(iValue);

    return EXIT_SUCCESS;
}