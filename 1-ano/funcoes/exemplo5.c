float multicacao(float f1, float f2);
float divisao(float d, float e);//Tratar os casos de divisão por zero
float adicao(float f, float g);
float subtracao(float h, float i);
int modulo(int j, int k);

main(){
	
	float n1, n2, resultado;
	
	do {
		printf("Escolha uma opcao: ");
		printf("\n1 - Somar");
		printf("\n2 - Subtrair");
		printf("\n3 - Multiplicar");
		printf("\n4 - Dividir");
		printf("\n5 - Resto da divisao");
		printf("\n0 - Sair");
		scanf("%i", &opcao);
		if (opcao != 0){
			
			printf("1° numero: ");
			scanf("%f", &n1)
			printf("2° numero: ");
			scanf("%f", &n2)
		
		switch (opcao) {
			//Selecionar as operações
			case 1: adicao(n1, n2) ; break;
			case 2: subtracao(n1, n2) ; break;
			case 3: multiplicacao(n1, n2) ; break;
			case 4: divisao(n1, n2) ; break;
			case 5: ; break;
			default: printf("\Opcao invalida!");
		}
	} else {
		printf("Ok... encerrando programa.");
	
	}
	} while (opcao != 0);
	
}
