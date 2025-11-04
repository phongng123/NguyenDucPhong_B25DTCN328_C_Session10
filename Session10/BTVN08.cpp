#include <stdio.h>
int main() {
    int n = 6;
    int numbers[] = {5, 1, 8, 3, 2, 7};
    int i, j, temp;
    int searchValue;
    int start, end, mid, index = -1;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &searchValue);
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
            if(numbers[j] > numbers[j + 1]) {
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }
    printf("Mang sau khi sap xep: ");
    for(i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    start = 0;
    end = n - 1;
    while(start <= end) {
        mid = (start + end) / 2;
        if(numbers[mid] == searchValue) {
            index = mid;
            break;
        } else if(numbers[mid] < searchValue) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    if(index != -1)
        printf("Chi so cua phan tu can tim: %d\n", index);
    else
        printf("Khong tim thay phan tu trong mang\n");
    return 0;
}
