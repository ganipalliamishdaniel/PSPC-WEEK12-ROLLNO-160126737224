//structure and functions
#include<stdio.h>
struct Rectangle
{
	int length;
	int width;
};
int area(struct Rectangle r)
{
	return r.length*r.width;
}
int main()
{
	struct Rectangle r1={10,5};
	printf("Length = %d, Width = %d\n",r1.length,r1.width);
	printf("Area   = %d\n",area(r1));
	return 0;
}
