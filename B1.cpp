#include <stdio.h>
#include <math.h>
int difference(int x, int y){
	return x-y;
} 
int product(int x, int y){
	return x*y;
}
int main(){
	int num1,num2;
	printf("Nhap 2 so nguyen: ");
	scanf("%d %d",&num1,&num2);
	printf("Hieu giua hai so: %d",difference(num1,num2));
	printf("\nTich giua hai so: %d",product(num1,num2));
    return 0;
}
