//pointer to struture
#include<stdio.h>
struct Book
{
	int id;
	char title[30];
	float price;
};
int main()
{
	struct Book b={1,"C Programming",350.0};
	struct Book *p=&b;
	printf("ID    : %d\n",p->id);
	printf("Title : %s\n",p->title);
	printf("Price : %.1f\n",p->price);
	return 0;
}
