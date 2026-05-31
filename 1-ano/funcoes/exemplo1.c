/*
** Esta é uma função sem retorno e sem parâmetros
*/
void olaMundo();//Assinatura ou protótipo

main() {
	int i;
	
	for(i = 0; i < 10; i++) {
		
		olaMundo();//Chama função
		
	}
}
//Implementação (codificação)
void olaMundo(){
	printf("Ola Mundo!\n");
}

