#include<stdio.h>
int main()
{
	FILE *fp;
	int ch;
	fp=fopen("output.txt","r");
	if(fp==NULL)
	{
		printf("unable to open the file");
	}
	else
	{
		while((ch=fgetc(fp))!=EOF)
		{
			putchar(ch);
		}
		fclose(fp);
	}
}
