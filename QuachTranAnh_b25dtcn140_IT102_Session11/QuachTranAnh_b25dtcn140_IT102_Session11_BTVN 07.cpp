#include<stdio.h>
int main(){
	int i,j,current;
	int arr[100] = {100,90,80,110,120};
	int best = 1;
	int sell;
	const int oprice = arr[0];
	int max = arr[1]-oprice;
	int size = sizeof(arr)/sizeof(arr[0]);
	for(i=2;i<size;i++){
		current = arr[i]-oprice;
		if(current>max){
			max = current;
			best = i;
		}
	}
	sell = best +1;
	if(max>0){
		printf("Co the lai\n");
		printf("Muc lai cao nhat: %d\n",max);
		printf("Dat duoc vao  thang %d, gia: %d\n",sell,arr[best]);
	}else{
		printf("Lo it nhat thang %d\n",sell);
		printf("Muc lo thap nhat: %d\n",max*(-1));
		printf("Gia ban: %d\n",arr[best]);
	}
}
