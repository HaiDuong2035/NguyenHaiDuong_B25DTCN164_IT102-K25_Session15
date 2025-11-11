#include <stdio.h>
#include <math.h>
int sum(int x){
	int row=1, digit, sum=0;
	while (x/row>=10){
		row*=10;
	}
	while (row>0){
		digit=x/row;
		sum+=digit;
		x=x%row;
		row=row/10;
	}
	return sum;
}
int main(){
	int num;
	printf("Nhap so: ");
	scanf("%d",&num);
	printf("%d",sum(num));
    return 0;
}

