main(){
	
	int i;
	int notas[5];//declaração de um vetor com 5 elementos
	notas[0] = 4;//inicialização do vetor
	notas[1] = 6;
	notas[2] = 5;
	notas[3] = 4;
	notas[4] = 7;
	//nots[5] = 5; estouro do vetor
	
	for (i = 0; i < 5;i++){
		printf("Nota %i = %i\n",i+1,notas[i]);
	}
}
