#include<stdio.h>
int main()
{
	FILE *fp1,*fp2;
	int ch;
	long size;
	fp1=fopen("file1.txt","r+");
	fp2=fopen("file2.txt","r");
	if(fp1==NULL || fp2==NULL)
	{
		printf("unable to open the file");
	}
	else
	{
		fseek(fp1,0,SEEK_END);
		size=ftell(fp1);
		printf("size of file1 before merging is %ld\n",size);
		while((ch=fgetc(fp2))!=EOF)
		{
			fputc(ch,fp1);
		}
		size=ftell(fp1);
		printf("size of file1 after merging is %ld\n",size);
		fseek(fp1,0,SEEK_SET);
		printf("merged file content:\n");
		while((ch=fgetc(fp1))!=EOF)
		{
			putchar(ch);
		}
		fclose(fp1);
		fclose(fp2);
	}
}
