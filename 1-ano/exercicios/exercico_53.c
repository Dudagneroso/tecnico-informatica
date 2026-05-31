main(){
	//Declaração de variáveis
	float comprimento, largura, p, custo;
	
	//Leitura de dados
	printf("Comprimento? ");
	scanf("%f", &comprimento);	
	printf("Largura? ");
	scanf("%f", &largura);	
	printf("Preco? ");
	scanf("%f", &p);	

	//Processamento
	custo = (comprimento * largura) * p;
	
	//Informação
	printf("\nO Custo: %.2f\n", custo);
		
	system("pause");
}
