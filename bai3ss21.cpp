#include <stdio.h>
#include <string.h>
struct Address {
    char street[100]; 
    char city[50];    
    int zip;          
};

struct Person {
    char name[50];    
    int age;          
    
    struct Address address; 
};
void flush_input_buffer() {
    while (getchar() != '\n');
}

int main() {
    struct Person person1;
    
    printf("--- Nhap Thong Tin Ca Nhan ---\n");
    
    printf("Nhap ten: ");
    if (fgets(person1.name, sizeof(person1.name), stdin)) {
      
        size_t len = 0;
        while (person1.name[len] != '\n' && person1.name[len] != '\0') {
            len++;
        }
        if (person1.name[len] == '\n') {
            person1.name[len] = '\0';
        }
    }
    printf("Nhap tuoi: ");
    scanf("%d", &person1.age);
    flush_input_buffer(); 
    
    printf("\n--- Nhap Thong Tin Dia Chi ---\n");
    printf("Nhap ten duong (Street): ");
    if (fgets(person1.address.street, sizeof(person1.address.street), stdin)) {
        size_t len = 0;
        while (person1.address.street[len] != '\n' && person1.address.street[len] != '\0') {
            len++;
        }
        if (person1.address.street[len] == '\n') {
            person1.address.street[len] = '\0';
        }
    }
    printf("Nhap ten thanh pho (City): ");
    if (fgets(person1.address.city, sizeof(person1.address.city), stdin)) {
       
        size_t len = 0;
        while (person1.address.city[len] != '\n' && person1.address.city[len] != '\0') {
            len++;
        }
        if (person1.address.city[len] == '\n') {
            person1.address.city[len] = '\0';
        }
    }
    printf("Nhap ma buu dien (Zip): ");
    scanf("%d", &person1.address.zip);
    flush_input_buffer(); 
    printf("\n===================================\n");
    printf("--- Thong Tin Nguoi Dung Vua Nhap ---\n");
    printf("Ten: %s\n", person1.name);
    printf("Tuoi: %d\n", person1.age);
    
    printf("\n--- Chi Tiet Dia Chi ---\n");
    printf("Duong: %s\n", person1.address.street);
    printf("Thanh pho: %s\n", person1.address.city);
    printf("Ma buu dien: %d\n", person1.address.zip);
    printf("===================================\n");
    
    return 0;
}