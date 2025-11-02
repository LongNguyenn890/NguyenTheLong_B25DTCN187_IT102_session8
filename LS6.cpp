#include<stdio.h>
int main() {
	int listNumber[100];
	int n;
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	for (int i = 0; i < n; i++) {
		printf("listNumber[%d] = ",i);
		scanf("%d",&listNumber[i]);
	}
	for (int i = 0; i < n; i++) {
		if (listNumber[i] % 2 == 0) {
			listNumber[i] = listNumber[i] + 3;
		}
		else {
			listNumber[i] = listNumber[i] + 2;
		}
		printf("%d ",listNumber[i]);
	}
	
	return 0;
	
}
