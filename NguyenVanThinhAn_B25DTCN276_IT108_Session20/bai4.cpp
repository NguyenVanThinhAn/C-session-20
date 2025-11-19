#include <stdio.h>
#include <string.h>

struct Student{
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main(){
    struct Student students[50];
    int i;

    printf("Nhap thong tin 5 sinh vien:\n\n");

    for (i = 0; i < 5; i++){
        students[i].id = i + 1;

        printf("Sinh vien %d:\n", i + 1);

        printf("Nhap ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';

        printf("\n");
    }
    printf("\n--- Danh sach sinh vien ---\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone number: %s\n\n", students[i].phoneNumber);
    }

    return 0;
}

