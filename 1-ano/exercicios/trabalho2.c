main(){
	
	int dia;
	char opcao;
	
	do {
		
		printf("\nDigite um numero do dia da semana: ");
		scanf("%i", &dia);
		
		switch(dia) { // switch = "escolha"
		
			case 1:  printf("\nEh Domingo.");   break;
			case 2:  printf("\nEh segunda-feira."); break;
			case 3:  printf("\nEh terca-feira.");     break;
			case 4:  printf("\nEh quarta-feira.");     break;
			case 5:  printf("\nEh quinta-feira.");      break;
			case 6:  printf("\nEh sexta-feira.");     break;
			case 7:  printf("\nEh sabado.");     break;
			default: printf("\nOpcao invalida!"); //Mensagem padrão para erros ("alternativo")
			
		}
		
		printf("\nDeseja continuar? S - SIM N - NAO");getchar();
		opcao = getch(); //A função getch() lê um caractere e não exibe na tela
		
	} while (opcao != 'N' && opcao != 'n');
}
