/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 9*/
#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
    int quantity;
};


void searchProductById(struct Product products[], int count, int searchId) {
    int found = 0;

    for (int i = 0; i < count; i++) {
        if (products[i].id == searchId) {
            printf("\n--- Product Found ---\n");
            printf("Name  : %s\n", products[i].name);
            printf("Price : %.2f\n", products[i].price);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nProduct with ID %d not found.\n", searchId);
    }
}

int main() {
    int n, searchId;

    printf("Enter the number of products: ");
    scanf("%d", &n);

    
    struct Product inventory[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Product %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &inventory[i].id);
        
        printf("Name: ");
       
        scanf(" %[^\n]", inventory[i].name); 
        
        printf("Price: ");
        scanf("%f", &inventory[i].price);
        
        printf("Quantity: ");
        scanf("%d", &inventory[i].quantity);
    }

    printf("\nEnter the Product ID to search: ");
    scanf("%d", &searchId);

n
    searchProductById(inventory, n, searchId);

    return 0;
}