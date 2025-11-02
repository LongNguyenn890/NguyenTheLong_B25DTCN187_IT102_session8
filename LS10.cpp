#include<stdio.h>
#include<math.h>
int main() {
	int n,arr[100];
	printf("Nhap do dai cua mang: ");
	scanf("%d",&n);
	for (int i = 0; i < n; i++) {
		printf("arr[%d] = ", i);
		scanf("%d",&arr[i]);
	}
	printf("Mang sau khi nhap la: ");
	for (int i = 0; i < n; i++) {
		printf("%d ",arr[i]);
	}
	
	printf("\nCac so nguyen to trong mang: ");
	for (int i = 0; i < n; i++) {
		if (arr[i] < 2) {
			continue;
		}
		int flag = 1;
		for (int j = 2; j <= sqrt(arr[i]); j++) {
			if (arr[i] % j == 0) {
				flag = 0;
				break;
			}
		}
		if (flag) {
			printf("%d ",arr[i]);
		}
	}
	return 0;
}
