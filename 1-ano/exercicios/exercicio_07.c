main(){
	//Declaração de váriaveis
	float celsius, fahrenheit;
	
	//Leitura de Dados
	printf("temperatura (Fahrenheit)? ");
	scanf("%f",&fahrenheit);
	
	//Processamento de Dados
	celsius = 5.0 * (fahrenheit - 32.0)/9.0;
	
	//Informção 
	printf("\n%.2f Fahrenheit correspondem a %.2f Celsius\n\n", fahrenheit, celsius);
	
	system("pause");
}
