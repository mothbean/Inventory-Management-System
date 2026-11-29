#include <stdio.h>
#define MAX 5

int main() {
    int ids[MAX];
    char names[MAX][20];
    float prices[MAX];
    int quantity[MAX];
    int count = 0;
    int choice;
    int id;
    int pos;
    int newQty;

    do {
        printf("\n=====================================================\n");
        printf("              Product Inventory System\n");
        printf("1. Add Product\n");
        printf("2. Search Product\n");
        printf("3. Display All Product\n");
        printf("4. Update Quantity\n");
        printf("5. Exit\n");
        printf("=====================================================\n");

        printf("\nEnter your choice (1-5): ");
        scanf("%d", &choice);


        switch (choice) {
            case 1:
                if(count == MAX) {
                    printf("\nInventory is full!\n");
                }

                else {
                    printf("Enter Product ID: ");
                    scanf("%d", &ids[count]);

                    printf("Enter Product Name: ");
                    scanf(" %19[^\n]", names[count]);

                    printf("Enter Product Price: ");
                    scanf("%f", &prices[count]);

                    printf("Enter Product Quantity: ");
                    scanf("%d", &quantity[count]);

                    count++;

                    printf("Added Product Successfully!\n");
                }
                break;

            case 2:
                if(count == 0) {
                    printf("\nInventory is empty!\n");
                }

                else {
                    printf("Enter product ID to search: ");
                    scanf("%d", &id);

                    pos = -1;

                    for(int i = 0; i < count; i++) {
                        if(ids[i] == id) pos = i;
                    }

                    if(pos == -1) {
                        printf("\nProduct not found!\n");
                    }

                    else {
                        printf("Product Found:\n");
                        printf("-----------------------------------------------------\n");
                        printf("ID: %d\n", ids[pos]);
                        printf("Name: %s\n", names[pos]);
                        printf("Price: %.2f\n", prices[pos]);
                        printf("Quantity: %d\n", quantity[pos]);
                        printf("-----------------------------------------------------\n");
                    }
                }
                break;

            case 3:
                if(count == 0) {
                    printf("\nInventory is empty!\n");
                }

                else {
                    printf("\n%-8s%-25s%-12s%s\n", "ID", "Name", "Price", "Quantity");
                    printf("-----------------------------------------------------\n");

                    for(int i = 0; i < count; i++) {
                        printf("%-8d%-25s%-12.2f%d\n", ids[i], names[i], prices[i], quantity[i]);
                    }
                }
                break;

            case 4:
                if(count == 0) {
                    printf("\nInventory is empty!\n");
                }

                else {
                    printf("Enter product ID to update: ");
                    scanf("%d", &id);

                    pos = -1;
                    for(int i = 0; i < count; i++) {
                        if(ids[i] == id) {
                            pos = i;
                            break;
                        }
                    }

                    if(pos == -1) {
                        printf("\nProduct not found!\n");
                    }

                    else {
                        printf("\nCurrent Quantity: %d\n", quantity[pos]);
                        printf("Enter New Quantity: ");
                        scanf("%d", &newQty);
                        quantity[pos] = newQty;
                        printf("\nQuantity Updated Successfully!\n");
                    }
                }
                break;

            case 5:
                printf("\nExiting Program. Goodbye!\n");
                break;
            
            default:
                printf("\nInvalid Choice! Enter 1-5.\n");
                break;
        }

     } while(choice != 5);

    return 0;
}
