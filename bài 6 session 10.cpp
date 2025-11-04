#include<stdio.h>
int main(){
	int arr[10];
	
	for(int i=0;i<10;i++){
		printf("Moi ban nhap tung phan tu thu %d\n",i+1);
		 scanf("%d",&arr[i]);
	}
    for(int i=0;i<10-1;i++){
	int flag=0;
		for(int j=0;j<10-1-i;j++){
			int temp;
			if(arr[j]>arr[j+1]){
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
				flag=1;
			}
		}
	
	if(flag==0)
	break;
}
	for(int i=0;i<10;i++){
		printf("mang da dc sap xep %d\n",arr[i]);
	}









return 0;
}


