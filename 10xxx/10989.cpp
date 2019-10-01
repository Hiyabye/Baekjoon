#include <stdio.h>
int main(void) {
	int i, j, count, num[10001]={0, };
	scanf("%d", &count);
	while (count--) {
		scanf("%d",&i);
		num[i]++;
	}
	for (i=0; i<10001; i++) {
		if (num[i]!=0) {
			for (j=0; j<num[i]; j++)
				printf("%d\n", i);
		}
	}
	return 0;
}