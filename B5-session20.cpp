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

    int searchId;
    int index = -1;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &searchId);

    for (int i = 0; i < 5; i++) {
        if (students[i].id == searchId) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", searchId);
    } else {
        printf("Tim thay sinh vien. Moi nhap thong tin moi:\n");

        printf("Nhap ten moi: ");
        getchar();
        fgets(students[index].name, sizeof(students[index].name), stdin);
        students[index].name[strcspn(students[index].name, "\n")] = 0;

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[index].age);

        printf("\nDa cap nhat thong tin sinh vien!\n");
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}

