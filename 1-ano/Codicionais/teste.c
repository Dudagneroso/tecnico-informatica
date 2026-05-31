main(){
	
	int opcao;
	int pessoa_fisica = 0;
	
	printf("Opcao? ");
	scanf("%i", &opcao);
	
	switch(opcao){
		case 1: pessoa_fisica= 1; break;
		case 2: printf("Chama funcao"); break;
	}
	
	printf("\n\n");
	printf("Pessoa fisica: %i\n\n", pessoa_fisica);
}
