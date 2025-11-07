#include <stdio.h>
#define MAX 100
int main() {
	int arr[MAX];
	int n=0;
	int choice;
	
	do {
		printf("\n===========================Menu=========================*\n");
		printf("1. Nhap so phan tu va gia tri cho mang                  |\n");
		printf("2. In ra cac gia tri cac phan tu trong mang             |\n");
		printf("3. Tim gia tri nho nhat va lon nhat trong mang          |\n");
		printf("4. In ra tong tat ca phan tu                            |\n");
		printf("5. Them vao phan tu cuoi cung                           |\n");
		printf("6. Xoa phan tu tai 1 vi tri cu the                      |\n");
		printf("7. Sap xep theo thu tu tang dan                         |\n");
		printf("8. Tim kiem  phan tu                                    |\n");
		printf("9. In ra toan bo so nguyen to                           |\n");
		printf("10. Sap xep tang dan                                    |\n");
		printf("Moi ban chon chuong trinh                               |\n");
		printf("0. Thoat chuong trinh                                   |\n");
		printf("--------------------------------------------------------*\n");
		scanf("%d",&choice);
			switch (choice)  {
			 case 1: 
				printf ("Nhap so phan tu : ");
				scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                printf("Nhap arr[%d] = ", i);
                scanf("%d", &arr[i]);
            }
            break;
            
             case 2:
        	if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
        	
            printf("Mang: ");
            for (int i = 0; i < n; i++) {
                printf(" arr[%d]=%d ",i, arr[i]);
                if(i< n - 1){
                	printf(",");
				}
            }
            printf("\n");
            break;
            case 3:
            {
                int min = arr[0];
                 int max = arr[0];
                 for (int i = 1; i < n; i++) {
                 if (arr[i] < min) min = arr[i];
                 if (arr[i] > max) max = arr[i];
               }
                 printf("\nGia tri nho nhat: %d", min);
                 printf("\nGia tri lon nhat: %d\n", max);
                break;
 
                 }
            case 4:
			 {
             if (n == 0) {
             printf("Mang chua co du lieu!\n");
             break;
              }

             int tong = 0;
             for (int i = 0; i < n; i++) {
             tong += arr[i];
              }

              printf("Tong cac phan tu trong mang la: %d\n", tong);
             break;
             } 
             case 5: 
        if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
		
		{
        	int pos, value;
            printf("Nhap vi tri muon them (0-%d): ", n);
            scanf("%d", &pos);
            printf("Nhap gia tri muon them: ");
            scanf("%d", &value);

          
            for (int i = n; i > pos; i--) arr[i] = arr[i - 1];
            arr[pos] = value;
            n++;
            printf("Da them thanh cong!\n");
            
            break;
        }

        
        case 6: 
		if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
		{
            int pos;
            printf("Nhap vi tri muon xoa (0-%d): ", n - 1);
            scanf("%d", &pos);

            
            for (int i = pos; i < n - 1; i++) arr[i] = arr[i + 1];
            n--;
            printf("Da xoa thanh cong!\n");
            break;
        }

      
        case 7: 
		if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
		{
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (arr[j] > arr[j + 1]) {
                        int temp = arr[j];
                        arr[j] = arr[j + 1];
                        arr[j + 1] = temp;
                    }
                }
            }
            printf("Da sap xep tang dan!\n");
            break;
        }

        
        case 8: 
		if (n == 0) {
                    printf("Mang chua co du lieu!\n");
                    break;
                }
		{
        	int x, found = 0;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);
            for (int i = 0; i < n; i++) {
                if (arr[i] == x) {
                    printf("Tim thay %d tai vi tri %d\n", x, i);
                    found = 1;
                }
            }
            if (!found) printf("Khong tim thay!\n");
            
            break;
        }
        case 9: {
            if (n == 0) {
        printf("Mang chua co du lieu!\n");
        break;
    }

              printf("Cac so nguyen to trong mang la: ");
             int found = 0;
             for (int i = 0; i < n; i++) {
             int check = 1;
             if (arr[i] < 2)
             check = 0;
             else {
             for (int j = 2; j * j <= arr[i]; j++) {
                if (arr[i] % j == 0) {
                    check = 0;
                    break;
                }
            }
        }

             if (check) {
             printf("%d ", arr[i]);
             found = 1;
        }
    }

             if (!found)
             printf("Khong co so nguyen to nao trong mang!");
             printf("\n");
             break;
            
}
            case 10: 
             if (n == 0) {
             printf("Mang chua co du lieu!\n");
              break;
    }

    
            for (int i = 0; i < n - 1; i++) {
            int min = i;
            for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min]) {
               min = j;
            }
        }

        if (min != i) {
            int temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
    }

    printf("Mang da duoc sap xep tang dan (Selection Sort)!\n");
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    break;

        
    

             case 0:
            printf("Thoat chuong trinh.\n");
            break;

        default:
            printf("Lua chon khong hop le!\n");		
        }
            
			
	
		
	}while (choice != 0);
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
