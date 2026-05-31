<?php
    class Aluno{
        private $nome;
        private $curso;
        private $ano;
      

        public function getNome():string
        {
            return $this->nome;
        }
        public function getCurso():string
        {
            return $this->curso;
        }
        public function getAno():int
        {
            return $this->ano;
        }
        public function setNome($nome)
        {
            $this->nome=$nome;
        }
        public function setCurso($curso)
        {
            $this->curso=$curso;
        }
        public function setAno($ano)
        {
            $this->ano=$ano;
        }
        public function calcularMediaAritmetica($nota1,$nota2,$nota3,$nota4):float
        {
                return ($nota1 + $nota2 + $nota3 + $nota4)/4;
        }
    }