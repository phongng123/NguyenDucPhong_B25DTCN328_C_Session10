#include<stdio.h>
int linearSearch(int arr[], int size){
        int i, min = 0;
        for(i = 1; i < size; i++){
                if(arr[i] < min){
                        min = arr[i];
                }
        }
        return min;
}
void selectionSort(int arr[],int size){
        int i,j,temp;

        for(i=0;i<size-1;i++){
                for(j=0;j<size-1-i;j++){
                        if(arr[j]>arr[j+1]){
                                temp = arr[j];
                                arr[j] = arr[j+1];
                                arr[j+1] = temp;
                        }
                }
        }
}
void binarySearch(int arr[],int select,int size){
        int left,right,mid,found = 0;

        left = 0;
        right = size - 1;
        mid = (left + right)/2;

        while(left<=right){
                mid = (left + right)/2;
                if(arr[mid] == select){
                        printf("\nDa tim thay o vi tri: %d",mid);
                        found = 1;
                        break;
                }else if(select > arr[mid]){
                        left = mid+1;
                }else{
                        right = mid-1;
                }
        }
        if(!found){
                printf("\nKhong tim thay");
        }
}
int main(){
        int size,min = 0,select,i;

        scanf("%d",&size);
        int arr[size];

        for(i = 0;i < size;i++){
                printf("\nNhap gia tri so %d: ", i);
                scanf("%d",&arr[i]);
        }
        min = linearSearch(arr,size);
        selectionSort(arr,size);
        printf("\nNhap so ban muon tim: ");
        scanf("%d",&select);
        binarySearch(arr,select,size);
        printf("\n\n\n\nMang dau ra: ");
        for(i = 0;i < size;i++){
                printf("%d : ", arr[i]);
        }
        return 0;
}
