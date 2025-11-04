#include<stdio.h>
int main(){
	int numbers[5] = {64,25,12,22,11};
	int arrSize = sizeof(numbers)/sizeof(int);
	int i , j, temp;
	for(i=0; i<arrSize; i++){
		printf("%d\t", numbers[i]);
    }
    for(i=0;i<arrSize;i++){
    	for(j=0; j<arrSize-1-i; j++){
    		if(numbers[j+1]<numbers[j]){
    			temp = numbers[j];
    			numbers[j] = numbers[j+1];
    			numbers[j+1] = temp;
			}
		}
	}
	printf("\nMang sau khi sap xep: ");
	for(i = 0;i<arrSize;i++){
	printf("%d ",numbers[i]);
    }
    return 0;
}
