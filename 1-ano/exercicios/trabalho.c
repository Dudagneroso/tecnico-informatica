main(){
	//Declaração de Variaveis
	float altura, raio, comprimento, pi, custo, quant_latas,base_cilindro, area_lateral;
	
	//Leitura de Dados
	printf("Altura? ");
	scanf("%f",&altura);
	printf("Raio? ");
	scanf("%f",&raio);
	printf("Comprimento? ");
	scanf("%f",&comprimento);
	
	//Processamento de Dados
	pi = 3.14
	area_lateral = (2 * pi * raio * altura);
	base_cilindro = (pi * raio * 2);
	area_cilindro = (area_lateral + base_cilindro);
	
	//Informação
	printf("\n%.2f latas correspondem a %.2f reais \n\n", quant_latas, custo);
	system("pause");
}
