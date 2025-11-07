#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
	int arr[100];
	int n = 0;
	int choice;
	int sorted = 0;
    do{
		printf("\n=====================MENU=====================\n");
		printf("1. Nhap so luong phan tu cua mang va gia tri tung phan tu cua ,acua mang\n");
		printf("2. In mang\n");	
		printf("3. tinh Tong binh phuong cua tat ca phan tu trong mang\n");
		printf("4. gia tri nho nhat cua cac phan tu trong mang\n");
		printf("5. Them moi mot phan tu vao dau bnag\n");	
		printf("6. Xoa phan tu tai mot vi tri cu the\n");
		printf("7. Sap xep mang theo thu tu giam dan(insertion sort)\n");
		printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
		printf("9. In ra cac phan tu xuat hien 1 lan trong mang\n");
		printf("10.Cap nhat tat ca so am trong mang thanh so doi cua no\n");
		printf("11.Thoat\n");
		printf("\n==============================================\n");
		printf("Moi ban nhap lua chon: \n");
		scanf("%d",&choice);
		
		switch (choice){
			case 1:{
				printf("nhap so phan tu n:");
				scanf("%d",&n);
				if(n <= 0 || n > 100){
					printf("so phan tu khong hop le \n");
					n = 0;
					break;
				}
				printf("\n");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				sorted = 0;
				break;
			}
			case 2:{
				if(n == 0){
					printf("mang rong\n");
				}
				printf("mang hien tai:\n");
				for(int i = 0; i < n;i++){
					printf(" arr[%d] = %d\n",i,arr[i]);
				}
				break;
			}
			case 3:{
				if(n==0){
					printf("mang rong\n");
				}
				int sum=0;
				for(int i=1;i<n;i++){
					sum+=pow(arr[i],2);
				}
				printf("Tong binh phuong cua cac gia tri trong mang la:\n");
				break;
		    }
		    case 4:{
		    	if(n==0){
		    		printf("mang rong\n");
				}
				break;
			}
			case 5:{
				if(n==0){
					printf("mang rong\n");
				}
				if (n >= 100) {
                    printf("Mang da day, khong the them!\n");
                    break;
                }
                int x;
                printf("Nhap phan tu muon them vao dau mang: ");
                scanf("%d", &x);
                for (int i = n; i > 0; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[0] = x;
                n++;
                printf("Da them phan tu %d vao dau mang!\n", x);
				break;
			}
			case 6:{
				if(n==0){
					printf("mang rong\n");
				}
				int pos;
                printf("Nhap vi tri can xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++)
                        arr[i] = arr[i + 1];
                    n--;
                    printf("Da xoa phan tu tai vi tri %d\n", pos);
                }
				break;
			}
			case 7:{
				if(n==0){
					printf("mang rong\n");
				}
				for(int i = 1;i < n;i++){
					int key = arr[i];
					int j = i -1;
					while(j >= 0 && arr[j] < key){
						arr[j + 1] = arr[j];
							j--;
					}
							arr[j + 1] = key;
		       }
				printf("mang da duoc sap xep theo thu tu giam dan ( insertion sort ) \n");
				sorted = 1;
				printf("mang sau khi sap xep giam dan:\n");
				for(int i=0;i<n;i++){
					printf("arr[%d]=%d\n",i,arr[i]);
				}
				break;
			}
			case 8:{
				if(n==0){
					printf("mang rong\n");
				}
				int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                for (int i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        sorted = 1;
                    }
                }
                if (!sorted){
                	printf("Khong tim thay %d trong mang!\n", x);
				}
				break;
			}
			case 9:{
				if(n==0){
					printf("mang rong\n");
				}
				printf("Cac phan tu chi xuat hien 1 lan: ");
                for (int i = 0; i < n; i++) {
                    int count = 0;
                    for (int j = 0; j < n; j++) {
                        if (arr[i] == arr[j]){
                        	count++;
						}
                    }
                    if (count == 1){
                    	printf("%d ", arr[i]);
					}
                }
                printf("\n");
				break;
			}
			case 10:{
				if(n==0){
					printf("mang rong\n");
				}
				break;
			}
			case 11:{
				printf("Thoat chuong trinh!");
				break;
			}
			default:
                printf("Lua chon khong hop le-Vui long nhap lai lua chon cua ban!\n");
        }
		
	}while (choice!=10);
	return 0;
}
