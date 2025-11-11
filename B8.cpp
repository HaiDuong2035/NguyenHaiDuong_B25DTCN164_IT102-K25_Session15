#include <stdio.h>
#include <math.h>
int remove(int a[], int n) {
    int n2 = 0;
    for (int i = 0; i < n; i++) {
        int duplicate = 0;
		for (int j = 0; j < n2; j++) {
            if (a[i] == a[j]) {
                duplicate = 1;
                break;
            }
        }
		if (!duplicate) {
            a[n2] = a[i];
            n2++;
        }
    }
    return n2;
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
	num = remove(arr, num);
	printf("Mang sau khi loai trung: ");
    for (int i = 0; i < num; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
