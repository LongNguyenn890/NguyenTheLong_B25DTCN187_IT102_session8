#include<stdio.h>
int main() {
	int listNumber[100],size;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&size);
	printf("Nhap phan tu cho mang \n");
	for (int i = 0; i < size; i++) {
		printf("ListNumber[%d] = ",i);
		scanf("%d", &listNumber[i]);
	}
	return 0;
}
