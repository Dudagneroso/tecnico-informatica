main(){
	
	int mes;
	char opcao;
	
	do {
		
		printf("\nDigite um numero do mes que voce nasceu: ");
		scanf("%i", &mes);
		
		switch(mes) { // switch = "escolha"
		
			case 1:  printf("\nVoce nasceu em Janeiro.");   break;
			case 2:  printf("\nVoce nasceu em Fevereiro."); break;
			case 3:  printf("\nVoce nasceu em Marco.");     break;
			case 4:  printf("\nVoce nasceu em Abril.");     break;
			case 5:  printf("\nVoce nasceu em Maio.");      break;
			case 6:  printf("\nVoce nasceu em Junho.");     break;
			case 7:  printf("\nVoce nasceu em Julho.");     break;
			case 8:  printf("\nVoce nasceu em Agosto.");    break;
			case 9:  printf("\nVoce nasceu em Setembro.");  break;
			case 10: printf("\nVoce nasceu em Outubro.");   break;
			case 11: printf("\nVoce nasceu em Novembro.");  break;
			case 12: printf("\nVoce nasceu em Dezembro.");  break;
			default: printf("\nOpcao invalida!"); //Mensagem padrão para erros ("alternativo")
			
		}
		
		printf("\nDeseja continuar? S - SIM N - NAO");getchar();
		opcao = getch(); //A função getch() lê um caractere e não exibe na tela
		
	} while (opcao != 'N' && opcao != 'n');
}
