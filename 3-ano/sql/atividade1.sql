create database atividade1;

use atividade1;

create table funcionários (
codfunc varchar(6),
cpf varchar(11),
nome varchar(30),
endereco varchar(60),
telefone varchar(15),
salario int,
primary key(codfunc));

create table empresa (
codemp varchar(6),
cnpj varchar(14),
razaosocial varchar(30),
endereco varchar(60),
qtdempregados int,
primary key(codemp));

create table produto (
codprod varchar(6),
descricao varchar(30),
preco int,
peso int,
datadeaquisicao varchar(15),
primary key(codprod));