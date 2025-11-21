#include<stdio.h>
#include<string.h>
typedef struct{
	int day;
	int month;
	int year;
}Date;
typedef struct{
	char id[100];
	char guestName[100];
	Date date;
	float total;
	char status[100];
}Order;
	Order od[100];
	int length=0;
void menu(){
	printf("\n-----------MENU-----------\n");
	printf("1.Nhap thong tin don hang\n");
	printf("2.Hien thi thong tin don hang\n");
	printf("3.Cap nhat trang thai don hang\n");
	printf("4.Xoa don hang theo ma don hang\n");
	printf("5.Sap xep don hang theo tong tien\n");
	printf("6.Tim kiem don hang theo ma don hang\n");
	printf("7.Thoat\n");
	printf("Nhap lua chon cua ban");
}
void enterinfo(){
	printf("Nhap so luong don hang\n");
	scanf("%d",&length);
	getchar();
	for(int i=0;i<length;i++){
	printf("Nhap ma don hang\n");
	fgets(od[i].id,sizeof(od[i].id),stdin);
	od[i].id[strcspn(od[i].id,"\n")]='\0';
		printf("Nhap ten khach hang\n");
	fgets(od[i].guestName,sizeof(od[i].guestName),stdin);
	od[i].guestName[strcspn(od[i].guestName,"\n")]='\0';
	printf("Nhap trang thai don hang \n");
	fgets(od[i].status,sizeof(od[i].status,"\n"),stdin);
	od[i].status[strcspn(od[i].status,"\n")]='\0';
		printf("Nhap gia tien cua don hang\n");
	scanf("%f",&od[i].total);
		printf("Nhap ngay dat don hang\n");
		scanf("%d",&od[i].date.day);
		printf("Nhap thang dat don hang\n");
		scanf("%d",&od[i].date.month);
		printf("Nhap nam dat hang\n");
		scanf("%d",&od[i].date.year);
		getchar();
}
}
void display(){
	 if (length < 1) {
        printf("Danh sach san pham trong !\n");
        return;
    }
    printf("_______________Danh Sach San Pham_______________\n");
    for (int i = 0; i < length; i++) {
        printf("ID : %s | Name : %s | Day : %d | Month : %d | Year : %d|Status:%s\n",
               od[i].id, od[i].guestName, od[i].date.day, od[i].date.month, od[i].date.year);
    }
}
void update(){
	char id[100];
	int found=0;
	
	printf("Nhap ma don hang ");
	fgets(id,sizeof(id),stdin);
	id[strcspn(id,"\n")]='\0';
	
	for(int i=0;i<length;i++){
		if(strcmp(od[i].id,id)==0){
			found=1;
				printf("Nhap ma don hang\n");
	fgets(od[i].id,sizeof(od[i].id),stdin);
	od[i].id[strcspn(od[i].id,"\n")]='\0';
		printf("Nhap ten khach hang\n");
	fgets(od[i].guestName,sizeof(od[i].guestName),stdin);
	od[i].guestName[strcspn(od[i].guestName,"\n")]='\0';
		printf("Nhap trang thai don hang \n");
	fgets(od[i].status,sizeof(od[i].status,"\n"),stdin);
	od[i].status[strcspn(od[i].status,"\n")]='\0';
	printf("Nhap gia tien cua don hang\n");
	scanf("%f",&od[i].total);
		printf("Nhap ngay dat don hang\n");
		scanf("%d",&od[i].date.day);
		printf("Nhap thang dat don hang\n");
		scanf("%d",&od[i].date.month);
		printf("Nhap nam dat hang\n");
		scanf("%d",&od[i].date.year);
		getchar();
		printf("Cap nhat don hang thanh cong\n");
		break;
		}
	}
	if(!found){
		printf("Khong thay don hang\n");
	}
}
void del(){
	char id[100];
	int found=0;
	printf("Nhap id don hang");
	scanf("%s",id);
	getchar();
	for(int i=0;i<length;i++){
		if(strcmp(od[i].id,id)==0){
			found=1;
			od[i]=od[i+1];
		}
	length--;
	break;
	}
	printf("Xoa don hang thanh cong\n");
	if(!found){
		printf("Khong tim thay don hang\n");
	}
}
void sort(){
	for(int i=0;i<length;i++){
		for(int j=i+1;j<length;j++){
			if(od[i].total>od[j].total){
				Order tmp=od[i];
				od[i]=od[j];
				od[j]=tmp;
			}
		}
	}
	printf("Sap xep thanh cong\n");
}
void find(){
	char id[100];
	int found=0;
	printf("Nhap ma don hang");
	fgets(id,sizeof(id),stdin);
	id[strcspn(id,"\n")]='\0';
	for(int i=0;i<length;i++){
		if(strcmp(od[i].id,id)==0){
			found=1;
			    printf("ID : %s | Name : %s | Day : %d | Month : %d | Year : %d|Status:%s |Total:%.2f\n",
               od[i].id, od[i].guestName, od[i].date.day, od[i].date.month, od[i].date.year);
               break;
		}		
	}
	if(!found){
		printf("Don hang khong ton tai");
	}
}
int main(){
	int choice;
	do{
		menu();
		scanf("%d",&choice);
		getchar();
		switch(choice){
			case 1:
				enterinfo();
				break;
			case 2:
				display();
				break;
			case 3:
				update();
				break;
			case 4:
				del();
				break;
			case 5:
				sort();
				break;
			case 6:
				find();
				break;
			case 7:
				printf("Ket thuc");
				break;
			default:
				printf("Lua chon khong hop le");
						}
	}while(choice!=7);
}
