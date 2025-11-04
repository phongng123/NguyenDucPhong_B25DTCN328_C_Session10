#include <stdio.h>
int main() {
    int arr[100];
    int n = 0; 
    int choice;
    do {
        printf("\n***************Quan ly danh sach so nguyen**************\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Chon chuc nang (1-7): ");
        scanf("%d", &choice);
        switch(choice) {
            case 1: {
                int value, pos;
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);
                printf("Nhap vi tri can them (0 -> %d): ", n);
                scanf("%d", &pos);
                if(pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for(int i = n; i > pos; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[pos] = value;
                    n++;
                    printf("Da them phan tu thanh cong!\n");
                }
                break;
            }
            case 2: {
                int pos;
                printf("Nhap vi tri can xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if(pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for(int i = pos; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Da xoa phan tu thanh cong!\n");
                }
                break;
            }
            case 3: {
                int pos, newValue;
                printf("Nhap vi tri can cap nhat (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if(pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &newValue);
                    arr[pos] = newValue;
                    printf("Da cap nhat thanh cong!\n");
                }
                break;
            }
            case 4: {
                int value, found = -1;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                for(int i = 0; i < n; i++) {
                    if(arr[i] == value) {
                        found = i;
                        break;
                    }
                }
                if(found != -1)
                    printf("Phan tu %d nam o vi tri %d\n", value, found);
                else
                    printf("Khong tim thay phan tu trong mang!\n");
                break;
            }
            case 5: {
                if(n == 0) {
                    printf("Mang dang rong!\n");
                } else {
                    printf("Cac phan tu trong mang: ");
                    for(int i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            }
            case 6: {
                for(int i = 0; i < n - 1; i++) {
                    for(int j = 0; j < n - 1 - i; j++) {
                        if(arr[j] > arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep tang dan!\n");
                break;
            }
            case 7:
                printf("Thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
        }

    } while(choice != 7);

    return 0;
}
