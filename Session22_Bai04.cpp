#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct DonHang {
    char maDH[20];
    char tenKH[50];
    struct Date ngayDat;
    float tongTien;
    char trangThai[20];
};

void nhap1DH(struct DonHang *dh) {
    fflush(stdin);
    printf("Nhap ma don hang: ");
    fgets(dh->maDH, 20, stdin);

    printf("Nhap ten khach hang: ");
    fgets(dh->tenKH, 50, stdin);

    printf("Nhap ngay dat hang (ngay thang nam): ");
    scanf("%d %d %d", &dh->ngayDat.day, &dh->ngayDat.month, &dh->ngayDat.year);

    printf("Nhap tong tien: ");
    scanf("%f", &dh->tongTien);

    fflush(stdin);
    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fgets(dh->trangThai, 20, stdin);
}

void hienThi1DH(struct DonHang dh) {
    printf("Ma don hang: %s", dh.maDH);
    printf("Ten khach hang: %s", dh.tenKH);
    printf("Ngay dat: %02d/%02d/%04d\n", dh.ngayDat.day, dh.ngayDat.month, dh.ngayDat.year);
    printf("Tong tien: %.2f\n", dh.tongTien);
    printf("Trang thai: %s\n", dh.trangThai);
}

int main() {
    struct DonHang ds[200];
    int n = 0, choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi thong tin don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Nhap so luong don hang muon them: ");
            scanf("%d", &n);

            for (int i = 0; i < n; i++) {
                printf("\nDon hang %d:\n", i + 1);
                nhap1DH(&ds[i]);
            }
        }

        else if (choice == 2) {
            if (n == 0) printf("Danh sach rong!\n");
            else {
                printf("\n--- Danh sach don hang ---\n");
                for (int i = 0; i < n; i++) {
                    printf("\nDon hang %d:\n", i + 1);
                    hienThi1DH(ds[i]);
                }
            }
        }

        else if (choice == 3) {
            char ma[20];
            fflush(stdin);
            printf("Nhap ma don hang can cap nhat: ");
            fgets(ma, 20, stdin);

            int pos = -1;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maDH, ma) == 0) {
                    pos = i;
                    break;
                }
            }

            if (pos == -1) printf("Khong tim thay!\n");
            else {
                fflush(stdin);
                printf("Nhap trang thai moi: ");
                fgets(ds[pos].trangThai, 20, stdin);
                printf("Da cap nhat!\n");
            }
        }

        else if (choice == 4) {
            char maXoa[20];
            fflush(stdin);
            printf("Nhap ma don hang can xoa: ");
            fgets(maXoa, 20, stdin);

            int pos = -1;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maDH, maXoa) == 0) {
                    pos = i;
                    break;
                }
            }

            if (pos == -1) printf("Khong tim thay!\n");
            else {
                for (int i = pos; i < n - 1; i++) ds[i] = ds[i + 1];
                n--;
                printf("Da xoa don hang!\n");
            }
        }

        else if (choice == 5) {
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (ds[i].tongTien > ds[j].tongTien) {
                        struct DonHang tmp = ds[i];
                        ds[i] = ds[j];
                        ds[j] = tmp;
                    }
                }
            }
            printf("Da sap xep theo tong tien tang dan!\n");
        }

        else if (choice == 6) {
            char maTim[20];
            fflush(stdin);
            printf("Nhap ma don hang can tim: ");
            fgets(maTim, 20, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maDH, maTim) == 0) {
                    printf("\n--- Don hang tim thay ---\n");
                    hienThi1DH(ds[i]);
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


