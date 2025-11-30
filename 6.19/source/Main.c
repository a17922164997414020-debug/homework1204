#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, a, b, c,d, e,f, g;
    int aa[13]={ 0 };
	srand(time(NULL));
    for (c = 1; c <= 36000; c++)
    {
        b = (rand() % 6) + 1;
        a = (rand() % 6) + 1;
        n = b + a;
        aa[n]++;
    }

    for (c = 2; c <= 12; c++)
    {
		printf("the number %d of occurrences is %d\n", c, aa[c]);
    }
    system("pause");
    return 0;
}