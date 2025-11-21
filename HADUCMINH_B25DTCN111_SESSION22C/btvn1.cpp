#include<stdio.h>
#include<string.h>

typedef struct{
	char name[50];
	int age;
	float grade;
}Student;
void hienthiMenu(){
	printf("1.Nhap thong tin hoc sinh\n");
	printf("2.Hien thi thong tin hoc sinh\n");
	printf("3.Tinh diem trung binh cua cac hoc sinh\n");
}
void nhapThongtin(Student*arr,int length){
	for(int i=0;i<length;i++){
	printf("Nhap ten hoc sinh ");
	fgets(arr[i].name,sizeof(arr[i].name),stdin);	
	arr[i].name[strcspn(arr[i].name,"\n")]='\0';
	printf("\nNhap diem cua hoc sinh ");
	scanf("%f",&arr[i].grade);
	getchar();
	printf("\nNhap tuoi cua hoc sinh ");
	scanf("%d",&arr[i].age);
	getchar();

}
	
}
void hienThi(Student*sv,int length){
	for(int i = 0 ; i <length ; i++){
		printf("grade : %.2f | Age : %d | Name : %s | \n ",sv[i].grade,sv[i].age, sv[i].name);
	}
}
int average(Student*sv,int length){
	int sum=0;
	for(int i=0;i<length;i++){
		sum+=sv[i].grade;
	}
	return sum/length;
}
int main(){
	Student sv[100];
	int choice;
	int length;	
	printf("Nhap vao lua chon cua minh \n");
	do{	
	hienthiMenu();
	scanf("%d",&choice);
	switch(choice){
	case 1:
		printf("Nhap so luong hoc sinh \n");
		scanf("%d",&length);
		getchar();
		nhapThongtin(sv,length);
		break;
	case 2:
		hienThi(sv,length);
	break;	
	case 3:
		float trungBinh=average(sv,length);
		printf("Diem trung binh cua tat ca hoc sinh la %.2f\n",trungBinh);
		break;]
		case 4:
			printf("Ket thuc chuong trinh");
			break;
		default:
			printf("Vui long nhap lai");
	}	
}while(choice!=4);
}
