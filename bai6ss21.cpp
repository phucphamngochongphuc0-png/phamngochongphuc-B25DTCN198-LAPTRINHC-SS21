#include <stdio.h>
#include <string.h> 
#define MAX_STUDENTS 5

struct Student {
    char name[50];   
    int age;         
    float grade;     
};
void flush_input_buffer() {
    while (getchar() != '\n');
}
void print_student(struct Student s) {
    printf("  Ten: %s\n", s.name);
    printf("  Tuoi: %d\n", s.age);
    printf("  Diem trung binh: %.2f\n", s.grade);
}
void find_student_by_name(struct Student arr[], int size) {
    char search_name[50];
    int found = 0; 
    int i;

    printf("\n--- Tim Kiem Hoc Sinh ---\n");
    printf("Nhap ten hoc sinh can tim: ");
    
    if (fgets(search_name, sizeof(search_name), stdin)) {
        
        size_t len = 0;
        while (search_name[len] != '\n' && search_name[len] != '\0') {
            len++;
        }
        if (search_name[len] == '\n') {
            search_name[len] = '\0';
        }
    }

    // L?p qua t?ng ph?n t? trong m?ng struct
    for (i = 0; i < size; i++) {
        if (strcmp(arr[i].name, search_name) == 0) {
            printf("\n=> Da tim thay hoc sinh:\n");
            print_student(arr[i]);
            found = 1; 
            break;    
        }
    }
    if (found == 0) {
        printf("\n=> Khong tim thay hoc sinh co ten '%s' trong danh sach.\n", search_name);
    }
}

int main() {
   
    struct Student students[MAX_STUDENTS]; 
    int i;
    
    printf("--- Nhap Thong Tin Cho %d Hoc Sinh ---\n", MAX_STUDENTS);
    
    for (i = 0; i < MAX_STUDENTS; i++) {
        printf("\n=> Nhap thong tin hoc sinh thu %d:\n", i + 1);
        
        printf("Ten: ");
        if (fgets(students[i].name, sizeof(students[i].name), stdin)) {
           
            size_t len = 0;
            while (students[i].name[len] != '\n' && students[i].name[len] != '\0') {
                len++;
            }
            if (students[i].name[len] == '\n') {
                students[i].name[len] = '\0';
            }
        }
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        printf("Diem trung binh (Grade): ");
        scanf("%f", &students[i].grade);
        flush_input_buffer(); 
    }
    find_student_by_name(students, MAX_STUDENTS);

    return 0;
}