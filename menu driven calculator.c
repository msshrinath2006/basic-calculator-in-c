/*program to build a menu driven calculator*/
#include<stdio.h>
#include<math.h>
int main(){
    int choice;
    float num1, num2, result;
    printf("Menu Driven Calculator\n"); //person should choose the number to choose the operation to be performed 
    printf("1. Add\n");                 // the person must enter the number corresponding to the choosen operation to be executed
    printf("2. Sub\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");
    printf("5. to the power\n");
    printf("6. modulus\n");
    printf("7. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);
    
    switch(choice){                     //the operation will be choosed on basis of requested options above [1,2,3,4,5]
        case 1:
            result = num1 + num2;
            printf("Result: %.2f\n", result);
            break;
        case 2:
            result = num1 - num2;
            printf("Result: %.2f\n", result);
            break;
        case 3:
            result = num1 * num2;
            printf("Result: %.2f\n", result);
            break;
        case 4:
            if(num2 != 0){
                result = num1 / num2;
                printf("Result: %.2f\n", result);
            }
            else{
                printf("Error: Division by zero is not allowed.\n");
            }
        case 5:
            result = pow(num1, num2);
            printf("Result: %.2f\n", result);
            break;
        case 6:
            if((int)num2 != 0){
                result = (int)num1 % (int)num2;
                printf("Result: %.2f\n", result);
            }
            else{
                printf("Error: Modulus by zero is not allowed.\n");
            }
             break;
        case 7:
            printf("Exiting the calculator. Goodbye!\n");
            break;
        default:
            printf("Invalid choice.\n");
    }
    
    return 0;
}