#include <stdio.h>
#include <string.h>

#define SIZE 50

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

int main() {
    Student students[SIZE] = {
        {1, "Nguyen Van A", 20, "0909123456"},
        {2, "Le Thi B", 21, "0911222333"},
        {3, "Tran Van C", 19, "0988777666"},
        {4, "Pham Thi D", 22, "0977444333"},
        {5, "Hoang Van E", 18, "0933555777"}
    };

    int currentSize = 5;
    int pos;
    Student newStudent;

    printf("Nhap vi tri muon chen (0 den %d): ", currentSize);
    scanf("%d", &pos);

    if (pos < 0 || pos > currentSize) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    if (currentSize >= SIZE) {
        printf("Mang da day, khong the chen sinh vien!\n");
        return 0;
    }

    printf("Nhap thong tin sinh vien moi:\n");

    printf("Nhap id: ");
    scanf("%d", &newStudent.id);

    printf("Nhap ten: ");
    getchar();
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);

    printf("Nhap so dien thoai: ");
    getchar();
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = 0;

    for (int i = currentSize; i > pos; i--) {
        students[i] = students[i - 1];
    }

    students[pos] = newStudent;
    currentSize++;

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}

