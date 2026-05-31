main(){
	
	int opcao, num, fatorial;
	
	do {// fazer o que está dentro
		
		printf("Numero? ");
		scanf("%i", &num);//5
		
		fatorial = 1;
		
		while(num > 1)//1 > 1 ? v
		{
			fatorial = fatorial * num--;// 60 * 2 = 120
		}
		
		printf("\nFatorial = %i", fatorial);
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
