#include<stdio.h>
int main(){
	int arr[]={1,2,3,4,5,6};
	int search ;
	int find=0;
	int left,right,mid;
	int size = sizeof(arr[])/sizeof(arr[0]);
	printf("Nhap vao so can tim: ");
	scanf("%d",&search);
	left = 0;
	right= size - 1;
	while(left<=right){
		mid= left+(right-left)/2;
		if(arr[mid]==search){
		search = 1;
		break;
	}else if(arr[mid]<search){
		left = mid + 1;
	}else{
		right = mid -1
	}
	}
	if(find){
		printf("Tim thay %d tai arr[%d]",search,mid);
	}else{
		printf("Phan tu khong ton tai");
	}
}
