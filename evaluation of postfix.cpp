#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<math.h>
#define max 20
void push(int);
int pop();
int peek();
int evaluationofpoatfix(char *);
int stack[max],top=-1;
void push(int n)
{
	top++;
	stack[top]=n;
}
int pop()
{
	int n=stack[top];
	top--;
	return n;
}
int peek()
{
	return stack[top];
}
int evaluationofpostfix(char *ex)
{
	int a=0,c=0,i;
	for(i=0;ex[i]!='\0';i++)
	{
		if(isdigit(ex[i]))
		a++;
		else if(ex[i]=='+'||ex[i]=='-'||ex[i]=='*'||ex[i]=='/'||ex[i]=='%'||ex[i]=='^')
		c++;
	}
	if(a<=c)
	{
		printf("invalid expression\n");
		exit(0);
	}
	for(i=0;ex[i]!='\0';i++)
	{
		if(isdigit(ex[i])||ex[i]=='+'||ex[i]=='-'||ex[i]=='*'||ex[i]=='/'||ex[i]=='%'||ex[i]=='^')
		if(isdigit(ex[i]))
		push(ex[i]-'0');
		else
		{
			int x1,x2;
			x1=pop();
			x2=pop();
			switch(ex[i])
			{
				case '+':push(x2+x1);
				         break;
				case '-':push(x2-x1);
				         break;
				case '*':push(x2*x1);
				         break;
				case '/':push(x2/x1);
				         break;
				case '%':push(x2%x1);
				         break;
				case '^':push(x2^x1);
				         break;
			}
		}

	else
	{
		printf("invalid expression\n");
		exit(0);
	}
}
if(top!=0)
{
	printf("invalid expression\n");
	exit(0);
}
	else
	{
		return stack[top];
	}
}
int main()
{
	char exp[max];
	printf("enter a valid postfix expression:");
	gets(exp);
	printf("result of postfix expression is %d\n",evaluationofpostfix(exp));
	return 0;
}

