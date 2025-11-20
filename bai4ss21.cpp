#include <stdio.h>
#include <string.h>
#define MAX_BOOKS 3
struct Book {
    char title[100]; 
    char author[50]; 
    float price;     
};
void flush_input_buffer() {
    while (getchar() != '\n');
}

int main() {
    struct Book books[MAX_BOOKS]; 
    int i;
    
    printf("--- Nhap Thong Tin Cho %d Cuon Sach ---\n", MAX_BOOKS);
    
    for (i = 0; i < MAX_BOOKS; i++) {
        printf("\n=> Nhap thong tin cho Cuon Sach thu %d:\n", i + 1);
        
        printf("Ten sach (Title): ");
        if (fgets(books[i].title, sizeof(books[i].title), stdin)) {
        
            size_t len = 0;
            while (books[i].title[len] != '\n' && books[i].title[len] != '\0') {
                len++;
            }
            if (books[i].title[len] == '\n') {
                books[i].title[len] = '\0';
            }
        }
        printf("Ten tac gia (Author): ");
        if (fgets(books[i].author, sizeof(books[i].author), stdin)) {
         
            size_t len = 0;
            while (books[i].author[len] != '\n' && books[i].author[len] != '\0') {
                len++;
            }
            if (books[i].author[len] == '\n') {
                books[i].author[len] = '\0';
            }
        }
        printf("Gia sach (Price): ");
        scanf("%f", &books[i].price);
        flush_input_buffer(); 
    }
    printf("\n===================================\n");
    printf("--- Danh Sach %d Cuon Sach Da Nhap ---\n", MAX_BOOKS);
    
    for (i = 0; i < MAX_BOOKS; i++) {
        printf("\n[Cuon Sach thu %d]\n", i + 1);
        printf("  - Ten: %s\n", books[i].title);
        printf("  - Tac gia: %s\n", books[i].author);
        printf("  - Gia: $%.2f\n", books[i].price); 
    }
    printf("===================================\n");
    
    return 0;
}