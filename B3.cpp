#include <stdio.h>
#include <math.h>
int inversion(int x){
	int row=1, row_inver=1, digit, inver;
	while (x/row>=10){
		row*=10;
	}
	while (row>0){
		digit=x/row;
		inver=inver+digit*row_inver;
		x=x%row;
		row=row/10;
		row_inver*=10;
	}
	return inver;
}
int main(){
	int num;
	printf("Nhap so: ");
	scanf("%d",&num);
	printf("%d",inversion(num));
	return 0;
}
