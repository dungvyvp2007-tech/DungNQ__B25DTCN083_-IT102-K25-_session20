#include<stdio.h>

struct Student{
	int age;
	char name[50];
	char phoneNumber[20];
};

int main(){
	struct Student student;
	
	printf("Nhap ho ten hoc sinh :");
	fgets(student.name,sizeof(student.name),stdin);
	
	printf("Nhap tuoi hoc sinh :");
	scanf("%d",&student.age);	
	fflush(stdin);
	
	printf("Nhap so dien thoai hoc sinh :");
	fgets(student.phoneNumber,sizeof(student.phoneNumber),stdin);	
	
	printf("\nTen hoc sinh :%s",student.name);
	printf("Tuoi hoc sinh :%d\n",student.age);
	printf("So dien thoai hoc sinh :%s\n",student.phoneNumber);
}
