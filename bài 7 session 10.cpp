#include<stdio.h>
int main(){
	int arr[10]={1,2,3,4,5,6,7,8,9,10};
	int start=0,end=10-1,mid;
	int value;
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
