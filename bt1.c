#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define  MAX 100
typedef struct {
    char name[50];
    int age;
    float grade;
} Student;

Student list[MAX];
int n = 0;

void inputStudents();
void showStudents();
void averageGrade();

int main() {
    int op;

    do {
        printf("----- MENU -----\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh tat ca hoc sinh\n");
        printf("4. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &op);
        getchar();

        switch(op){
            case 1:
                inputStudents();
                break;
            case 2:
                showStudents();
                break;
            case 3:
                averageGrade();
                break;
            case 4:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon sai\n");
        }

    } while(op != 4);

    return 0;
}

void inputStudents() {
    printf("Nhap so luong hoc sinh: ");
    scanf("%d", &n);
    getchar();

    for(int i = 0; i < n; i++){
        printf("Hoc sinh thu %d:\n", i+1);

        printf("Nhap ten: ");
        fgets(list[i].name, sizeof(list[i].name), stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &list[i].age);

        printf("Nhap diem: ");
        scanf("%f", &list[i].grade);
        getchar();
    }
}

void showStudents() {
    if(n == 0){
        printf("Danh sach rong\n");
        return;
    }

    for(int i = 0; i < n; i++){
        printf("Hoc sinh %d:\n", i+1);
        printf("Ten: %s\n", list[i].name);
        printf("Tuoi: %d\n", list[i].age);
        printf("Diem: %.2f\n", list[i].grade);
    }
}

void averageGrade() {
    if(n == 0){
        printf("Chua co du lieu\n");
        return;
    }

    float sum = 0;
    for(int i = 0; i < n; i++){
        sum += list[i].grade;
    }

    printf("Diem trung binh: %.2f\n", sum / n);
}
