#include<stdio.h>
#include<string.h>

typedef struct{
	int day;
	int month;
	int year;
}Birth;
typedef struct{
	char id[100];
	char name[100];
	char phoneNum[100];
	char address[100];
	Birth birth;
}Student;
void hienthimenu(){
	printf("1.Nhap thong tin hoc sinh\n");
	printf("2.Hien thi thong tin hoc sinh\n");
	printf("3.Them sinh vien vao cuoi danh sach\n");
	printf("4.Xoa sinh vien theo ma sinh vien\n");
	printf("5.Cap nhat thong tin sinh vien theo ma sinh vien\n");
	printf("6.Sap xep sinh vien theo ho ten(A-Z)\n");
	printf("7.Tim kiem sinh vien theo ma sinh vien\n");
	printf("8.Thoat\n");
	printf("Nhap vao lua chon cua ban :");
}
Student arr[100];
int length=0;
void enter(){
	printf("Nhap so luong hoc sinh: ");
	scanf("%d",&length);
	getchar();
	for(int i=0;i<length;i++){
		printf("Hoc sinh thu %d\n",i+1);
	printf("Nhap ten hoc sinh: ");
	fgets(arr[i].name,sizeof(arr[i].name),stdin);	
	arr[i].name[strcspn(arr[i].name,"\n")]='\0';
	
	printf("Nhap id hoc sinh: ");
	fgets(arr[i].id,sizeof(arr[i].id),stdin);	
	arr[i].id[strcspn(arr[i].id,"\n")]='\0';
		
		printf("Nhap sdt hoc sinh: ");
	fgets(arr[i].phoneNum,sizeof(arr[i].phoneNum),stdin);	
	arr[i].phoneNum[strcspn(arr[i].phoneNum,"\n")]='\0';
	
	printf("Nhap dia chi hoc sinh: ");
	fgets(arr[i].address,sizeof(arr[i].address),stdin);	
	arr[i].address[strcspn(arr[i].address,"\n")]='\0';
	
	printf("Nhap ngay sinh hoc sinh: ");
	scanf("%d",&arr[i].birth.day);
	printf("Nhap thang sinh hoc sinh: ");
	scanf("%d",&arr[i].birth.month);
	printf("Nhap nam sinh hoc sinh: ");
	scanf("%d",&arr[i].birth.year);
	getchar();
}
}
void display(){
	for(int i=0;i<length;i++){
		printf("Name:%s|ID:%s|Phone:%s|Address:%s|Birth:%d/%d/%d\n",
		arr[i].name,
		arr[i].id,
		arr[i].phoneNum,
		arr[i].address,
		arr[i].birth.day,arr[i].birth.month,arr[i].birth.year);
	}
}
void add(){
		printf("THEM SINH VIEN VAO CUOI MANG");
	printf("\n--- Them hoc sinh moi ---\n");
	printf("Nhap ten hoc sinh: ");
	fgets(arr[length].name,sizeof(arr[length].name),stdin);	
	arr[length].name[strcspn(arr[length].name,"\n")]='\0';
	
	printf("Nhap id hoc sinh: ");
	fgets(arr[length].id,sizeof(arr[length].id),stdin);	
	arr[length].id[strcspn(arr[length].id,"\n")]='\0';
	
	printf("Nhap sdt hoc sinh: ");
	fgets(arr[length].phoneNum,sizeof(arr[length].phoneNum),stdin);	
	arr[length].phoneNum[strcspn(arr[length].phoneNum,"\n")]='\0';
	
	printf("Nhap dia chi hoc sinh: ");
	fgets(arr[length].address,sizeof(arr[length].address),stdin);	
	arr[length].address[strcspn(arr[length].address,"\n")]='\0';
	
	printf("Nhap ngay sinh hoc sinh: ");
	scanf("%d",&arr[length].birth.day);
	printf("Nhap thang sinh hoc sinh: ");
	scanf("%d",&arr[length].birth.month);
	printf("Nhap nam sinh hoc sinh: ");
	scanf("%d",&arr[length].birth.year);
	getchar();
	
	length++;
	printf("Them hoc sinh thanh cong!\n");
}
void deleteStu(){
	char delid[100];
	int found=0;
	printf("Nhap id hoc sinh:");
	scanf("%s",delid);
	getchar();
	for(int i=0;i<length;i++){
		if(strcmp(arr[i].id,delid)==0){
			found=1;
			arr[i]=arr[i+1];
		}
	}
	length--;
	if(!found){
		printf("Khong ton tai sinh vien");
	}
}
void updateStu(){
	char upid[100];
	int found=0;
	printf("Nhap id hoc sinh:\n");
	scanf("%s",upid);
	getchar();
	for(int i=0;i<length;i++){
		if(strcmp(arr[i].id,upid)==0){
			found=1;
			printf("----CAP NHAT SINH VIEN-----\n");
			printf("Nhap ten hoc sinh: ");
	fgets(arr[i].name,sizeof(arr[i].name),stdin);	
	arr[i].name[strcspn(arr[i].name,"\n")]='\0';
	
	printf("Nhap id hoc sinh: ");
	fgets(arr[i].id,sizeof(arr[i].id),stdin);	
	arr[i].id[strcspn(arr[i].id,"\n")]='\0';
	
	printf("Nhap sdt hoc sinh: ");
	fgets(arr[i].phoneNum,sizeof(arr[i].phoneNum),stdin);	
	arr[i].phoneNum[strcspn(arr[i].phoneNum,"\n")]='\0';
	
	printf("Nhap dia chi hoc sinh: ");
	fgets(arr[i].address,sizeof(arr[i].address),stdin);	
	arr[i].address[strcspn(arr[i].address,"\n")]='\0';
	
	printf("Nhap ngay sinh hoc sinh: ");
	scanf("%d",&arr[i].birth.day);
	printf("Nhap thang sinh hoc sinh: ");
	scanf("%d",&arr[i].birth.month);
	printf("Nhap nam sinh hoc sinh: ");
	scanf("%d",&arr[i].birth.year);
	getchar();
	
	printf("Cap nhat hoc sinh thanh cong!\n");

}
	}

	if(!found){
		printf("Khong ton tai sinh vien");
	}
}
void sortByName(){
    for(int i = 0; i < length - 1; i++){
        for(int j = i + 1; j < length; j++){
            if(strcmp(arr[i].name, arr[j].name) > 0){
                Student temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}
void find(){
	char finid[100];
	int found=0;
	printf("Nhap id hoc sinh:");
	scanf("%s",finid);
	getchar();
	for(int i=0;i<length;i++){
		if(strcmp(arr[i].id,finid)==0){
		printf("Name:%s|ID:%s|Phone:%s|Address:%s|Birth:%d/%d/%d\n",
		arr[i].name,
		arr[i].id,
		arr[i].phoneNum,
		arr[i].address,
		arr[i].birth.day,arr[i].birth.month,arr[i].birth.year);
		found=1;
		}
}
if(!found){
	printf("Khong tim thay sinh vien");
}
}
int main(){
	int choice;
	do{
		hienthimenu();
		scanf("%d",&choice);
		getchar();
		switch(choice){
			case 1:
				enter();
				break;
		
		case 2:
			display();
			break;
		
		case 3:
			add();
			break;
		case 4:
			deleteStu();
			break;
		case 5:
			updateStu();
			break;
		case 6:
			sortByName();
			break;
		case 7:
			find();
			break;
			case 8:
				printf("Ket thuc");
				break;
				default:
					printf("Lua chon khong hop le");
		}
	}while(choice!=8);
}

