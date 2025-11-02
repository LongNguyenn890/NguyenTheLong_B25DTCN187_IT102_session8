#include<stdio.h>
int main() {
	int listNumber[100];
	int n;
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	
	for (int i = 0; i < n; i++) {
		do{
		
			printf("listNumber[%d] = ",i);
			scanf("%d",&listNumber[i]);
			if (listNumber[i] % 2 == 0) {
                printf("Gia tri vua nhap la so chan! Moi nhap lai so le.\n");
            }
	}while(listNumber[i] % 2 ==0 );
	}
	
	
	return 0;
}
