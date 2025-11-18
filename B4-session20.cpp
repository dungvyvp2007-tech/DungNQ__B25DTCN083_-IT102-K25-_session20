#include<stdio.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumber[50];
};

int main(){
	int i;
	struct Student student[50];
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
	printf("------------------------------------------------\n");
	for(i=1;i<=5;i++){
		printf("ID sinh vien :%d",i);
		printf("\nTen sinh vien :%s",student[i].name);
		printf("Tuoi sinh vien :%d\n",student[i].age);
		printf("So dien thoai sinh vien :%s\n",student[i].phoneNumber);
	}
}
