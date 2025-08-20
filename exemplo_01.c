
#include <stdio.h>
#include <locale.h>

int main()
{
	float peso;
	int idade;
	int cod;
	int soma;

   setlocale(LC_ALL, "Portuguese");



	printf("Digite o seu peso: ");
	scanf("%f", &peso);
	printf("Digite a sua idade: ");
	scanf("%d", &idade);
	printf("Digite o seu código: ");
	scanf("%d", &cod);
	
	soma = idade + cod;
	
	printf("O seu peso é %.2f, sua idade é %d e seu código é %d  soma=%d.\n",peso,idade,cod, soma);
	printf("Fim do programa.\n");
	

	return 0;
}
