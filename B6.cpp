#include <stdio.h>
#include <math.h>
int bubble_sort (int a[], int n){
	int temp;
	for (int i=0; i<n; i++){
		for (int j=0; j<n-i-1; j++){
			if (a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("Mang sau khi da sap xep la: ");
	for (int i=0; i<n; i++){
		printf("%d ",a[i]);
	}
}
int main(){
	int num;
	printf("Nhap so phan tu: ");
	scanf("%d",&num);
	int arr[num];
	printf("Nhap cac phan tu:\n");
	for (int i=0; i<num; i++){
		scanf("%d",&arr[i]);
	} 
	bubble_sort (arr,num);
    return 0;
}

