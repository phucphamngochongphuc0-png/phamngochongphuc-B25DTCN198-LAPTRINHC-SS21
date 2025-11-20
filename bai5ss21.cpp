#include <stdio.h>
#include <string.h>
#define MAX_PRODUCTS 5
struct Product {
    char name[50];  
    float price;     
    int quantity;    
};

void flush_input_buffer() {
    while (getchar() != '\n');
}

int main() {
    struct Product products[MAX_PRODUCTS]; 
    float total_value = 0.0; 
    int i;
    
    printf("--- Nhap Thong Tin Cho %d San Pham ---\n", MAX_PRODUCTS);
    
    for (i = 0; i < MAX_PRODUCTS; i++) {
        printf("\n=> Nhap thong tin cho San Pham thu %d:\n", i + 1);
        
        printf("Ten san pham (Name): ");
        if (fgets(products[i].name, sizeof(products[i].name), stdin)) {
            
            size_t len = 0;
            while (products[i].name[len] != '\n' && products[i].name[len] != '\0') {
                len++;
            }
            if (products[i].name[len] == '\n') {
                products[i].name[len] = '\0';
            }
        }
        printf("Gia (Price): ");
        scanf("%f", &products[i].price);
        printf("So luong (Quantity): ");
        scanf("%d", &products[i].quantity);
        flush_input_buffer(); 
    }
    printf("\n--- Tinh Tong Gia Tri Cac San Pham ---\n");
    
    for (i = 0; i < MAX_PRODUCTS; i++) {
        float product_value = products[i].price * products[i].quantity;
        
        total_value += product_value;
        
        printf("San pham %d (%s): %.2f * %d = $%.2f\n", 
               i + 1, 
               products[i].name, 
               products[i].price, 
               products[i].quantity, 
               product_value);
    }
    printf("\n===================================\n");
    printf("TONG GIA TRI CUA TAT CA SAN PHAM: $%.2f\n", total_value);
    printf("===================================\n");
    
    return 0;
}