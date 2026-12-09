#include<stdio.h>
typedef struct
{
	int rollno;
	char name[50];
	float marks;
}student;
void writerecords(const char*filename)
{
	FILE*fp=fopen(filename,"w");
	if(fp==NULL)
	{
		print("error openingthe file for writting.\n");
		return;
	}
	student students[]={
		{101,"anil",85.5},
		{102,"bhavana",91.0},
		{103,"charan",78.5}
		};
	int n=sizeof(students)/sizeof(students[0]);
	for(int i=0;i<n;i++)
	{
		fprintf(fp,"%d%s%.2f\n",students[i].rollno,students[i].name,students[i].marks);
	}
	fclose(fp);
}
void readrecords(const char*filename)
{
	FILE*fp=fopen(filename,"r");
	if(fp==NULL)
	{
		printf("error opening the file for readIng.\n");
		return;
	}
	student student;
	printf("student records:\n");
	while(fscanf(fp,"%d %49s %f",&student.rollno,student.name,&student.marks)==3)
	{
		printf("roll no:%d,name:%s,marks:%.2f\n",student.rollno,student.name,student.marks);
	}
	fclose(fp);
}
int main(void)
{const char*filename="students.txt";
writerecords(filename);
readrecords(filename);
return 0;
}
