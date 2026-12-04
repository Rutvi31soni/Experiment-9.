/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 9*/
#include <stdio.h>


struct item {
    char name[50];
    float price;
    int quantity;
};


void update(struct item *it, float new_price, int new_quantity) {
    it->price = new_price;
    it->quantity = new_quantity;
}

int main() {
    struct item it;
    float updated_price;
    int updated_quantity;

    
    printf("Enter item name: ");
    scanf("%49s", it.name);
    
    printf("Enter price: ");
    scanf("%f", &it.price);
    
    printf("Enter quantity: ");
    scanf("%d", &it.quantity);

    
    printf("\nEnter updated price: ");
    scanf("%f", &updated_price);
    
    printf("Enter updated quantity: ");
    scanf("%d", &updated_quantity);

    
    update(&it, updated_price, updated_quantity);

  
    printf("\n--- Updated Item Details ---\n");
    printf("Name: %s\n", it.name);
    printf("Price: %.2f\n", it.price);
    printf("Quantity: %d\n", it.quantity);

    return 0;
}