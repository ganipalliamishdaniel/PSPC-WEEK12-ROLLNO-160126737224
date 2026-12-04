#include<stdio.h>
int main()
{
	FILE *fp;
	int ch;
	fp=fopen("output.txt","w");
	if(fp==NULL)
	{
		printf("unable to open the file");
	}
	else
	{
		printf("enter the text (ctrl+d to stop, ctrl+z then enter in windows):\n");
		while((ch=getchar())!=EOF)
		{
			fputc(ch,fp);
		}
		printf("text stored in file successfully");
		fclose(fp);
	}
}
