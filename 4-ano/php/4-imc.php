<?php

    class Pessoa{
        private float $altura;
        private float $peso;

        public function getAltura():float{
            return $this->altura;
        }

        public function setAltura(float $altura){
            $this->altura = $altura;
        }

        public function getPeso():float{
            return $this->peso;
        }

        public function setPeso(float $peso){
            $this->peso = $peso;
        }

        public function calcularImc(string $sexo){
            $imc = $this->getPeso() / pow($this->getAltura(),2);
            echo $this->getAltura()." m<hr>";
            echo $this->getPeso()." Kg<hr>";
            echo $imc." imc<hr>";
            switch ($sexo){
                case "M":
                    if($imc < 20.7){
                        echo "Abaixo do peso";
                    }else if ($imc < 26.4){
                        echo "Peso ideal";
                    }else if($imc < 27.8){
                        echo"Pouco acima do peso";
                    }else if($imc < 31.1){
                        echo "Acima do peso";
                    }else{
                        echo "Obesidade";
                    }
                break;

                case "F": 
                    if($imc < 19.1){
                        echo "Abaixo do peso";
                    }else if ($imc < 25.8){
                        echo "Peso ideal";
                    }else if($imc < 27.3){
                        echo"Pouco acima do peso";
                    }else if($imc < 32.3){
                        echo "Acima do peso";
                    }else{
                        echo "Obesidade";
                    }
                break;
                default: 
                    echo"Digite o sexo novamente";

            }
        }
    }