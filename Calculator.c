#include<stdio.h>

int main() {
    // Infinite loop to continuously prompt user for input
    while(1) {
        float num_1;
        float num_2;

        // Prompt user to enter the first number
        printf("\nEnter First Number: ");
        scanf("%f", &num_1);

        // Prompt user to enter the second number
        printf("Enter Second Number: ");
        scanf("%f", &num_2);

        char operator;

        // Prompt user to enter the operator
        printf("\nEnter Operator: "); 
        scanf(" %c", &operator);

        // Perform addition
        if(operator == '+'){
            printf("%f + %f = %f\n", num_1, num_2, num_1 + num_2);
        }

        // Perform subtraction
        else if(operator == '-'){
            printf("%f - %f = %f\n", num_1, num_2, num_1 - num_2);
        }

        // Perform multiplication
        else if(operator == '*'){
            printf("%f * %f = %f\n", num_1, num_2, num_1 * num_2);
        }

        // Perform division
        else if(operator == '/'){
            // Check for division by zero
            if(num_2 != 0){
                printf("%f / %f = %f\n", num_1, num_2, num_1 / num_2);
            }
            else{
                printf("Cannot divide by 0!");
            }
        }

        // Handle invalid operator
        else{
            printf("Invalid Operator!");
        }
    }    
    return 0;
}

// Author: Gaurav Pandey