#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

int main() {
    struct Contact list[100];
    int n = 0;
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        fflush(stdin);

        if (choice == 1) {
            printf("Nhap ten: ");
            fgets(list[n].name, 50, stdin);

            printf("Nhap so dien thoai: ");
            fgets(list[n].phoneNumber, 15, stdin);

            printf("Nhap email: ");
            fgets(list[n].email, 50, stdin);

            n++;
            printf("Da them lien he!\n");
        }

        else if (choice == 2) {
            if (n == 0) {
                printf("Danh sach rong!\n");
            } else {
                printf("\n--- Tat ca lien he ---\n");
                for (int i = 0; i < n; i++) {
                    printf("Lien he %d:\n", i + 1);
                    printf("Ten: %s", list[i].name);
                    printf("SDT: %s", list[i].phoneNumber);
                    printf("Email: %s\n", list[i].email);
                }
            }
        }

        else if (choice == 3) {
            char key[50];
            printf("Nhap ten can tim: ");
            fgets(key, 50, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strstr(list[i].name, key) != NULL) {
                    printf("\n--- Tim thay ---\n");
                    printf("Ten: %s", list[i].name);
                    printf("SDT: %s", list[i].phoneNumber);
                    printf("Email: %s\n", list[i].email);
                    found = 1;
                }
            }

            if (!found) printf("Khong tim thay!\n");
        }

        else if (choice == 4) {
            char key[50];
            printf("Nhap ten can xoa: ");
            fgets(key, 50, stdin);

            int found = -1;
            for (int i = 0; i < n; i++) {
                if (strstr(list[i].name, key) != NULL) {
                    found = i;
                    break;
                }
            }

            if (found == -1) {
                printf("Khong tim thay de xoa!\n");
            } else {
                for (int i = found; i < n - 1; i++) {
                    list[i] = list[i + 1];
                }
                n--;
                printf("Da xoa lien he!\n");
            }
        }

        else if (choice == 0) {
            printf("Thoat chuong trinh.\n");
        }

        else {
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}


