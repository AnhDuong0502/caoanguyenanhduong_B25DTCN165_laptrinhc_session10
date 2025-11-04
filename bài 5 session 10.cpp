#include<stdio.h>
int main(){
	int arr[10]={3,5,5,5,7,6,5};
	int size=sizeof(arr)/sizeof(int);
	int value,found=0;
	printf("Moi ban nhap vao so can tim :");
	scanf("%d",&value);
	for(int i=0;i<size;i++){
		if(arr[i]==value){
			found++;
			
		}
	}
	printf("so lan xuat hien cua so can tim la %d",found);
return 0;
}
