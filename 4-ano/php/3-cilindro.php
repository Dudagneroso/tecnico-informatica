<?php

    class Cilindro{
        private $altura;
        private $raio;
       
        //Construtor 
        public function __construct($altura,$raio)
        {
            $this->altura = $altura;
            $this->raio = $raio;
        }

        public function areaBase():float 
        {
            //Ab = π.r2
            return $pi * $this->raio * $this->raio;
        }
        public function areaLateral():float
        {
             //Al = 2.π.r.h
            $pi = 3.14;

            return 2 * $pi * $this->raio * $this->altura;
        }
        public function areaTotal($areaBase, $areaLateral):float
            {
            return $areaBase + $areaLateral;
            }
            public function calcularLitros($area_total_cilindro):float        
        {
            // A quantidade total de litros é dada pela area total do cilindro / 3
            
            return $area_total_cilindro / 3;
        }

        public function calcularLatas($litros):float        
        {
           
             //A quantidade de latas é dada pela quantidade total de litros / 5 
          
            return $litros / 5;
        }

        public function calcularCusto($latas,$preco):float 
        {
            
                 // O custo é dado pela quantidade de latas * preço da lata de tinta; 
                
                return $latas * $preco;
        }
        
    }