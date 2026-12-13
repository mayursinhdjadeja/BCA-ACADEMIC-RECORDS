/*
Write a C Program to input price quantity of an item from user and display final payment according to following condition.
If total purchase(price*quantity) is greater than Rs.1000 then calculate discount 15% otherwise calculate discount 10% of total rupees.
*/

#include<stdio.h>
#include<conio.h>

void main()
{
    float price, total, discount, final_payment;
    int quantity;

    clrscr();

    printf("Enter price of item: ");
    scanf("%f", &price);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    total = price * quantity;

    if(total > 1000)
    {
        discount = total * 15 / 100;
    }
    else
    {
        discount = total * 10 / 100;
    }

    final_payment = total - discount;

    printf("\nTotal Amount = %.2f", total);
    printf("\nDiscount = %.2f", discount);
    printf("\nFinal Payment = %.2f", final_payment);

    getch();
}

/*
OUTPUT:-
Enter price of item:  500
Enter quantity:  3

Total Amount = 1500.00
Discount = 225.00
Final Payment = 1275.00
[Program finished]
*/