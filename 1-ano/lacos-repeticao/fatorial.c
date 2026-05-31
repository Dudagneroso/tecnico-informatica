main(){
	int num, fatorial;
	
	printf("Numero? ");
	scanf("%i", &num);
	
	fatorial = 1;
	
	while(num > 1)
	{
		fatorial = fatorial * num--;
		printf("\nFatorial = %i", fatorial);
	}
	
	
	printf("\n\n");
	system("pause");
}
