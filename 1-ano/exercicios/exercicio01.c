main()
{
	int num, num2;
	
	printf("Numero? ");
	scanf("%i", &num);
	printf("Numero? ");
	scanf("%i", &num2);
	
	if (num > num2) {
	printf("Voce digitou %i", num);
		} else {
		if (num < num2) {
			printf("Voce digitou %i", num2);
			} else {
				printf("Voce digitou %i", num);
			}
	}
	printf("\n\n");
	system("pause");
}
}
