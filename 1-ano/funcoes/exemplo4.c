/* Função para somar dois números inteiros (com retorno)
** Autor: André
** Data: 22/10/2018
** Alteração:
*/

int soma(int a, int b); //Assinatura

main(){
	int a, b, resultado;
	printf("a? ");
	scanf("%i", &a);
	printf("\nb?");
	scanf("%i", &b);
	resultado = soma(a,b);// Chama a função soma
	printf("%i + %i = %i\n", a, b, resultado);
	
}

int soma(int a, int b) {//Implementação (codificação)
	return a + b;
}
