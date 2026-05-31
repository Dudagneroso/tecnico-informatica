<?php

    class ContaCorrente{
        private int $numeroConta;
        private string $cliente;
        private float $saldo = 0;
        private float $limite = 500.00;

        public function getNumeroConta():int{
            return $this->numeroConta;
        }

        public function setNumeroConta($numeroConta){
            $this->numeroConta = $numeroConta;
        }

        public function getCliente():int{
            return $this->cliente;
        }

        public function setCliente($cliente){
            $this->cliente = $cliente;
        }

        public function getSaldo():int{
            return $this->saldo;
        }

        public function setSaldo($saldo){
            $this->saldo = $saldo;
        }

        public function getLimite():int{
            return $this->limite;
        }

        public function abrirConta(int $numeroConta, string $cliente):string{
            if($numeroConta != null && $numeroConta != 0 || $cliente != null){
                return "Conta aberta<br>Cliente: ".$cliente."<br>Numero da Conta: ".$numeroConta;
            }else{
                return "Dados inválidos";
            }
        }

        public function consultarSaldo(): string{
            return "Seu saldo atual é: R$".$this->getSaldo();
        }

        public function depositar(float $valor):string{
            $this->setSaldo($this->getSaldo()+$valor);
            return "Você depositou R$".$valor."<br>Novo Saldo: R$".$this->getSaldo();
        }

        public function sacar(float $valor):string{
            echo "Saldo antes do saque R$".$this->getSaldo()."<br>";

            if($valor > 0 || $valor < $this->getSaldo()){
                $this->setSaldo($this->getSaldo()-$valor);
                return "Você sacou R".$valor."<br>Novo Saldo: ".$this->getSaldo();
            }else{
                return "Valor inválido";
            }
        }

        public function fecharConta(){
            $this->setNumeroConta(0);
            $this->setCliente(0);

            if($this->getSaldo() == 0 && $this->getLimite() == 500){
                return "Conta fechada com sucesso!";
            }else{
                return "Não foi possível fechar a conta";
            }

        }
    }