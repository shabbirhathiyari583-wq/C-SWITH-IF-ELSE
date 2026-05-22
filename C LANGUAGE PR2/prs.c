#include<stdio.h>
#include<conio.h>


// ( 1.)   FIND NUMBER POSITIVE OR NEGATIVE :-

int main()
{
        printf("-------------------------  1.  ------------------------- \n");

    int number;
    printf("Enter an integer:");
    scanf("%d", &number);

    if (number > 0)
        printf("THE NUMBER IS POSITIVE \n");
    else if (number < 0)
        printf("THE NUMBER IS NEGATIVE \n");
    else
        printf("THE NUMBER IS ZERO \n");

        printf("\n \n");

// ( 2.)   FIND WHICH ONE IS GREATER NUMBER IN FOUR NUMBERS :-

        printf("-------------------------  2.  ------------------------- \n");

    int num1, num2, num3, num4; 
    printf("Enter first numbers: ");
    scanf("%d", &num1);
    printf("Enter second numbers: ");
    scanf("%d", &num2);
    printf("Enter third numbers: ");
    scanf("%d", &num3);
    printf("Enter fourth numbers: ");
    scanf("%d", &num4);

        printf("\n");
    
    if (num1 > num2)
        printf(" FIRST NUMBER IS GREATEST \n");
    else if (num2 > num3)
        printf(" SECOND NUMBER IS GREATEST \n");
    else if (num3 > num4)
        printf(" THIRD NUMBER IS GREATEST \n");
    else if (num4 > num1)
        printf(" FOURTH NUMBER IS GREATEST \n");
    else
        printf(" YOU ENTER THE OTHER VALUE ERROR! \n");
    
        printf("\n \n");

// ( 3.)   CALCUKATE THE ELECTRICITY BILL WITH UNITS :-

        printf("-------------------------  3.  ------------------------- \n");

    int units;
    float bill;
    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units / 2.0;
    else if (units <= 200)
        bill = units / 3.0;
    else
        bill = units / 5.0;
    printf("THE ELECTRICITY BILL IS: %.2f\n", bill );

    printf("\n \n ");

 // ( 4.)   INPUT AND DISPLAY TEMPERATURE IN CELSIUS  :-

        printf("-------------------------  4.  ------------------------- \n");

    int temp;
    printf("Enter the temperature in Celsius: ");
    scanf("%d", &temp);

    if (temp > 35)
        printf("VERY HOT\n");
    else if (temp >= 25)
        printf("HOT\n");
    else if (temp >= 15)
        printf("NORMAL\n");
    else
        printf("COLD\n");

    return 0;
}