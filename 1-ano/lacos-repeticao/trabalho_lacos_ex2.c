main(){
	
	char letra, letra1, letra2;
	
	//Leitura do dado
	printf("Digite uma letra: ");
	scanf("%c",&letra1);
	
	printf("Digite outra letra: ");
	scanf("%c",&letra2);
	
	for (letra = letra1 ;letra <= letra2; letra++) {
		printf("%c\n", letra, letra2);
	}
	printf("\n\n");
	system("pause"); 
}
