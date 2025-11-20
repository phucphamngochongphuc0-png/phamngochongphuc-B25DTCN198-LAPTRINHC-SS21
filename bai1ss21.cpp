#include <stdio.h>
#include <string.h> 
struct Car {
    char model[50]; 
    int year;      
    float price;   
};

int main() {
    struct Car myCar = {"Toyota Camry", 2024, 35000.50};
    
    printf("--- Thong tin chi tiet ve xe myCar ---\n");
    
    printf("Mau xe (Model): %s\n", myCar.model); 
    
    printf("Nam san xuat (Year): %d\n", myCar.year);
    
    printf("Gia xe (Price): $%.2f\n", myCar.price);
    
    return 0;
}