#include <stdio.h>
#include <string.h>

struct MenuItem {
    int id;
    char name[30];
    float price;
};

int main() {
    struct MenuItem menu[] = {
        {1, "Burger", 80.0},
        {2, "Pizza", 150.0},
        {3, "Pasta", 120.0},
        {4, "Coffee", 60.0},
        {5, "Ice Cream", 50.0}
    };
    int n = 5;
    int choice, qty;
    float total = 0;

    printf("====== Welcome to Foodie's Restaurant ======\n");
    printf("--------------- MENU -----------------\n");
    printf("ID\tItem\t\tPrice\n");
    for(int i=0; i<n; i++) {
        printf("%d\t%-15s%.2f\n", menu[i].id, menu[i].name, menu[i].price);
    }

    char another = 'y';
    while(another == 'y' || another == 'Y') {
        printf("\nEnter item ID to order: ");
        scanf("%d", &choice);
        if(choice < 1 || choice > n) {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &qty);

        total += menu[choice - 1].price * qty;
        printf("Item added: %s (x%d)\n", menu[choice - 1].name, qty);

        printf("Do you want to order another item? (y/n): ");
        scanf(" %c", &another);
    }

    float tax = total * 0.05;  // 5% GST
    float grandTotal = total + tax;

    printf("\n=========== BILL ===========\n");
    printf("Subtotal:\t%.2f\n", total);
    printf("GST (5%%):\t%.2f\n", tax);
    printf("-----------------------------\n");
    printf("Grand Total:\t%.2f\n", grandTotal);
    printf("=============================\n");
    printf("Thank you! Visit Again!\n");

    return 0;
}










