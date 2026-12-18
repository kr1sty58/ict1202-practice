#include <stdio.h>
int main(void)

{
    float num1,num2,result;
    int option;
    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f",&num1);
    printf("ENTER SECOND NUMBER: ");
    scanf("%f",&num2);
    printf("\n OPERATIONS AVAILABLE: ");
    printf("\n 1-ADD, 2-SUBTRACT,3-DIVIDE, 4-MULTIPLY\n");
    scanf("%d",&option);
   switch(option)
   {
   case 1:
        result = num1 +  num2;
        break;
   case 2:
     result = num1 -  num2;
        break;
   case 3:
        result = num1 /  num2;
        break;
   case 4:
        result = num1 *  num2;
        break;
   default:
        printf("Invalid Input!!!\nEnter options 1-4.");
        break;
   }
   printf("\nRESULT: %.1f",result);
        return 0;

}
