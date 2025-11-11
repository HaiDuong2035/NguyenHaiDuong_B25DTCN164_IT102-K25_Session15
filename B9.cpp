#include <stdio.h>
#include <math.h>
int count_min(int n,int a[]){
	int count_min=999, num_min=a[0];
	for (int i=0; i<n; i++){
		int count=0;
		for (int j=0; j<n; j++){
			if (a[j]==a[i]){
				count++;
			}
		}
		if (count<count_min){
			count_min=count;
			num_min=a[i];
		} else {
			continue;
		}
	}
	printf("So xuat hien it nhat la: %d",num_min);
	printf("\nSo xuat hien it nhat %d lan",count_min);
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
	count_min(num,arr);
    return 0;
}
