main(){
	
	int num  = 0;
	printf ("%i eh um belo numero\n", num ); //0
	printf ("%i eh um belo numero\n", num++); //0
	printf ("%i eh um belo numero\n", num ); //1
	
	num  = 0;
		
	printf ("%i eh um belo numero\n", num ); //0
	printf ("%i eh um belo numero\n", ++num); //1
	printf ("%i eh um belo numero\n", num ); //1
	
	num = 0;
	 
	printf ("%i eh um belo numero\n", num ); //0
	printf ("%i eh um belo numero\n", ++num); //1
	printf ("%i eh um belo numero\n", num ); //1
	system("pause");
}
