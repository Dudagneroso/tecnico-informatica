main(){
	//Declaração de váriaveis
	float celsius, kelvin;
	
	//Leitura de Dados
	printf("temperatura (Kelvin)? ");
	scanf("%f",&kelvin);
	
	//Processamento de Dados
	fahrenheit = celsius * (9.0/5.0) + 32.0;
	
	//Informção 
	printf("\n%.2f Celsius correspondem a %.2f Fahrenheit\n\n", celsius, fahrenheit);
	
	system("pause");
}
