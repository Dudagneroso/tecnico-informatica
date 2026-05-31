main(){
	//Declaração de Variaveis 
	float km_h, m_s;
	
	//Leitura de Dados
	printf("Velocidade (m/s)? ");
	scanf("%f",&m_s);
	
	//Processamento de Dados
	km_h = m_s * 3.6;
	
	//Informção 
	printf("\n%.2f m/s correspondem a %.2f km/h\n\n", m_s, km_h);
	
	system("pause");
}
