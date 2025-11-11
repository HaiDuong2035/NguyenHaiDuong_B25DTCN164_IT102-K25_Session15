#include <stdio.h>
#include <math.h>
int bubble_sort(int a[], int n){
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
}
int binary_search(int a[],int n, int f){
	int r=n-1,l=0,m;
	while (l<=r){
		m=(l+r)/2;
		if (a[m]==f){
			return a[m];
		} if (a[m]<f){
			l=m+1;
		} else if (a[m]>f){
			r=m-1;
		}
	}
		return -1;
}
int main(){
	int num, found;
	printf("Nhap so phan tu: ");
	scanf("%d",&num);
	int arr[num];
	printf("Nhap cac phan tu:\n");
	for (int i=0; i<num; i++){
		scanf("%d",&arr[i]);
	} 
	bubble_sort (arr,num);
	printf("Mang sau khi sap xep: ");
	for (int i=0; i<num; i++){
		printf("%d ",arr[i]);
	}
	printf("\nNhap gia tri can tim: ");
	scanf("%d",&found);
	printf("%d",binary_search(arr,num,found));
    return 0;
}
