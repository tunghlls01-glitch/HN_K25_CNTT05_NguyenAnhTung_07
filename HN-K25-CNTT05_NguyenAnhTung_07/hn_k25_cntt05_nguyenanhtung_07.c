#include<stdio.h>
int main(){
	int choice;
	int array[100];
	int size;
	int index, value;
	int sum;
	int key, j;
	int count;
	do{
	printf("\n1. Nhap so luong phan tu va gia tri tung phan cho mang \n");
	printf("2. In ra gia tri cac phan tu trong mang \n");
	printf("3. Tinh tong binh phuong cua tat ca phan tu trong mang \n");
	printf("4. In ra gia tri nho nhat cua cac phan tu trong mang \n");
	printf("5. Them moi mot phan tu vao dau mang \n");
	printf("6. Xoa phan tu tai mot vi tri cu the \n");
	printf("7. Sap xep mang theo thu tu giam dan \n");
	printf("8. Kiem tra su ton tai cua phan tu trong mang \n");
	printf("9. In ra cac phan tu xuat hien dung 1 lan trong mang \n");
	printf("10. Cap nhat tat ca so am trong mang thanh so doi cua no \n");
	printf("11. Thoat khoi menu \n");
	printf("Nhap lenh ban muon thuc hien: ");
	scanf("%d", &choice);
	
	switch(choice){
		case 1: 
			printf("Nhap so phan tu: ");
			scanf("%d", &size);
			for(int i = 0; i < size; i++){
				printf("Nhap array[%d]: ", i);
				scanf("%d", &array[i]);
			}
		break;
		
		case 2:
			for(int i = 0; i < size; i++){
				printf("array[%d]: %d \n", i, array[i]);
			}
		break;
		
		case 3: 
			for(int i = 0; i < size; i++){
				sum = sum + array[i]*array[i];
			}
		printf("Tong binh phuong cac phan tu trong mang: %d", sum);
		break;
		
		case 5:
			index = 0;
			printf("Nhap gia tri muon them: ");
			scanf("%d", &value);
			for(int i = size; i > index;i--){
				array[i] = array[i - 1];
			}
			size++;
			array[index] = value;
		break;
		
		case 6: 
			printf("vi tri muon xoa: ");
			scanf("%d", &index);
			for(int i = index; i < size ;i++){
				array[i] = array[i + 1];
			}
			size--;	
		break;
		
		case 7: 
			for(int i = 0; i < size; i++){
				key = array[i];
				j = i - 1;
			while(j >= 0 && array[j] < key){
				array[j+1] = array[j];
				j--;
			}
				array[j+1] = key;
			}
		break;
		
		case 8:
			printf("nhap phan tu ban muon tim: ");
			scanf("%d", &value);
			for(int i = 0; i < size; i++){
				if(array[i] == value){
					printf("%d o vi tri %d", value, i);
					return;
				} 
				if(array[i] != value){
					printf("khong co trong mang");
					return;
				}
			}
		break;
		
		case 9:
			if ( size == 0){
				printf("Mang rong");
			} else{
				printf("Cac phan tu xuat hien dung 1 lan la: ");
			for (int i = 0; i < size; i++){
				for(int j = 0; j < size;j++){
				if(array[i] = array[j]){
				count++;
				}
			}
		}
		printf("%d", count);
	}
		break;
					
		case 10: 
			for(int i = 0; i < size; i++){
				if(array[i] < 0){
					array[i]=array[i] * (- 1);
				} 
			}	
		break;
			
	}
	}while(choice != 11);
	printf("Good bye");
	
	return 0;
}
