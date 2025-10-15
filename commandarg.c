#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student
{
	int devc,ds,dlco,chemistry,beee;
	char name[10];
};
int main(int argc,char *argv[])
{
	struct student s;
	int total;
	strcpy(s.name,argv[1]);
	s.devc=atoi(argv[2]);
	s.ds=atoi(argv[3]);
	s.dlco=atoi(argv[4]);
	s.chemistry=atoi(argv[5]);
	s.beee=atoi(argv[6]);
	total=s.devc+s.ds+s.dlco+s.chemistry+s.beee;
	printf("name\tdevc\tds\tdlco\tchemistry\tbeee\n");
	printf("%s\t%d\t%d\t%d\t%d\t%d\t%d",s.name,s.devc,s.ds,s.dlco,s.chemistry,s.beee,total);
	return 0;
}
