#include<stdio.h>
int main(){
	int numbers[] = {1,2,3,4,2,2};
	int size = sizeof(numbers)/sizeof(int);
	int searchValue = 2, count = 0;
	for(int i = 0; i < size; i++) {
        if(numbers[i] == searchValue) {
            count++;
        }
    }
    if(count > 0)
        printf("So %d xuat hien %d lan trong mang.", searchValue, count);
    else
        printf("So %d khong xuat hien trong mang.", searchValue);

    return 0;
}

