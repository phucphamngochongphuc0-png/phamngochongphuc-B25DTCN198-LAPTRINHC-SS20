#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};
#define MAX_STUDENTS 50
#define INITIAL_COUNT 5
void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}
void print_students(struct Student list[], int count) {
    printf("\n=========================================================\n");
    printf("--- DANH SACH SINH VIEN HIEN TAI (Tong so: %d) ---\n", count);
    
    printf("| %-4s | %-20s | %-5s | %-15s |\n", "ID", "TEN", "TUOI", "SDT");
    printf("|------|----------------------|-------|-----------------|\n");
    
    for (int i = 0; i < count; i++) {
        printf("| %-4d | %-20s | %-5d | %-15s |\n", 
               list[i].id, 
               list[i].name, 
               list[i].age, 
               list[i].phoneNumber);
    }
    printf("=========================================================\n");
}
int find_max_id(struct Student list[], int count) {
    int max_id = 0;
    for (int i = 0; i < count; i++) {
        if (list[i].id > max_id) {
            max_id = list[i].id;
        }
    }
    return max_id;
}
int main() {
    struct Student studentList[MAX_STUDENTS] = {
        {101, "Nguyen Van An", 19, "0901111111"},
        {102, "Tran Thi Binh", 20, "0902222222"},
        {103, "Le Van Chung", 18, "0903333333"},
        {104, "Pham Ngoc Dung", 21, "0904444444"},
        {105, "Hoang Thi E", 19, "0905555555"}
    };
    int current_count = INITIAL_COUNT; 
    print_students(studentList, current_count);
    printf("\n--- THEM SINH VIEN MOI VAO CUOI MANG ---\n");
    if (current_count >= MAX_STUDENTS) {
        printf("[LOI]: Mang da day, khong the them sinh vien moi.\n");
        return 1;
    }
    int new_index = current_count; 
    int new_id = find_max_id(studentList, current_count) + 1; 

    studentList[new_index].id = new_id;
    printf("=> Vi tri them: %d, ID tu dong duoc gan: %d\n", new_index, new_id);
    printf("   Nhap Ten: ");
    clear_input_buffer(); 
    fgets(studentList[new_index].name, sizeof(studentList[new_index].name), stdin);
    studentList[new_index].name[strcspn(studentList[new_index].name, "\n")] = 0;
    printf("   Nhap Tuoi: ");
    if (scanf("%d", &studentList[new_index].age) != 1) {
        printf("Loi nhap lieu Tuoi. Dat tuoi mac dinh la 0.\n");
        studentList[new_index].age = 0;
    }
    clear_input_buffer();
    printf("   Nhap So dien thoai: ");
    fgets(studentList[new_index].phoneNumber, sizeof(studentList[new_index].phoneNumber), stdin);
    studentList[new_index].phoneNumber[strcspn(studentList[new_index].phoneNumber, "\n")] = 0;
    current_count++; 
    printf("\n[HOAN TAT]: Da them sinh vien moi ID %d vao vi tri %d.\n", new_id, new_index);
    print_students(studentList, current_count);

    return 0;
}