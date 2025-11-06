#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main(){
	int a[100];
	int n;
	int options;
	char confirm;
	int importedArray = 0;
	int sort = 0;
	

	do{
		printf("|==============================================================|\n");
		printf("|                             MENU                             |\n");
		printf("|==============================================================|\n");
		printf("| 1. Nhap mang va gia tri cua phan tu trong mang               |\n");
		printf("| 2. In mang                                                   |\n");
		printf("| 3. Cac so lon hon gia tri cua phan tu trong mang             |\n");
		printf("| 4. In ra gia tri nho nhat                                    |\n");
		printf("| 5. Them moi mot phan tu trong mang                           |\n");
		printf("| 6. Xoa phan tu theo mot vi tri cu the                        |\n");
		printf("| 7. Sap xep mang theo thu tu tang dan(selection sort)         |\n");
		printf("| 8. Kiem tra su ton tai cua phan tu trong mang(Binary search) |\n");
		printf("| 9. In ra cac phan tu xuat hien dung 2 lan trong mang         |\n");
		printf("|10. In so lan xuat hien cua mot phan tu                       |\n");
		printf("|==============================================================|\n");
		
		
		printf("Hay nhap su lua chon cua ban: ");
		scanf("%d",&options);
		
		switch(options){
			case 1:
				do{
					printf("Nhap vao so phan tu ma ban muon nhap: ");
					scanf("%d",&n);
					if(n < 1 || n > 100){
						printf("Loi! So luong phan tu ban nhap khong hop le! Vui long nhap lai!\n");
						continue;
					}
				}while(n < 1 || n > 100);
				for(int i = 0; i < n; i++){
					printf("arr[%d] = ",i);
					scanf("%d",&a[i]);
				}
				importedArray = 1;
				
				break;
			case 2:
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					printf("Mang sau khi nhap la: \n");
					for(int i = 0; i < n; i++){
						printf("arr[%d] = %d     ",i,a[i]);
					}
				}
				printf("\n\n");
				break;
			case 3:{
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					int sum = 0;
					float average;
					for(int i = 0; i < n;i++){
						sum += a[i];
				}
				average = sum / n;
				printf("Gia tri trung binh cua mang la: %.2f",average);
				printf("\n");
				for(int i = 0; i < n; i++){
					if(a[i] > average){
						printf("arr[%d] = %d",i,a[i]);
					}
				}
				}
			}
			printf("\n\n");
				break;
			case 4:
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					int min = a[0];
					for(int i = 0; i < n; i++){
						if(a[i] < min){
							a[i] = min;
						}
					}
					printf("Phan tu co gia tri nho nhat trong mang la: %d",min);
				}
				printf("\n\n");
				break;
			case 5:
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					int index;
					printf("Nhap vao vi tri ma ban muon chen vao mang: ");
					scanf("%d",&index);
					int value;
					printf("Nhap vao gia tri ma ban muon chen vao mang: ");
					scanf("%d",&value);
					if(index > 100){
						printf("Mang da day! Khong the chen them phan tu!");
					}else{
					
					for(int i = n - 1; i >= index; i++){
						a[i+1] = a[i];
					}
					n++;
					a[index] = value;
					printf("Da them thanh cong phan tu vao trong mang!\n");
					printf("Mang sau khi duoc chen them phan tu la: \n");
					for(int i = 0; i < n; i++){
						printf("arr[%d] = %d     ",i,a[i]);
					}
				}
			}
				printf("\n\n");
				break;
			case 6:
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					int index;
					printf("Nhap vao vi tri ma ban muon xoa: ");
					scanf("%d",&index);
					if(index < 0 || index >= 100){
						printf("Loi! Chi so khong hop le!\n");
					}else{
					
					for(int i = index; i < n-1; i++){
						a[i] = a[i+1];
					}
					n--;
					printf("Da xoa thanh cong phan tu khoi mang!");
					printf("Mang sau khi xoa la: \n");
					for(int i = 0; i < n; i++){
						printf("arr[%d] = %d     ",i,a[i]);
					}
				}
				}
				printf("\n\n");
				break;
			case 7:
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					for(int i = 0; i < n-1; i++){
						int minIndex = i;
						for(int j = i+1; j < n; j++){
							if(a[j] < a[minIndex]){
								minIndex = j;
							}
						}
						int temp = a[i];
						a[i] = a[minIndex];
						a[minIndex] = temp;
						sort = 1;
					}
					printf("Mang sau khi sap xep la(selection sort): \n");
					for(int i = 0; i < n;i++){
						printf("%d   ",a[i]);
					}
				}
				printf("\n\n");
				break;
			case 8:
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					if(sort == 0){
						printf("Mang cua ban chua duoc sap xep! Hay sap xep truoc khi su dung chuc nang tim kiem Binary search!\n");
					}else{
						int left = 0;
						int right = n - 1;
						int mid;
						int flag = 0;
						int key;
						printf("Nhap vao gia tri ma ban muon tim: ");
						scanf("%d",&key);
						while(left <= right){
							mid = left + (right - left)/2;
							if(a[mid] == key){
								flag = 1;
								break;
							}else if(a[mid] < key){
								left = mid + 1;
							}else{
								right = mid - 1;
							}
						}
						if(flag == 0){
							printf("Khong tim thay phan tu %d trong mang",key);
						}else{
							while(mid <= 0 && a[mid] == key){
								mid--;
							}
							mid++;
							printf("Tim thay phan tu %d tai cac vi tri: ");
							while(a[mid] == key){
								printf("arr[%d]   ",mid);
								mid++;
							}
						}
					}
				}
				printf("\n\n");
				break;
			case 9:
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					int count = 0;
					printf("Cac phan tu xuat hien dung hai lan la: \n");
					for(int i = 0; i < n; i++){
						
						for(int j = 0; j < n; j++){
							if(a[i] == a[j]){
								count ++;
								break;
							}
						}
						if(count == 2){
						printf("%d   ",a[i]);
					}	
					}
				}
				printf("\n\n");
				break;
			case 10:
				if(importedArray == 0){
					printf("Mang rong! Ban hay nhap mang truoc khi chon cac tinh nang kha!");
				}else{
					int count = 0;
					int key1;
					printf("Nhap vao phan tu ban muon kiem tra so lan xuat hien la: ");
					scanf("%d",&key1);
					for(int i = 0; i < n; i++){
						
						for(int j = 0; j < n; j++){
						if(a[i] == key1)
								count ++;
								break;
							}
						}
						printf("So lan xuat hien cua phan tu %d la %d lan",key1,count);	
				}
		
				printf("\n\n");
				break;
			default:
				printf("Loi! Ban hay nhap cac chuc nang (1 - 11)!");
				printf("\n\n");
				break;	
		}
		
			printf("Ban co muon tiep tuc hay khong?(Y/N):");
			scanf(" %c",&confirm);
		
		printf("\n\n");
		
	}while(confirm == 'y' || confirm == 'Y');
	printf("THANK FOR USING! GOOD BYE! SEE YOU LATE\n");
	printf("Ket thuc chuong trinh!");
	return 0;
}
