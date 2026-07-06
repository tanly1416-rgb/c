#include<stdio.h>
int main()
{
    int units,bill;
    printf("Enter units consumed:");
    scanf("%d",&units);
    
    if(units<=100)
    bill =units*2;
    else if (units<=200)
    bill =units*3;
    else if (units<=300)
    bill =units*4;
    else 
    bil =units*5; 
    printf("Electricity Bill = %d",bill);
    return 0;
}
    
                                                                
