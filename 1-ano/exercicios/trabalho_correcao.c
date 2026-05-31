main(){
	//Declaração de Variaveis
	float altura, raio, custo, qtd, area, litro;
	
	//Leitura de Dados
	printf("Altura? ");
	scanf("%f",&altura);
	printf("\nRaio? ");
	scanf("%f",&raio);
	
	//Processamento de Dados
	area = 3.14 * raio * raio + 2 * 3.14 * raio * altura;
	litro = area / 3;
	qtde = litro / 5;
	custo = qtde * 50;
	
	//Informação
}
