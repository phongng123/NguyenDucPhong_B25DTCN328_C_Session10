#include<stdio.h>
int main(){
	int numbers[] = {1,2,3,4,5};
	int searchValue = 3;
	int start=0;
	int end = sizeof(numbers)/sizeof(int);
	int mid;
	while(start<=end){
		mid=(start+end)/2;
		if(numbers[mid]==searchValue){
			printf("Vi tri phan tu can tim o vi tri %d\n",mid);
			return 0;
		}else if(numbers[mid]>searchValue){
			end=mid-1;
		}else{
			start=mid+1;
		}
	}
	printf("Khong tim thay phan tu can tim");
	return 0;
}
