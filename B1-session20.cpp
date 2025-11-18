#include<stdio.h>
#include<string.h>

struct Student{
	int age;
	char name[50];
	char phoneNumber[20];
};

int main(){
	struct Student student;
	strcpy(student.name,"Nguyen Quy Dung");
	student.age = 18;
	strcpy(student.phoneNumber,"0969804710");
	
	printf("Ten hoc sinh :%s\n",student.name);
	printf("Tuoi hoc sinh :%d\n",student.age);
	printf("So dien thoai hoc sinh :%s\n",student.phoneNumber);
}
