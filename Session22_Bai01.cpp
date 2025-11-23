#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student students[100];
    int n = 0;
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh tat ca hoc sinh\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Nhap so luong hoc sinh muon them: ");
            int add;
            scanf("%d", &add);

            for (int i = 0; i < add; i++) {
                printf("\nHoc sinh %d:\n", n + 1);
                printf("Nhap ten: ");
                fflush(stdin);
                fgets(students[n].name, 50, stdin);

                printf("Nhap tuoi: ");
                scanf("%d", &students[n].age);

                printf("Nhap diem: ");
                scanf("%f", &students[n].grade);

                n++;
            }
        }

        else if (choice == 2) {
            if (n == 0) {
                printf("Chua co hoc sinh nao!\n");
            } else {
                printf("\n--- Danh sach hoc sinh ---\n");
                for (int i = 0; i < n; i++) {
                    printf("Hoc sinh %d: %s", i + 1, students[i].name);
                    printf("Tuoi: %d\n", students[i].age);
                    printf("Diem: %.2f\n\n", students[i].grade);
                }
            }
        }

        else if (choice == 3) {
            if (n == 0) {
                printf("Chua co diem de tinh!\n");
            } else {
                float sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += students[i].grade;
                }
                printf("Diem trung binh cua tat ca hoc sinh: %.2f\n", sum / n);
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


