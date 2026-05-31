/* Função para somar dois números inteiros (sem retorno)
** Autor: André
** Data: 22/10/2018
** Alteração:
*/

int soma(int a, int b); //Assinatura

main(){
	int a, b;
	printf("a? ");
	scanf("%i", &a);
	printf("\nb?");
	scanf("%i", &b);
	soma(a,b);// Chama a função soma
	
}
int soma(int a, int b) {//Implementação (codificação)
	int soma;
	soma = a + b;
	printf("%i + %i = %i\n", a, b, soma);
}
