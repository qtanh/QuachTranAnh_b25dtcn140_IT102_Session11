#include<stdio.h>
#include<string.h>
int main(){
	int j,i,k;
	int osize,nsize;
	int search;
	int isExit = 0, result = 0;
	int indexsearch;
	printf("Nhap vao so ky tu trong chuoi goc: ");
	scanf("%d",&osize);
	char oarr[osize];
	printf("Nhap cac ky tu chuoi goc: \n");
	for(i=0;i<osize;i++){
		printf("original[%d] = ",i);
		scanf(" %c",&oarr[i]);
	}
	printf("Nhap so thu tu chuoi tim kiem: ");
	scanf("%d",&search);
	char searcharr[nsize];
	printf("Nhap chuoi can tim: \n");
	for(i=0;i<search;i++){
		printf("searcharr[%d] = ",i);
		scanf(" %c",&searcharr[i]);
	}
	for(i=0;i<osize;i++){
		if (oarr[i]==searcharr[0]){
			isExit = 1;
		for(j=1;j<nsize;j++){
			if(oarr[i+j]!=searcharr[j]){
				isExit = 0;
				break;
			}
		}
		if(isExit){
			result = 1;
			indexsearch=i;
			break;
		}
			
		
		}
	}
	if(result){
	("Co tim thay chuoi %s trong chuoi %s tai chi so %d \n",searcharr,oarr,indexsearch);
	}else{
		("Chuoi %s khong ton tai trong chuoi %s tai chi so %d \n",searcharr,oarr,indexsearch);
	}
}
