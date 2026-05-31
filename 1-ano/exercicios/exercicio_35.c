main(){
	//Variáveis de leitura
	double a, b;
	
	//Variáveis calculadas
	double hipotenusa, soma;
	
	//Leitura de Dados
	printf("a? ");
	scanf("%lf", &a);
	printf("\nb? ");
	scanf("%lf", &b);
	
	//processamento de dados
	a = pow(a,2);// a elevado ao quadrado
	b = pow(b,2);// b elevado ao quadrado
	soma = a + b;//soma dos quadrados
	hipotenusa = sqrt(soma); //raiz quadrada da soma dos catetos
	
	//Informação
	printf("\nHipotenusa = %lf\n\n", hipotenusa);
	system("pause");
}
