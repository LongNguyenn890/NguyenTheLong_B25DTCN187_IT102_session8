#include<stdio.h>
int main() {
	int n, arr[100],choice;
	int pos,value;
	int true_pos = 0;
	printf("Nhap do dai cua mang: ");
	scanf("%d",&n);
	
	for (int i = 0; i < n; i++) {
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}

	do{
		printf("\n-----Quan li danh sach so nguyen----- \n");
		printf("1.Them phan tu vao vi tri bat ki \n");
		printf("2.Xoa phan tu o vi tri bat ki \n");
		printf("3.Cap nhat gia tri tai vi tri bat ki \n");
		printf("4.Tim kiem phan tu trong mang \n");
		printf("5.Hien thi mang \n");
		printf("6.Thoat \n");
		printf("Lua chon: ");
		scanf("%d",&choice);
		
		switch (choice) {
			case 1:
				do {
				
					printf("Nhap gia tri can them: ");
					scanf("%d",&value);
					printf("Nhap vi tri(toi da %d): ",n);
					scanf("%d",&pos);
					if (pos > n || pos < 1) {
						printf("Vui long nhap lai.\n");
					}
				}while (pos > n || pos < 1);
				
				for (int i = n; i > pos; i--) {
					arr[i] = arr[i - 1];
				}
				arr[pos] = value;
				n++;
				
				printf("Mang sau khi them: ");
				for (int i = 0; i < n; i++){
					printf("%d ", arr[i]);
				}
				break;
				
			case 2:
				do {
				
					printf("Nhap vi tri can xoa(0-%d): ",n);
					scanf("%d",&pos);
					if (pos > n || pos < 1) {
						printf("Vui long nhap lai.\n");
					}
				}while(pos > n || pos < 1);
				
				for (int i = pos; i < n - 1; i++) {
					arr[i] = arr[i + 1];
				}
				n--;
				
				printf("Mang sau khi xoa: ");
				for (int i = 0; i < n; i++) {
					printf("%d", arr[i]);
				}
				break;
				
			case 3:
				
				do{
				
					printf("Nhap vi tri can cap nhat: ");
					scanf("%d",&pos);
					printf("Nhap gia tri can cap nhat: ");
					scanf("%d",&value);
					if (pos > n || pos < 1) {
						printf("Vui long nhap lai.\n");
					}
				
				}while(pos > n || pos < 1);
				
				 
				for (int i = 0; i < n; i++) {
					
					arr[pos] = value;
				}
				printf("Mang sau khi cap nhat: ");
				
				for (int i = 0; i < n; i++) {
					printf("%d",arr[i]);
				}
				break;
				
			
			
			case 4:
				
				printf("Nhap gia tri can tim: ");
				scanf("%d",&value);
				
				for (int i = 0; i < n; i++) {
					if (value == arr[i]) {
						pos = i;
						true_pos = 1;
					}
				}
				
				if (!true_pos) {
					printf("Khong co trong mang");
				}
				else {
					printf("gia tri %d o vi tri %d",value,pos);
				}
				break;
			case 5:
				printf("Mang: ");
				for (int i = 0; i < n; i++) {
					printf("%d ",arr[i]);
				}
				break;
				
			default:
				printf("Loi - Vui long nhap lai.");		
		} 
	}while(choice != 6);

	return 0;
}
