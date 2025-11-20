#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define MAX 100

typedef struct Date {
    int day;
    int month;
    int year;
} Date;

typedef struct Order {
    char id[50];
    char customer[50];
    Date date;
    float total;
    char status[20];
} Order;

void inputOrder(Order list[], int *n);
void showOrders(Order list[], int n);
void updateStatus(Order list[], int n);
void deleteOrder(Order list[], int *n);
void sortOrders(Order list[], int n);
void searchOrder(Order list[], int n);

int main() {
    Order list[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n=====================================\n");
        printf("|       MENU QUAN LY DON HANG       |\n");
        printf("=====================================\n");
        printf("| 1. Nhap don hang                  |\n");
        printf("| 2. Hien thi don hang              |\n");
        printf("| 3. Cap nhat trang thai don hang   |\n");
        printf("| 4. Xoa don hang theo ma           |\n");
        printf("| 5. Sap xep don hang theo tong tien|\n");
        printf("| 6. Tim kiem theo ma don hang      |\n");
        printf("| 7. Thoat                          |\n");
        printf("=====================================\n");
        printf("Moi ban chon: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1: inputOrder(list, &n); break;
            case 2: showOrders(list, n); break;
            case 3: updateStatus(list, n); break;
            case 4: deleteOrder(list, &n); break;
            case 5: sortOrders(list, n); break;
            case 6: searchOrder(list, n); break;
            case 7: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while(choice != 7);

    return 0;
}

void inputOrder(Order list[], int *n) {
    Order o;

    printf("Nhap ma don hang: ");
    fgets(o.id, sizeof(o.id), stdin);
    o.id[strcspn(o.id, "\n")] = 0;

    printf("Nhap ten khach hang: ");
    fgets(o.customer, sizeof(o.customer), stdin);
    o.customer[strcspn(o.customer, "\n")] = 0;

    printf("Nhap ngay thang nam (d m y): ");
    scanf("%d %d %d", &o.date.day, &o.date.month, &o.date.year);

    printf("Nhap tong tien: ");
    scanf("%f", &o.total);
    getchar();

    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fgets(o.status, sizeof(o.status), stdin);
    o.status[strcspn(o.status, "\n")] = 0;

    list[*n] = o;
    (*n)++;

    printf("Da them don hang thanh cong!\n");
}

void showOrders(Order list[], int n) {
    if(n == 0) {
        printf("Danh sach rong.\n");
        return;
    }

    for(int i=0; i<n; i++) {
        printf("\nDon hang thu %d\n", i+1);
        printf("Ma don: %s\n", list[i].id);
        printf("Khach hang: %s\n", list[i].customer);
        printf("Ngay dat: %d/%d/%d\n", list[i].date.day, list[i].date.month, list[i].date.year);
        printf("Tong tien: %.2f\n", list[i].total);
        printf("Trang thai: %s\n", list[i].status);
    }
}

void updateStatus(Order list[], int n) {
    char id[50];
    printf("Nhap ma don hang can cap nhat: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = 0;

    for(int i=0; i<n; i++) {
        if(strcmp(list[i].id, id) == 0) {
            printf("Nhap trang thai moi: ");
            fgets(list[i].status, sizeof(list[i].status), stdin);
            list[i].status[strcspn(list[i].status, "\n")] = 0;
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }

    printf("Khong tim thay don hang!\n");
}

void deleteOrder(Order list[], int *n) {
    char id[50];
    printf("Nhap ma don hang can xoa: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = 0;

    for(int i=0; i<*n; i++) {
        if(strcmp(list[i].id, id) == 0) {
            for(int j=i; j<*n-1; j++) {
                list[j] = list[j+1];
            }
            (*n)--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay don hang!\n");
}

void sortOrders(Order list[], int n) {
    for(int i=0; i<n-1; i++) {
        for(int j=i+1; j<n; j++) {
            if(list[i].total > list[j].total) {
                Order temp = list[i];
                list[i] = list[j];
                list[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void searchOrder(Order list[], int n) {
    char id[50];
    printf("Nhap ma don hang can tim: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = 0;

    for(int i=0; i<n; i++) {
        if(strcmp(list[i].id, id) == 0) {
            printf("Ma: %s\n", list[i].id);
            printf("Khach hang: %s\n", list[i].customer);
            printf("Ngay dat: %d/%d/%d\n", list[i].date.day, list[i].date.month, list[i].date.year);
            printf("Tong tien: %.2f\n", list[i].total);
            printf("Trang thai: %s\n", list[i].status);
            return;
        }
    }
    printf("Khong tim thay don hang!\n");
}
