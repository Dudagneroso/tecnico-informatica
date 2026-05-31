main(){
	//Declaração de váriaveis
	float celsius, fahrenheit;
	
	//Leitura de Dados
	printf("temperatura (Celsius)? ");
	scanf("%f",&celsius);
	
	//Processamento de Dados
	fahrenheit = celsius * (9.0/5.0) + 32.0;
	
	//Informção 
	printf("\n%.2f Celsius correspondem a %.2f Fahrenheit\n\n", celsius, fahrenheit);
	
	system("pause");
}
