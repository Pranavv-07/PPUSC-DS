#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[50];
    double price;
} MenuItem;

typedef struct {
    int item_id;
    int quantity;
} OrderItem;

int main() {
    MenuItem menu[] = {
        {"Burger", 5.99},
        {"Pizza", 8.99},
        {"Salad", 4.99},
        {"Soda", 1.99}
    };
    int menu_size = sizeof(menu) / sizeof(menu[0]);

    OrderItem order[100]; // Assuming a maximum of 100 items in an order.
    int order_size = 0;

    int choice;
    do {
        printf("\nRestaurant Billing System\n");
        printf("1. Add Item to Order\n");
        printf("2. View Order\n");
        printf("3. Generate Bill\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("\nMenu:\n");
                for (int i = 0; i < menu_size; i++) {
                    printf("%d. %s - $%.2f\n", i + 1, menu[i].name, menu[i].price);
                }
                int item_id, quantity;
                printf("Enter item ID: ");
                scanf("%d", &item_id);
                printf("Enter quantity: ");
                scanf("%d", &quantity);
                if (item_id > 0 && item_id <= menu_size) {
                    order[order_size].item_id = item_id - 1; // Adjust for 0-based index.
                    order[order_size].quantity = quantity;
                    order_size++;
                } else {
                    printf("Invalid item ID.\n");
                }
                break;
            }
            case 2: {
                printf("\nOrder:\n");
                double total = 0.0;
                for (int i = 0; i < order_size; i++) {
                    printf("%s x %d - $%.2f\n", menu[order[i].item_id].name, order[i].quantity, menu[order[i].item_id].price * order[i].quantity);
                    total += menu[order[i].item_id].price * order[i].quantity;
                }
                printf("Total: $%.2f\n", total);
                break;
            }
            case 3: {
                printf("\nBill:\n");
                double total = 0.0;
                for (int i = 0; i < order_size; i++) {
                    printf("%s x %d - $%.2f\n", menu[order[i].item_id].name, order[i].quantity, menu[order[i].item_id].price * order[i].quantity);
                    total += menu[order[i].item_id].price * order[i].quantity;
                }
                printf("Total: $%.2f\n", total);
                order_size = 0; // Clear the order after generating the bill.
                break;
            }
            case 4: {
                printf("Exiting...\n");
                break;
            }
            default: {
                printf("Invalid choice!\n");
            }
        }
    } while (choice != 4);

    return 0;
}