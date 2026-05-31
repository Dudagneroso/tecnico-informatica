/*
** Esta é uma função sem retorno ("vazia") e COM parâmetros ("argumentos")
*/
void soma(int a, int b); //Assinatura

main() {
	
	int a, b;
	printf("a? ");
	scanf("%i", &a);
	printf("\nb?");
	scanf("%i", &b);
	
	soma(a, b);//Chamada a função
	
}

void soma(int a, int b){//Implementação
	
	printf("\n%i + %i = %i", a, b , a+b);
}
