#include<stdio.h>
int main() {
	int listNumber[5];
	int flag = 0;
	for (int i = 0; i < 5; i++) {
		printf("ListNumber[%d] = ", i);
		scanf("%d",&listNumber[i]);
	}
	for (int i = 0; i < 5; i++) {
		if (listNumber[i] % 2 == 0) {
			printf("%d", listNumber[i]);
		}
	}
	if (!flag) {
		printf("Khong chua so chan");
	}
	
	
	
	return 0;
}
