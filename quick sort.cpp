#include<stdio.h>
void read(int[],int);
void display(int[],int);
void swap(int*,int*);
void quick sort(int[],int,int);
void read(int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
}
void display(int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
	printf("%d\t",&a[i]);
}
void swap(int *x,int *y)
{
	int t=*x;
	*x=*y;
	*y=t;
}
void  quick sort(int a[],int low,int high)
{
	int p,left,right;
	if(low<high)
	{
		p=a[low];left=low+1;
		right=high;
		while(left<right)
		{
	      while(a[left]<p&&left<=right)
	      left++;
	      while(a[right]>p)
	      right++;
	      if(left<right)
	      swap(&a[left],&a[right]);
	    }
	    swap(&a[low],&a[right]);
	    quick sort(a,low,right-1)
	    quick sort(a,right+1,high)
	}
}
int main()
{
	int a[10],n;
	printf("enter number of elements");
	scanf("%d",&n);
	printf("enter array elements:");
	read(a,n);
	printf("before sorting:\n");
	display(a,n);
	quick sort(a,0,n-1);
	printf("\n");
	printf("after sorting");
	display(a,n);
	return 0;
}
