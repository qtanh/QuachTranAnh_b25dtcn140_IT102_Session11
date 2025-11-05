#include<stdio.h>
int main(){
	int i,j,k;
	int arr[100];
	int temp;
	int swap = 0;
	printf("Gioi han mang: ");
	scanf("%d",&j);
	for(i=0;i<j;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	for(i=0;i<j-1;i++){
		for(k=0;k<j-i-1;k++){
			if(arr[k]>arr[k+1]){
			temp = arr[k];
			arr[k]=arr[k+1];
			arr[k+1]=temp;
		}
		}
	}
	printf("Phan tu lon nhat trong mang la: %d\n",arr[i]);
	printf("Phan tu lon thu hai trong mang la: %d",arr[i-1]);
}
