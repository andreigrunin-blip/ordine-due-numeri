#include <stdio.h>
int main()
{
	int num1, num2;
	printf("Inserisci i due numeri: ");
	scanf("%d %d", &num1, &num2);
	if(num1<num2)
	{
		printf("Ordine crescente\n");
	}
	else
	{
		printf("Ordine decrescente");
	}
}
