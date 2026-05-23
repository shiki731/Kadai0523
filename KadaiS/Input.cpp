
#include <iostream>

#include <stdlib.h>
#include <time.h>

int question() 
{
	srand((unsigned int)time(NULL));
	int q = rand() % 10;
	printf("%d\n",q);

	return q;
}

int answer() {
	int A;
	printf("”’l‚ğ“ü—Í\n");
	scanf_s("%d", &A);

	return A;
}