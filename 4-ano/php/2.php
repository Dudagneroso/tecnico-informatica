<?php

class Triangulo{
    private $lado1;
    private $lado2;
    private $lado3;

    public function getLado1():int
    {
        return $this->lado1;
    }
    public function getLado2():int
    {
        return $this->lado2;
    }
    public function getLado3():int
    {
        return $this->lado3;
    }
    
    public function setLado1($lado1)
    {
        $this->lado1 = $lado1; 
    }
    public function setLado2($lado2)
    {
        $this->lado2 = $lado2; 
    }
    public function setLado3($lado3)
    {
        $this->lado3 = $lado3;
    }

    public function classificarTriangulo():string
    {
            if (($this->lado1 < $this->lado2 + $this->lado3) and ($this->lado2 < $this->lado1 + $this->lado3) 
            and ($this->lado3 < $this->lado1 + $this->lado2)) {

                if (($this->lado1 == $this->lado2) and ($this->lado2 == $this->lado3)) {
                    
                    return "Compõe um triângulo EQUILÁTERO.";

                } elseif (($this->lado1 == $this->lado2) or ($this->lado1 == $this->lado3) or ($this->lado2 == $this->lado3)) {

                    return "Compõe um triângulo ISÓSCELES.";

                } else {

                    return "Compõe um triângulo ESCALENO.";

                }

             } else {

                return "Não compõe um triângulo";

             }

        }
    }