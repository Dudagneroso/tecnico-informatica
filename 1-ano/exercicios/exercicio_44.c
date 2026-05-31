main(){
	//Declaração de variaveis
	float altura_d, altura, num_d;
	
	//Leitura de Dados
	printf("Digite a altura dos degraus: ");
	scanf("%f", &altura_d);
	printf("Digite a altura desejada: ");
	scanf("%f", &altura);
	
	//Processamento
	num_d = altura/altura_d;
	
	//Informação
	printf("\n Numero de degraus: %.2f\n\n", num_d);
	
	system("pause");
}
