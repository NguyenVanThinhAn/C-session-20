#include <stdio.h>
#include <string.h>

struct Student{
    char name[50];
    int age;
    char phoneNumber[15];
};

int main(){
    struct Student sv[5];
    int i;

    printf("Nhap thong tin 5 sinh vien:\n\n");

    for (i = 0; i < 5; i++){
        printf("Sinh vien %d:\n", i + 1);

        printf("Nhap ten: ");
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);
        getchar(); 

        printf("Nhap so dien thoai: ");
        fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);
        sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';

        printf("\n");
    }
    printf("\n--- Danh sach sinh vien ---\n");
    for (i = 0; i < 5; i++){
        printf("Sinh vien %d:\n", i + 1);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone number: %s\n\n", sv[i].phoneNumber);
    }
    return 0;
}

