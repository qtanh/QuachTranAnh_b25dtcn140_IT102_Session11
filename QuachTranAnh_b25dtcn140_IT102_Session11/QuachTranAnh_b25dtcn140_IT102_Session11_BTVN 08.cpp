#include<stdio.h>
int main(){
	int i,j,k;
	int arr[100];
	int temp;
	int count = 0;
	int search;
	printf("Gioi han mang: ");
	scanf("%d",&j);
	for(i=0;i<j;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap vao so can tim: ");
	scanf("%d",&search);
	for(i=0;i<j;i++){
		if(search==arr[i]){
			count++;
		}
	}
	printf("So %d duoc lap lai %d lan trong mang",search,count);
}
