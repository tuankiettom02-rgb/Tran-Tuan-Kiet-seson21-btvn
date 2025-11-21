#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
	int id;
	char name;
	char author;
	float price;
}Book;

int main(){
	int n;
	int choice;
	
	do{
		printf("\n************MENU************");
		printf("\n1. Nhap so luong va thong tin sach");
		printf("\n2. Hien thi thong tin sach");
		printf("\n3. Them sach vao vi tri");
		printf("\n4. Xoa sach theo ma sach");
		printf("\n5. Cap nhat thong tin sach theo ma sach");
		printf("\n6. Sap xep sach theo gia (tang | giam)");
		printf("\n7. Tim kiem sach theo ten sach");
		printf("\n8. Thoat");
		
		printf("\nNhap lua chon cua ban: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				break;
			case 2:
				break;
			case 3:
				break;
			case 4:
				break;
			case 5:
				break;
			case 6:
			    break;
			case 7:
				break;
			case 8:
				printf("Ban da thoat!");
				break;
			default:
				printf("Khong co lua chon ban chon!!! Vui long chon lai");
		}
	}while(choice != 8);
}
