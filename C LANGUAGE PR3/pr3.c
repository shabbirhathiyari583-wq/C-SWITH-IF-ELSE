#include<stdio.h>
#include<conio.h>

// ------------------------------------- 1. -------------------------------------
int main() {
    int marks;
    char grade;

    printf("ENTER MARKS: ");
    scanf("%d", &marks);

    switch (marks / 10) {
        case 9:
            grade = 'A';
            break;
        case 8:
            grade = 'B';
            break;
        case 7:
            grade = 'C';
            break;
        case 6:
            grade = 'D';
            break;
        case 5:
            grade = 'E';
            break;
        default:
            grade = 'F';
    }
    printf("YOUR GRADE IS : %c", grade);
    printf("\n\n");

// ------------------------------------- 2. -------------------------------------

    char operator;
    float num1, num2, NUM;

    printf("ENTER AN OPERATOR (+, -, *, /): ");
    scanf(" %c", &operator);
    printf("\nENTER FIRST NUMBER: ");
    scanf("%f", &num1);
    printf("ENTER SECOND NUMBER: ");    
    scanf("%f", &num2);
    switch (operator) {
        case '+':
            NUM = num1 + num2;
            break;
        case '-':
            NUM = num1 - num2;
            break;
        case '*':
            NUM = num1 * num2;
            break;
        case '/':
            NUM = num1 / num2;
            break;
        default:
            printf("ERROR! OPERATOR IS NOT CORRECT");
            return 1;
    }
    printf("YOUR ANSWER IS: %0.2f", NUM);
    
// ------------------------------------- 3. -------------------------------------

    int number;
    printf("\n\nENTER A NUMBER: ");
    scanf("%d", &number);
    switch (number % 2) {
        case 0:
            printf("%d IS AN EVEN NUMBER \n\n\n", number );
            break;
        case 1:
            printf("%d IS AN ODD NUMBER \n\n\n", number);
            break;
    }

// ------------------------------------- 4. -------------------------------------

    int choice;
    printf("ENTER 1 TO FIND SQUARE OF A NUMBER\n");
    printf("ENTER 2 TO FIND CUBE OF A NUMBER\n");
    printf("\nENTER YOUR CHOICE: ");
    scanf("%d", &choice);

     int num;
     printf("ENTER A NUMBER: ");
     scanf("%d", &num); 

    switch (choice) {
        case 1:
            printf("SQUARE OF %d IS %d", num, num * num);
            break;
        case 2:
            printf("CUBE OF %d IS %d", num, num * num * num);
            break;
        default:
            printf("INVALID CHOICE");
    }
}  