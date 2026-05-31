main(){
	//Declaração de váriaveis
	float opcao, celsius, fahrenheit;
	
	do {
	
		printf("temperatura (Celsius)? ");
		scanf("%f",&celsius);
	
		fahrenheit = celsius * (9.0/5.0) + 32.0;
		printf("\n%.2f Celsius correspondem a %.2f Fahrenheit\n\n", celsius, fahrenheit);
		printf("\n\n");
		printf("Deseja calcular outra vez? 0 - SAIR 1 - CALCULAR");
		scanf("%i", &opcao);
		system("cls");//limpa a tela
	
	} while(opcao != 0);
	
	printf("\n");
	printf("Encerrando progama...");
	printf("\n\n");
	
	
	system("pause");
}
