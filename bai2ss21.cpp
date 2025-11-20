#include <stdio.h>
struct Student {
    char name[50]; 
    int age;      
    float grade;  
};

int main() {
    struct Student student1;
    
    printf("--- Nhap thong tin hoc sinh ---\n");
    
    printf("Nhap ten hoc sinh: ");
    if (fgets(student1.name, sizeof(student1.name), stdin)) {
        size_t len = 0;
        while (student1.name[len] != '\n' && student1.name[len] != '\0') {
            len++;
        }
        if (student1.name[len] == '\n') {
            student1.name[len] = '\0';
        }
    }
    printf("Nhap tuoi hoc sinh: ");
    scanf("%d", &student1.age); 
    while(getchar() != '\n'); 
    printf("Nhap diem trung binh (Grade): ");
    scanf("%f", &student1.grade);
    while(getchar() != '\n');
    printf("\n--- Thong tin hoc sinh vua nhap ---\n");
    printf("Ten: %s\n", student1.name);
    printf("Tuoi: %d\n", student1.age);
    printf("Diem trung binh (Grade): %.2f\n", student1.grade);
    
    return 0;
}