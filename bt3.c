#include<stdio.h>
#include<math.h>
#include<limits.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
typedef struct Birthday{
	int day;
	int month;
	int year;
}Birthday;

typedef struct Student{
	char id[50];
	char fullname[50];
	Birthday birthday;
	char address[100];
	char phone[12];
	
}Student;
Student student[max];
int n=0;
void inputstudent();
int checkIdStudent(char id[]);
void showListStudent(Student list[],int n);
void addStudentToLast(Student list[],int *n);
void deleteStudent(Student list[],int *n);
void updateStudent(Student list[],int n);
void sortStudent(Student list[], int n);
void findById(Student list[],int n);
int main()
{
	int op;
	do{
		printf("-----------------MENU-----------------");
		printf("\n1. Thong tin sinh vien");
		printf("\n2. Hien thi thong tin sinh vien");
		printf("\n3. Them sinh vien vao cuoi danh sach ");
		printf("\n4. Xoa sinh vien theo ma sinh vien");
		printf("\n5. Cap nhat thong tin sinh vien theo ma sinh vien");
		printf("\n6. Sap xep sinh vien theo ho ten");
		printf("\n7. Tim kiem sinh vien theo ma sinh vien");
		printf("\n8. Thoat\n");
		printf("Moi ban nhap lua chon: ");
		scanf("%d",&op);
		
		switch(op){
			case 1:inputstudent();
				break;
			case 2:showListStudent(student,n);
				break;
			case 3:addStudentToLast(student,&n);
				break;
			case 4:deleteStudent(student ,&n);
				break;
			case 5:updateStudent(student,n);
				break;
			case 6:sortStudent(student,n);
				break;
			case 7:findById(student, n);
				break;
			case 8:
				printf("cam on ban da su dung, hen gap lai!\n");
				exit(0);
				break;
				
				default:
					printf("lua chon khong hop le\n");
		}
		
	}while(op!=8);

}
void inputstudent(){
	int day,month,year;
	do{
		printf("Nhap so luong sinh vien: ");
		scanf("%d",&n);
		if(n<1||n>max){
			printf("loi\n");
		}
			getchar();	
	}while(n<1||n>max);
	
	for ( int i = 0; i<n; i++){
		printf("Nhap sinh vien thu %d: \n",i+1);
		Student s;
		do{
			printf("Nhap ma sinh vien: ");
			fgets(s.id,sizeof(s.id),stdin);
			s.id[strcspn(s.id, "\n")]='\0';
			
			if(strlen(s.id) == 0){
                printf("Ma sinh vien khong duoc de trong!\n");
            } else if(checkIdStudent(s.id)){
                printf("Ma sinh vien da ton tai!\n");
            }

		}while (checkIdStudent(s.id));
	
		printf("Nhap ten sinh vien: ");
		fgets(s.fullname,sizeof(s.fullname),stdin);
		s.fullname[strcspn(s.fullname, "\n")]='\0';
		
		do{
		printf("Nhap ngay thang nam sinh: ");
		scanf("%d %d %d",&s.birthday.day,&s.birthday.month,&s.birthday.year);
		if(s.birthday.day<1||s.birthday.day>31&&s.birthday.month<1||s.birthday.month>12&&s.birthday.year<1900||s.birthday.year>2025){
			printf("ko hop le");
		}
		}while(s.birthday.day<1||s.birthday.day>31&&s.birthday.month<1||s.birthday.month>12&&s.birthday.year<1900||s.birthday.year>2025);
		getchar();
		
		
		printf("Nhap dia chi sinh vien: ");
		fgets(s.address,sizeof(s.address),stdin);
		s.address[strcspn(s.address,"\n")]='\0';
	
		
		printf("Nhap so dien thoai: ");
		fgets(s.phone,sizeof(s.phone),stdin);
		s.phone[strcspn(s.phone, "\n")]='\0';

		
		student[i]=s;
			
	}
}
int checkIdStudent(char id[]){
	for(int i = 0; i < n; i++){
		if(strcmp(student[i].id,id)==0){
			return 1;
		}
	}
	return 0;
}
void showListStudent(Student list[],int n){
	if(n==0){
		printf("Danh sach trong\n");
	}else {
		printf("Danh sach sinh vien\n");
		for(int i = 0; i < n; i++){
			printf("Stt: %d\n",i+1);
			printf("ID: %s\n",list[i].id);
			printf("Ho va Ten: %s\n",list[i].fullname);
			printf("Ngay thang nam sinh: %d/%d/%d\n",list[i].birthday.day,list[i].birthday.month,list[i].birthday.year);
			printf("Dia chi: %s\n",list[i].address);
			printf("So dien thoai: %s\n",list[i].phone);
		}
	}
}
void addStudentToLast(Student list[],int *n){
	Student s;
	getchar();
	
	printf("Nhap Id: ");
	fgets(s.id,sizeof(s.id),stdin);
	s.id[strcspn(s.id,"\n")]='\0';
	
	printf("Nhap ho va ten sinh vien: ");
	fgets(s.fullname,sizeof(s.fullname),stdin);
	s.fullname[strcspn(s.fullname, "\n")]='\0';
	
	printf("Nhap ngay thang nam sinh: ");
	scanf("%d %d %d",&s.birthday.day,&s.birthday.month,&s.birthday.year);
	getchar();
	
	printf("Nhap dia chi: ");
	fgets(s.address,sizeof(s.address),stdin);
	s.address[strcspn(s.address,"\n")]='\0';
	
	printf("Nhap so dien thoai: ");
	fgets(s.phone,sizeof(s.phone),stdin);
	s.phone[strcspn(s.phone,"\n")]='\0';
	
	list[*n]=s;
	(*n)++;
	printf("Da them thanh cong\n");
}
void deleteStudent(Student list[],int *n){
	if(*n==0){
		printf("Danh sach rong khong the xoa\n");
	}else{
		
	char DelId[50];
	getchar();
	
	printf("Nhap id can xoa: ");
	fgets(DelId,sizeof(DelId),stdin);
	DelId[strcspn(DelId,"\n")]='\0';
	
	int found=-1;
	
	for(int i = 0; i < *n; i++){
		if(strcmp(list[i].id,DelId)==0){
			found=i;
			break;
		}
	}
	if(found==-1){
		printf("khong tim thay sinh vien co id nay\n");
		return;
	}
	for(int i=found;i<*n;i++){
		list[i]=list[i+1];
	}
	(*n)--;
	
	printf("Da xoa phan tu thanh cong\n");
	}
}
void updateStudent(Student list[],int n){
	if(n==0){
		printf("mang trong k the cap nhat\n");
	}else{
		char upId[50];
		getchar();
		
		printf("Nhap ma sinh vien can cap nhat: ");
		fgets(upId,sizeof(upId),stdin);
		upId[strcspn(upId,"\n")]='\0';
		
		int found=-1;
		
		for(int i=0;i<n;i++){
			if(strcmp(list[i].id,upId)==0){
				found=i;
				break;
			}
		}
		if(found==-1){
			printf("khong tim thay sinh vien co id nay\n");
		}
		printf("nhap ho ten moi: ");
		fgets(list[found].fullname,sizeof(list[found].fullname),stdin);
		list[found].fullname[strcspn(list[found].fullname,"\n")]='\0';
		
		printf("nhap ngay thang nam sinh moi: ");
		scanf("%d %d %d",&list[found].birthday.day,&list[found].birthday.month,&list[found].birthday.year);
		getchar();
		
		
		printf("nhap dia chi moi: ");
		fgets(list[found].address,sizeof(list[found].address),stdin);
		list[found].address[strcspn(list[found].address,"\n")]='\0';
		
		printf("nhap so dien thoai moi: ");
		fgets(list[found].phone,sizeof(list[found].phone),stdin);
		list[found].phone[strcspn(list[found].phone,"\n")]='\0';
		
		printf("Cap nhat thanh cong\n");
	}
}
void sortStudent(Student list[], int n){
	if(n==0){
		printf("danh sach trong khong the sap xep");
		
	}else{
		
		for(int i=0;i<n-1;i++){
			for(int j=1+i;j<n;j++){
				if(strcmp(list[i].fullname,list[j].fullname)>0){
					Student temp=list[i];
					list[i]=list[j];
					list[j]=temp;
				}
			}
		}
	}
	printf("Sap xep thanh cong\n");
}	
void findById(Student list[],int n){
	if(n==0){
		printf("mang rong, khong the tim\n");
		
	}else{
		char findId[50];
		getchar();
		printf("Nhap ma sinh vien can tim: ");
		fgets(findId,sizeof(findId),stdin);
		findId[strcspn(findId,"\n")]='\0';
		
		int found=-1;
		
		for(int i=0;i<n;i++){
			if(strcmp(list[i].id,findId)==0){
				found=i;
				break;
			}
		}
		if(found==-1){
			printf("khong tim thay sinh vien co id nay\n");
		}else{
			printf("tim thay sinh vien\n");
		}
	}
}
