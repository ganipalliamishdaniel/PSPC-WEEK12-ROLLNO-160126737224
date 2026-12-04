#include<stdio.h>
int main()
{
	FILE *fp1,*fp2;
	int ch;
	fp1=fopen("source.txt","r");
	fp2=fopen("dest.txt","w");
	if(fp1==NULL || fp2==NULL)
	{
		printf("unable to open the file");
	}
	else
	{
		while((ch=fgetc(fp1))!=EOF)
		{
			fputc(ch,fp2);
		}
		printf("file copied successfully");
		fclose(fp1);
		fclose(fp2);
	}
}
