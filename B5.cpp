#include <stdio.h>
#include <math.h>
int count_max(int n,int a[]){
	int count_max, num_max=a[0];
	for (int i=0; i<n; i++){
		int count=0;
		for (int j=0; j<n; j++){
			if (a[j]==a[i]){
				count++;
			}
		}
		if (count>count_max){
			count_max=count;
			num_max=a[i];
		} else {
			continue;
		}
	}
	printf("So xuat hien nhieu nhat la: %d",num_max);
	printf("\nSo xuat hien nhieu nhat %d lan",count_max);
	return 0;
}
int main(){
	int num;
	printf("Nhap so phan tu: ");
	scanf("%d",&num);
	int arr[num];
	printf("Nhap phan tu:\n");
	for (int i=0; i<num; i++){
		scanf("%d",&arr[i]);
	}
	count_max(num,arr);
    return 0;
}
