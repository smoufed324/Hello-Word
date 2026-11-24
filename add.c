#include <stdio.h>

int main(void){
    int x, y;
    int sum;
    int rem;// remainder
     float div;

    printf("Geben Sie den ersten Wert ein: ");
    scanf("%d", &x); 
    printf("Geben Sie den zweiten Wert ein: ");
    scanf("%d", &y);
    sum = x + y;
    div = (float)x / (float)y;
    rem = x % y;
     printf("der wert von x+y:%d\n", sum);
    printf("der wert von x/y:%.2f\n", div);
    div = x / y;
	printf("der wert von x/y:%d\n", div);
    printf("der wert von x/y:%d\n",x/y);
    printf("der wert von x%%y:%d\n", rem);
	return 0;
}
