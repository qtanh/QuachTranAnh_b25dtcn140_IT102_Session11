#include <stdio.h>
#include <stdlib.h>
int main(){
	int i, k;
	int size;
	int arr[100];
	int targetValue;
	int deletedFlag = 0;
	printf("Gioi han mang: ");
	scanf("%d", &size) ;
    
	for(i=0; i<size; i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
        }
	
	printf("Phan tu can xoa: ");
	scanf("%d",&targetValue) ;
    
	for (k=0; k < size; k++){ 
		if(arr[k] == targetValue){
			
			for(int q = k; q < size - 1; q++){
				arr[q] = arr[q+1];	
			}
			size--; 
			k--; 
			deletedFlag = 1;
		}
	}
	if(deletedFlag){
		printf("\nMang sau khi xoa tat ca cac so %d: ", targetValue);
	}else{
		printf("\nSo %d khong ton tai. Mang giu nguyen: ", targetValue);
	}
	for(k=0; k < size; k++){
		printf("%d", arr[k]);
		if (k < size - 1){
			printf(", ");
		}
	}
	printf("\n");
}

	

