//basic struture(printing roll number,name and marks)
#include<stdio.h>
struct Student
{
	int roll;
	char name[20];
	float marks;
};
int main()
{
	struct Student s1={224,"Amish",9.5};
	printf("Roll  : %d\n",s1.roll);
	printf("Name  : %s\n",s1.name);
	printf("Marks : %.1f\n",s1.marks);
	return 0;
}
