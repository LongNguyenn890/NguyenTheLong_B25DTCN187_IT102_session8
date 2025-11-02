#include<stdio.h>
int main() {
	int listNumber[100];
	int n,max,min;
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	for (int i = 0; i < n; i++) {
		printf("listNumber[%d] = ",i);
		scanf("%d",&listNumber[i]);
	}
	max = listNumber[0];
	min = listNumber[0];
	for (int i = 0; i < n; i++) {
		
		if (listNumber[i] > max) {
			max = listNumber[i];
		}
		if (listNumber[i] < min) {
			min = listNumber[i];
		}
	}
	printf("Gia tri lon nhat la %d \n", max);
	printf("Gia tri nho nhat la %d \n", min);
	return 0;
}
