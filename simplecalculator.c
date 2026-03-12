#include<stdio.h>
int main()
{
    printf("This is calculator used to add,subtract,multiply,divide between two numbers.\n");
    int a,b,check;
    printf("Write The Two integer Numbers :\n");
    scanf("%d%d",&a,&b);
    printf("Press 1 For Addition.\n");
    printf("Press 2 For Subtraction.\n");
    printf("Press 3 For Multiplication.\n");
    printf("Press 4 For Dividing.\n");
    scanf("%d",&check);
    if(check==1)
    {
        printf("The Addition of %d and %d is %d.",a,b,a+b);
    }
    else if(check==2)
    {
        printf("The Subtraction of %d and %d is %d.",a,b,a-b);
    }
    else if(check==3)
    {
        printf("The Multiplication of %d and %d is %d.",a,b,a*b);
    }
    else if(check==4)
    {
        printf("The result after dividing %d and %d is %.2f.",a,b,(float)a/b);
    }
    

}
