#include<stdio.h>
int main(){
	int numbers[] = {5,1,4,2,8};
	int size = sizeof(numbers)/sizeof(int);
	int i,j;
	int temp;
	int change;
	printf("Mang ban dau:");
	for(i=0;i<size;i++){
		printf("%d\t", numbers[i]);
	}
	printf("\n");
	for(i=0;i<size-1;i++){
		change = 0;
		for(j=0;j<size-1-i;j++){
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
				change = 1;
			}
		}
		if(change == 0){
			break;
		}
	}
	printf("Mang sau khi sap xep: ");
    for(i = 0; i < size; i++){
        printf("%d ", numbers[i]);
    }
    return 0;
}
