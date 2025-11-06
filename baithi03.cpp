#include <stdio.h>
#define MAX 100

int main() {
    int i, n = 0, choice, arr[MAX];
    int flag = 0;

    do {
        printf("\n+--------------------------MENU-----------------------------+\n");
        printf("|1. Nhap so luong phan tu va gia tri tung phan tu trong mang|\n");
        printf("|2. In ra gia tri cac phan tu trong mang                    |\n");
        printf("|3. In ra cac so chinh phuong co trong mang                 |\n");
        printf("|4. Tinh va in ra gia tri trung binh cua cac phan tu        |\n");
        printf("|5. Them moi 1 phan tu vao cuoi mang                        |\n");
        printf("|6. Xoa phan tu tai vi tri cu the                           |\n");
        printf("|7. Sap xep giam dan                                        |\n");
        printf("|8. Tim kiem va hien thi vi tri cua 1 phan tu               |\n");
        printf("|9. In ra cac phan tu chi xuat hien 1 lan                   |\n");
        printf("|10. Sap xep mang nguoc lai                                 |\n");
        printf("|0. Thoat chuong trinh                                      |\n");
        printf("+-----------------------------------------------------------+\n");
        printf("Moi ban nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                if (n > MAX) {
                    printf("So luong phan tu khong hop le!\n");
                    break;
                }
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                flag = 1;
                break;

            case 2:
                if (flag == 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else {
                    printf("Cac phan tu trong mang: ");
                    for (i = 0; i < n; i++) printf("%d ", arr[i]);
                    printf("\n");
                }
                break;

            case 3:
                if (flag == 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else {
                    printf("Cac so chinh phuong trong mang: ");
                    for (i = 0; i < n; i++) {
                        int j = 0;
                        while (j * j < arr[i]) j++;
                        if (j * j == arr[i]) printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;

            case 4:
                if (flag == 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else {
                    int sum = 0;
                    for (i = 0; i < n; i++) sum += arr[i];
                    float avg = (float)sum / n;
                    printf("Gia tri trung binh = %.2f\n", avg);
                }
                break;

            case 5:
                if (flag== 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else if (n >= MAX) {
                    printf("Mang da day!\n");
                } else {
                    int value5;
                    printf("Nhap gia tri muon them cuoi mang: ");
                    scanf("%d", &value5);
                    arr[n] = value5;
                    n++;
                    printf("Them thanh cong!\n");
                }
                break;

            case 6:
                if (flag == 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else {
                    int pos6;
                    printf("Nhap vi tri can xoa: ");
                    scanf("%d", &pos6);
                    if (pos6 < 0 || pos6 >= n) {
                        printf("Khong co gia tri de xoa!\n");
                    } else {
                        for (i = pos6; i < n - 1; i++)
                            arr[i] = arr[i + 1];
                        n--;
                        printf("Xoa thanh cong!\n");
                    }
                }
                break;

            case 7:
                if (flag == 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else {
                    for (i = 0; i < n - 1; i++) {
                        for (int j = 0; j < n - i - 1; j++) {
                            if (arr[j] < arr[j + 1]) {
                                int temp = arr[j];
                                arr[j] = arr[j + 1];
                                arr[j + 1] = temp;
                            }
                        }
                    }
                    printf("Mang sau khi sap xep giam dan: ");
                    for (i = 0; i < n; i++) printf("%d ", arr[i]);
                    printf("\n");
                }
                break;

            case 8:
                if (flag == 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else {
                    int x, found = 0;
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &x);
                    for (i = 0; i < n; i++) {
                        if (arr[i] == x) {
                            printf("Gia tri %d o vi tri %d\n", x, i);
                            found = 1;
                        }
                    }
                    if (!found) printf("Khong tim thay!\n");
                }
                break;
            case 9 : {if (flag == 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else {
                	
				}
				break;
			}

            case 10:
                if (flag == 0) {
                    printf("Moi ban nhap chuc nang 1 truoc!\n");
                } else {
                    int i = 0, j = n - 1;
                    while (i < j) {
                        int temp = arr[i];
                        arr[i] = arr[j];
                        arr[j] = temp;
                        i++;
                        j--;
                    }
                    printf("Mang sau khi dao nguoc: ");
                    for (i = 0; i < n; i++) printf("%d ", arr[i]);
                    printf("\n");
                }
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

