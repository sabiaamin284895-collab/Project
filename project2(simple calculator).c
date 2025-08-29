#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<math.h>

void print_menu();

int main()
{
    int choice,operands,i;
    float num[100],result;
    while(1){
        print_menu();
        scanf("%d",&choice);
        if(choice == 7){
            break;
        }
        if(choice < 1 || choice > 7)
        {
            printf("invalid input! enter a choice between 1-7\n");
        }
        printf("enter no of numbers to  be operated upon : ");
        scanf("%d",&operands);
        for(i = 0;i < operands; i++){
            printf("operands no.%d : ",i+1);
            scanf("%f",&num[i]);
        }
        if (choice == 3) {
            result = 1;
        } else {
            result = num[0];        }

        switch(choice)
        {
        case 1:
            for(i = 1 ; i < operands; i++)
            result+=num[i];
            break;
        case 2:
            for(i = 1 ; i < operands; i++)
            result-=num[i];
            break;
        case 3:
            for(i = 0 ; i < operands; i++)
            result *= num[i];
            break;
        case 4:
            for(i = 1 ; i < operands ; i++)
            result /= num[i];
            break;
        case 5:
            if(operands != 2){
                printf("modulus operations only works with 2 integers");
            }
            else {
                int a = (int)num[0], b = (int)num[1];
                if (b == 0)
                     printf("Error! Division by zero.\n");
                else
                     result = a % b;
                }
            break;
        case 6:
            result = num[0];
            for(i = 1 ; i < operands ; i++)
            result = pow(result,num[i]);
            break;
        default:
            break;
        }
        if(!isnan(result)){
            printf("\nResult of operation is : %.2f",result);
        }
     }
     return 0;

}
void print_menu()
{

        printf("\n------------------------------------------");
        printf("\nWelcome to Simple Calculator\n");
        printf("\nChoose one of the following options : ");
        printf("\n1.ADD");
        printf("\n2.SUBTRACT");
        printf("\n3.MULTIPLY");
        printf("\n4.DIVIDE");
        printf("\n5.MODULUS");
        printf("\n6.POWER");
        printf("\n7.EXIT");
        printf(" \nNow,enter your choice : ");
}


