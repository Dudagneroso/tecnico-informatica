<?php

class Triangulo {

    //Atributos
    private $lado1;
    private $lado2;
    private $lado3;

    //Métodos Getters e Setters
   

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
        if ($this->$lado1 == $this->$lado2 == $this->$lado3) {
        echo "Este é um triângulo equilátero";
        }

        else if (($this->$lado1 == $this->$lado2)||($this->$lado2 == $this->$lado3)||($this->$lado3 == $this->$lado1)) {
        echo "Este é um triângulo isósceles";
        }

        else if ($this->$lado1 != $this->$lado2 != $this->$lado3){
        echo "Este é um triângulo escaleno"
        }

        else {
            echo "Este não é um triângulo"
        }

    }



}