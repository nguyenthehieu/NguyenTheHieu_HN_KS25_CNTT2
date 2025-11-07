#include<stdio.h>
#include<math.h>

int main(){
	int choice, size = 0, arr[100], i, j;
	while(1) {
	printf("\n+------------------------MENU--------------------------- +\n");
	printf("|1. Nhap so phan tu va gia tri cho mang                  |\n");
	printf("|2. In ra gia tri cac phan tu trong mang                 |\n");
	printf("|3. Tim gia tri nho nhat va lon nhat                     |\n");
	printf("|4. Tong cac phan tu                                     |\n");
	printf("|5. Them mot phan tu vao cuoi mang                       |\n");
	printf("|6. Xoa phan tu tai vi tri cu the                        |\n");
	printf("|7. Sap xep mang theo thu tu tang dan (Bubble Sort)      |\n");
	printf("|8. Tim kiem phan tu (Linear Search)                     |\n");
	printf("|9. In ra toan bo so nguyen to trong mang                |\n");
	printf("10. Sap xep mang theo thu tu tang dan (Selection sort)   |\n");
	printf("+--------------------------------------------------------+\n");
	
	printf("Nhap lua chon chuc nang: ");
	scanf("%d",&choice);
	
	switch(choice){
		case 1: 
		    printf("Nhap so phan tu cua mang: ");
		    scanf("%d",&size);
		    
		    for(i=0 ; i<size ; i++){
		    	printf("arr[%d] = ", i);
		    	scanf("%d", &arr[i]);
			}
		    break;
		    
		case 2: 
		    if(size == 0){
		    	printf("Mang rong. Vui long nhap du lieu truoc\n");
		    	break;
			}
			printf("Cac gia tri trong mang: "); 
			for ( i = 0 ; i<size ; i++){
				printf(" %d, ", arr[i]);
			}
		    break;
		    
		case 3: 
		    if(size == 0){
		    	printf("Mang rong. Vui long nhap du lieu truoc\n");
		    	break;
			}
			int max = arr[0], min = arr[0];
			for( i = 0 ; i < size ; i++){
				if(arr[i]>max){
				max = arr[i];
				}
				if( arr[i]<min){
					min = arr[i];
				}
			}	
				printf("Gia tri lon nhat la: %d\n", max);
				printf("Gia tri nho nhat la: %d\n", min);
			
		    break;
				
		case 4:
		    if(size == 0){
		    	printf("Mang rong. Vui long nhap du lieu truoc\n");
		    	break;
			} 
			int sum = 0;
			for(i = 0 ; i<size ; i++){
				sum += arr[i];
				
			} printf("Tong phan tu trong mang: %d", sum);
		    break;
		    
		case 5:
		    if(size == 0){
		    	printf("Mang rong. Vui long nhap du lieu truoc\n");
		    	break;
			} 
			int add;
			printf("Nhap gia tri muon them: ");
			scanf("%d", &add);
			arr[size]=add;
			size++;
			printf("Them thanh cong");
		    break;
		    
		case 6:
		    if(size == 0){
		    	printf("Mang rong. Vui long nhap du lieu truoc\n");
		    	break;
			} 
			int deleteNumber;
			printf("Nhap vi tri muon xoa (0->%d): ", size - 1);
			scanf("%d", &deleteNumber);
			
			if(deleteNumber<0 || deleteNumber>=size){
				printf("Khong hop le.\n");
			} else{
				for(int i = deleteNumber ; i < size - 1 ; i++){
				arr[i] = arr[i + 1];
				} 
				size--;
			 	printf("Xoa thanh cong.\n");
			}
		    break;
		    
		case 7:
		    if(size == 0){
		    	printf("Mang rong. Vui long nhap du lieu truoc\n");
		    	break;
			} 
			for (i = 0; i < size - 1; i++) {
                    for (j = 0; j < size - i - 1; j++) {
                        if (arr[j] > arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep tang dan (Bubble Sort)\n");
		    break;
		    
		case 8:
		    if(size == 0){
		    	printf("Mang rong. Vui long nhap du lieu truoc\n");
		    	break;
			}  
			int a, found = 0;
			printf("Nhap phan tu can tim: ");
			scanf("%d", &a);
			
			for(i=0 ; i < size ; i++){
				if(arr[i] == a){
					printf("Tim thay %d tai vi tri %d\n", a, i);
				    found = 1;
				} 
			}
			    if(!found)
				printf("Khong tim thay.\n");
					
		    break;
		    
		case 9:
            if(size == 0){
               printf("Mang rong. Vui long nhap du lieu truoc\n");
               break;
            } 
            
            printf("Cac so nguyen to trong mang: ");
            for(i = 0; i < size; i++){
            int n = arr[i];
            int flag = 1;
            if(n < 2) flag = 0;
              else {
                  for(j = 2; j <= sqrt(n); j++){
                     if(n % j == 0){
                     flag = 0;
                     break;
                    }
                }
            }
            if(flag == 1)
               printf("%d, ", n);
            }
             printf("\n");
             break;

		case 10:
		     if(size == 0){
	                printf("Mang rong. Vui long nhap du lieu truoc\n");
	                break;
	            } 
	            for(i = 0; i < size - 1; i++){
	                int min = i;
	                for(j = i + 1; j < size; j++){
	                    if(arr[j] < arr[min])
	                        min = j;
	                }
	                int temp = arr[i];
	                arr[i] = arr[min];
	                arr[min] = temp;
	            }
	            printf("Mang da duoc sap xep tang dan (Selection Sort)\n");
	            break;
			
		default:
		printf("Lua chon khong hop le.\n");								    
	}
	} 
	
	return 0;

}
