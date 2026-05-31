main(){
	//Declaração de Variaveis 
	float km_h, m_s;
	
	//Leitura de Dados
	printf("Velocidade (km/h)? ");
	scanf("%f",&km_h);
	
	//Processamento de Dados
	m_s = km_h/3.6;
	
	//Informção 
	printf("\n%.2f km/h correspondem a %.2f m/s\n\n", km_h, m_s);
	
	system("pause");
}
