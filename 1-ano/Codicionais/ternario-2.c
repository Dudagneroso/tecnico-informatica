main(){
	float media;
	
	printf("Media? ");
	scanf("%f", &media);
	
	//Operador ternário => "?"
	//(condição) ? verdadeiro : falso;
	(media >= 6) ? printf("\nAPROVADO\n") : printf("\nREPROVADO\n");
}
