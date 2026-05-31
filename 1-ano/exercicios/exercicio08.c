main(){
	float num, num2, media;
	
	printf("Primeira nota: ");
	scanf("%f",&num);
	printf("Segunda nota: ");
	scanf("%f",&num2);
	
	if(num >= 0){
		if (num <= 10) {
			if (num >= 0) {
				if (num <= 10) {
					
						media = (num + num2) /2;
						printf("\n a media da nota e: %.2f\n\n", media);
						
				} else {
					
						printf("%2f eh maior do que dez!", num2);
				}
			} else {
					printf("%2f eh maior do que zero!", num2);
			}
		}  else{
				printf("%2f eh maior do que dez!", num);
		} else { 
				printf("%2f eh menor do que zero!", num);
		}
		
	
	system("pause");
}
