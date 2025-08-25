// Dsa Array Insert Element in begning, End, and Position.

#include<stdio.h>
#define size 5

int arr[size],index=-1,i;

void ins_beg(int x)
{
	if(index < size-1)
	{
		for(i=index;i>=0;i--)
		{
			arr[i+1] = arr[i];
		}
		arr[0] = x;
		index++;
	}
	else
	{
		printf("\nArray is Full!!");
	}
}

void ins_pos(int p, int x)
{
	if(index < size-1)
	{
		p = p-1;
		if(p>=0 && p<=index+1)
		{
			for(i=index;i>=p;i--)
			{
				arr[i+1] = arr[i];
			}
			arr[p] = x;
			index++;
		}
		else
		{
			printf("\nInvalid Position");
		}
	}
	else
	{
		printf("\nArray is Full!!");
	}
}

void ins_end(int x)
{
	if(index < size-1)
	{
		arr[index+1] = x;
		index++;
	}
	else
	{
		printf("\nArray is Full!!");
	}
}

void printArray()
{
	if(index > -1)
	{
		printf("\nElements are : ");
		for(i=0;i<=index;i++)
		{
			printf("%d ",arr[i]);
		}
	}
	else
	{
		printf("Array is Empty!!");
	}
}

int main()
{
	printArray();
	ins_beg(25);
	printArray();
	ins_end(26);
	printArray();
	ins_beg(24);
	printArray();
	ins_pos(2,30);
	printArray();
	ins_pos(5,27);
	printArray();
	ins_pos(4,31);
	printArray();
	return 0;
}
