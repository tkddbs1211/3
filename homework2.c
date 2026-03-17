
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main()
{	

	float a;
	unsigned int b;
	printf("과제 1) 입력\n");
	scanf("%f", &a);

	b = *(unsigned int*)&a;

	unsigned int bu = (b >> 31) & 0 * 1;
	unsigned int gi = (b >> 23) & 0xFF;
	unsigned int ga = b & 0x7FFFFF;

	printf("%d/", bu);

	for (int i = 7; i >= 0; i--)
	{
		printf("%u", (gi >> i) & 1);
		if (i == 4)
		{
			printf(" ");
		}
	}

	printf("/");

	for (int i = 22; i >= 0; i--)
	{
		printf("%u", (ga >> i) & 1);
		if ((22 - i + 1) % 4 == 0 && i != 0)
		{
			printf(" ");
		}
	}

	return 0;
}