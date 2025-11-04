#include<stdio.h>
int main(){
	int numbers[] = {5,2,4,6,8,10,3};
	int searchValue;
	int flag = -1;
	int size = sizeof(numbers)/sizeof(int);
	printf("Nhap so can tim trong mang:");
	scanf("%d", &searchValue);
	for(int i=0; i<size; i++){
		if(numbers[i] == searchValue){
			flag = i;
			break;
		}
	}
	if(flag!=-1){
		printf("Phan tu can tim o vi tri %d\n", flag);
	}else{
		printf("Phan tu khong tim thay trong mang");
	}
	return 0;
}
