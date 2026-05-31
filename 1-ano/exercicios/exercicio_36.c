main(){
	//Declaração de Variaveis
	float altura, raio, volume, pi;
	
	//Leitura de Dados
	printf("Digite a altura: ");
	scanf("%f", &altura);
	printf("Digite o raio: ");
	scanf("%f", &raio);
	
	//Processamento
	pi = 3.141592;
	volume = pi * (raio * raio) * altura;
	
	//Informação
	printf("\n O volume do cilindro: %.2f\n\n", volume);
	
	system("pause");
}
