//nested structure
#include<stdio.h>
struct Date
{
	int day;
	int month;
	int year;
};
struct Employee
{
	int id;
	char name[20];
	struct Date joining;
};
int main()
{
	struct Employee e={224,"Amish",{15,6,2022}};
	printf("ID      : %d\n",e.id);
	printf("Name    : %s\n",e.name);
	printf("Joining : %d-%d-%d\n",e.joining.day,e.joining.month,e.joining.year);
	return 0;
}
