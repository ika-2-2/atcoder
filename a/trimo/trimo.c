#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
	char *s;
    int i;
    scanf("%d", &n);
	char *heap;
	heap = malloc(sizeof(char) * n+1);
	scanf("%s", heap);
    for (int i = 0; i < n; i++)
    {
		if(heap[i] != 'o')
		{
			printf("%s", &heap[i]);
			return 0;
		}
    }
	printf("");
	return 0;
}
