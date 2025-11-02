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
	for (int i = 0; i < n; i++) {
		max = listNumber[0];
		if (listNumber[i] > listNumber[0]) {
			max = listNumber[i];
		}
		else {
			min = listNumber[i];
		}
	}
	printf("Gia tri lon nhat la %d \n", max);
	printf("Gia tri nho nhat la %d \n", min);
	return 0;
}
