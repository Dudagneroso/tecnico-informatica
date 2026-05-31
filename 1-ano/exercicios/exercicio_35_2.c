main(){
	//Variáveis de leitura
	double a, b;
	
	//Variáveis calculadas
	double hipotenusa;
	
	//Leitura de Dados
	printf("a? ");
	scanf("%lf", &a);
	printf("\nb? ");
	scanf("%lf", &b);
	
	//processamento de dados
	hipotenusa = sqrt( pow(a,2) + pow(b,2) ); //raiz quadrada da soma dos catetos
	
	//Informação
	printf("\nHipotenusa = %lf\n\n", hipotenusa);
	system("pause");
}
