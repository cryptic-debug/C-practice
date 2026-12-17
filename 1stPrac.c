#include <stdio.h>
#include <string.h>

// Shopping Cart

int main() {   
    
    char item[50];
    float price ;
    int quantity;
    char currency = '$';
    float total ;

    printf("what item would you like to buy?: ");
    fgets(item, sizeof(item), stdin);
    item[strlen(item) - 1] = '\0';

    printf("what is the price of each item?: ");
    scanf("%f", &price);

    printf("How many would you like?: ");
    scanf("%d", &quantity);

    total = price * quantity;

    printf("\nYou have bought %d %s/s\n", quantity, item);
    printf("the total is %c%.2f",currency, total);
    
    return 0;
}
