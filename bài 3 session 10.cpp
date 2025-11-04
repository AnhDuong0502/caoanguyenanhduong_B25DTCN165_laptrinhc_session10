#include<stdio.h>
int main(){
	int arr[10]={3,4,5,6,7,8,9};
	int size=sizeof(arr)/sizeof(int);
	int value,found;
	printf("Moi ban nhap vao so can tim :");
	scanf("%d",&value);
	for(int i=0;i<size;i++){
		if(arr[i]==value){
			printf("So can tim o vi tri %d\n",i);
			found=1;
			break;
			}
		
			
		}
		if(!found){
			printf("So can tim ko xuat hien");
		}
	
return 0;
}
