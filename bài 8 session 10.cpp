#include<stdio.h>
int main(){
	int arr[10]={1,4,6,7,8,9,5,3,2,10};
	int size=sizeof(arr)/sizeof(int);
	int start=0,end=10-1,mid;
	int value;
	for(int i=0;i<size;i++){
		printf(" Truoc khi xep  %d\n",arr[i]);
	}
	for(int i=0;i<size-1;i++){
		for(int j=0;j<size-1-i;j++){
			int temp;
			if(arr[j]>arr[j+1]){
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	for(int i=0;i<size;i++){
		printf("sau khi xep  %d\n",arr[i]);
	}
	printf("Moi ban nhap so can tim :");
	scanf("%d",&value);
	while(start<=end){
		mid=(start+end)/2;
		if(arr[mid]==value){
			printf("So can tim o vi tri %d",mid);
			return 0;
		}else if(arr[mid]<value){
			start=mid+1;
		}else if(arr[mid]>value){
			end=mid-1;
		
	}
}
		printf("Ko tim thay so can tim");






return 0;
}
