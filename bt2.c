#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define MAX 100

typedef struct {
    char name[50];
    char phoneNumber[15];
    char email[50];
} Contact;

Contact list[MAX];
int n = 0;

void addContact();
void showContacts();
void searchByName();
void deleteByName();

int main() {
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1: addContact(); break;
            case 2: showContacts(); break;
            case 3: searchByName(); break;
            case 4: deleteByName(); break;
            case 5: printf("Thoat chuong trinh\n"); break;
            default: printf("Lua chon khong hop le\n");
        }
    } while(choice != 5);

    return 0;
}

void addContact() {
    if(n >= MAX) {
        printf("Danh sach day\n");
        return;
    }

    Contact c;

    printf("Nhap ten: ");
    fgets(c.name, sizeof(c.name), stdin);
    c.name[strcspn(c.name, "\n")] = '\0';

    printf("Nhap so dien thoai: ");
    fgets(c.phoneNumber, sizeof(c.phoneNumber), stdin);
    c.phoneNumber[strcspn(c.phoneNumber, "\n")] = '\0';

    printf("Nhap email: ");
    fgets(c.email, sizeof(c.email), stdin);
    c.email[strcspn(c.email, "\n")] = '\0';

    list[n] = c;
    n++;

    printf("Them thanh cong\n");
}

void showContacts() {
    if(n == 0) {
        printf("Danh sach rong\n");
        return;
    }

    for(int i = 0; i < n; i++) {
        printf("\nLien he %d:\n", i + 1);
        printf("Ten: %s\n", list[i].name);
        printf("SDT: %s\n", list[i].phoneNumber);
        printf("Email: %s\n", list[i].email);
    }
}

void searchByName() {
    char key[50];
    printf("Nhap ten can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';

    for(int i = 0; i < n; i++) {
        if(strcmp(list[i].name, key) == 0) {
            printf("\nTim thay:\n");
            printf("Ten: %s\n", list[i].name);
            printf("SDT: %s\n", list[i].phoneNumber);
            printf("Email: %s\n", list[i].email);
            return;
        }
    }
    printf("Khong tim thay\n");
}

void deleteByName() {
    char key[50];
    printf("Nhap ten can xoa: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';

    int pos = -1;

    for(int i = 0; i < n; i++) {
        if(strcmp(list[i].name, key) == 0) {
            pos = i;
            break;
        }
    }

    if(pos == -1) {
        printf("Khong tim thay\n");
        return;
    }

    for(int i = pos; i < n - 1; i++) {
        list[i] = list[i + 1];
    }

    n--;
    printf("Xoa thanh cong\n");
}
