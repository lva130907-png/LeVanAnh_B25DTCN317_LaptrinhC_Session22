#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct SinhVien {
    char maSV[20];
    char hoTen[50];
    struct Date ngaySinh;
    char diaChi[100];
    char dienThoai[20];
};

void nhap1SV(struct SinhVien *sv) {
    fflush(stdin);
    printf("Nhap ma sinh vien: ");
    fgets(sv->maSV, 20, stdin);

    printf("Nhap ho ten: ");
    fgets(sv->hoTen, 50, stdin);

    printf("Nhap ngay sinh (ngay thang nam): ");
    scanf("%d %d %d", &sv->ngaySinh.day, &sv->ngaySinh.month, &sv->ngaySinh.year);

    fflush(stdin);
    printf("Nhap dia chi: ");
    fgets(sv->diaChi, 100, stdin);

    printf("Nhap dien thoai: ");
    fgets(sv->dienThoai, 20, stdin);
}

void hienThi1SV(struct SinhVien sv) {
    printf("Ma SV: %s", sv.maSV);
    printf("Ho ten: %s", sv.hoTen);
    printf("Ngay sinh: %02d/%02d/%04d\n", sv.ngaySinh.day, sv.ngaySinh.month, sv.ngaySinh.year);
    printf("Dia chi: %s", sv.diaChi);
    printf("Dien thoai: %s\n", sv.dienThoai);
}

int main() {
    struct SinhVien ds[200];
    int n = 0;
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi thong tin sinh vien\n");
        printf("3. Them sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ma sinh vien\n");
        printf("5. Cap nhat thong tin sinh vien theo ma\n");
        printf("6. Sap xep sinh vien theo ho ten (A-Z)\n");
        printf("7. Tim kiem sinh vien theo ma\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Nhap so luong sinh vien: ");
            scanf("%d", &n);

            for (int i = 0; i < n; i++) {
                printf("\nSinh vien %d:\n", i + 1);
                nhap1SV(&ds[i]);
            }
        }

        else if (choice == 2) {
            if (n == 0) printf("Danh sach rong!\n");
            else {
                printf("\n--- Danh sach sinh vien ---\n");
                for (int i = 0; i < n; i++) {
                    printf("\nSinh vien %d:\n", i + 1);
                    hienThi1SV(ds[i]);
                }
            }
        }

        else if (choice == 3) {
            printf("Nhap thong tin sinh vien moi:\n");
            nhap1SV(&ds[n]);
            n++;
        }

        else if (choice == 4) {
            char maXoa[20];
            fflush(stdin);
            printf("Nhap ma sinh vien can xoa: ");
            fgets(maXoa, 20, stdin);

            int pos = -1;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maSV, maXoa) == 0) {
                    pos = i;
                    break;
                }
            }

            if (pos == -1) printf("Khong tim thay!\n");
            else {
                for (int i = pos; i < n - 1; i++) {
                    ds[i] = ds[i + 1];
                }
                n--;
                printf("Da xoa sinh vien!\n");
            }
        }

        else if (choice == 5) {
            char maCapNhat[20];
            fflush(stdin);
            printf("Nhap ma sinh vien can cap nhat: ");
            fgets(maCapNhat, 20, stdin);

            int pos = -1;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maSV, maCapNhat) == 0) {
                    pos = i;
                    break;
                }
            }

            if (pos == -1) printf("Khong tim thay!\n");
            else {
                printf("Nhap lai thong tin moi:\n");
                nhap1SV(&ds[pos]);
                printf("Da cap nhat!\n");
            }
        }

        else if (choice == 6) {
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (strcmp(ds[i].hoTen, ds[j].hoTen) > 0) {
                        struct SinhVien temp = ds[i];
                        ds[i] = ds[j];
                        ds[j] = temp;
                    }
                }
            }
            printf("Da sap xep!\n");
        }

        else if (choice == 7) {
            char maTim[20];
            fflush(stdin);
            printf("Nhap ma sinh vien can tim: ");
            fgets(maTim, 20, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maSV, maTim) == 0) {
                    printf("\n--- Tim thay ---\n");
                    hienThi1SV(ds[i]);
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Khong tim thay!\n");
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

