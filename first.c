#include <stdio.h>

int main()
{
    int quantity, price;

    printf("Enter price of quanity and price in this format 10, 2: \n");
    scanf("%d, %d", &quantity, &price);

    printf("\n Quanity: %d ", quantity);
    printf("\n Price per item: %d ", price);

    price = price * quantity;
    printf("\n \n Total Price: %d ", price);

    if (quantity >= 1000)
    {

        price = price * 0.9;
        printf("\n Total Price With Discount: %d ", price);
    }

    return 0;
}