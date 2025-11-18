#include<stdio.h>

struct Student{
	int age;
	char name[50];
	char phoneNumber[20];
};

int main(){
	int i;
	struct Student student[5];
	
	printf("Thong tin cua 5 sinh vien :\n");
	for (i=1 ; i <=5 ; i++){		
		printf("Nhap ho ten sinh vien %d:",i);
		fgets(student[i].name,sizeof(student[i].name),stdin);
		
		printf("Nhap tuoi sinh vien %d:",i);
		scanf("%d",&student[i].age);	
		fflush(stdin);
		
		printf("Nhap so dien thoai sinh vien %d:",i);
		fgets(student[i].phoneNumber,sizeof(student[i].phoneNumber),stdin);	
		printf("\n");
	}
	printf("------------------------------------------------");
	for(i=1;i<=5;i++){
		printf("\nTen sinh vien :%s",student[i].name);
		printf("Tuoi sinh vien :%d\n",student[i].age);
		printf("So dien thoai sinh vien :%s\n",student[i].phoneNumber);
	}
}
