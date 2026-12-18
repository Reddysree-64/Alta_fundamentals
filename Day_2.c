//Write a program to swap the values of two variables using a third (temporary) variable. 
//Input: a = 5, b = 10  Output: a = 10, b = 5

#include<stdio.h>
int main(void)
{
    int a,b,temp;

    printf("Enter the values of a and b : \n");
    scanf("%d %d" ,&a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("a = %d,b = %d ", a, b);
    return 0 ;

}