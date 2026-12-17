#include <stdio.h>
int main(void)
{
     int Kilograms, cash, cost, change;
     printf("ENTER NUMBER OF KILOGRAMS: ");
     const int PRICE = 4500;
     scanf("%d",& Kilograms);
     printf("ENTER CASH PAID");
     scanf("%d",&cash);
     cost = Kilograms * PRICE;
     change = cash - cost;
     printf("COST: %d",cost);
     printf("\nCHANGE: %d",change);
     return 0;
}

