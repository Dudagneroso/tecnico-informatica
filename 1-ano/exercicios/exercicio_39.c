main(){
	
	//Declaração de Variaveis
	float p_total, p_1, p_2, p_3; 
	p_total = 780000.00;
	
	//Processamento de Dados
	p_1 = p_total * 46 / 100;
	p_2 = p_total * 32 / 100;
	p_3 = p_total * 22 / 100;
	
	//Informação
	printf("Premio total: R$ %f\n", p_1+p_2+p_3);
	printf("_____________________________\n\n");
	printf("1o. premio: R$ %.2f\n", p_1);
	printf("2o. premio: R$ %.2f\n", p_2);
	printf("3o. premio: R$ %.2f\n\n", p_3);
	
	system("pause");
}
