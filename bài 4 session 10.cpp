#include<stdio.h>
int main(){
	int arr[7]={1,3,4,6,9,8,10};
	int size=sizeof(arr)/sizeof(int);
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
}
