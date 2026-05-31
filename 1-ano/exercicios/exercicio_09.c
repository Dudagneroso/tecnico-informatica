main(){
	//Declaração de Variaveis 
	float celsius, kelvin;
	
	//Leitura de Dados
	printf("temperatura (Celsius)? ");
	scanf("%f",&celsius);
	
	//Processamento de Dados
	kelvin = celsius + 273.15;
	
	//Informção 
	printf("\n%.2f Celsius correspondem a %.2f Kelvin\n\n", celsius, kelvin);
	
	system("pause");
}
