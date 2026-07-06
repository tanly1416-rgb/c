#include<stdio.h>
int main()
{
    int a,b,choice;
    printf("Enter first no:");
    scanf("%d",&a);
    printf("Enter seconf no:");
    scanf("%d",&b);
    printf("\n1.Add\n2.Subract\n3.Multiply\n4.Divide\n");
    printf("Enter choice:");
    scanf("%d",&choice);
    
    if(choice==1)
    printf("Result=%d",a+b);
    else if(choice==2)
    printf("Result=%d",a-b);
    else if((choice==3)
    printf("Result=%d",a*b);
    else if(choice==4)
    printf("Result=%.2f",(float)a / b);
    else
    printf("Invalid Choice");
    return 0;
}
    
