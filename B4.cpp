#include <stdio.h>
#include <math.h>
int sum_array(int n, int a[]){
	int sum=0;
	for (int i=0; i<n; i++){
		sum+=a[i];
	}
	return sum;
}
int main(){
	int num;
	printf("Nhap so phan tu:");
	scanf("%d",&num);
	int arr[num];
	printf("nhap phan tu:");
	for (int i=0; i<num; i++){
		scanf("%d",&arr[i]);
	}
	printf("Tong cac phan tu: %d",sum_array(num,arr));
    return 0;
}
