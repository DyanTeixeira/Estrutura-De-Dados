# Sistema de Cadastro de Medicamentos

## 📋 Descrição

Este projeto foi desenvolvido na linguagem **C** e tem como objetivo realizar o cadastro e o gerenciamento de medicamentos utilizando estruturas (`struct`), vetores e ponteiros.

O sistema funciona através de um menu interativo no terminal, permitindo cadastrar, alterar, listar, atualizar e excluir medicamentos.

---

## 🚀 Funcionalidades

- ✅ Cadastrar medicamento
- ✅ Alterar o nome de um medicamento
- ✅ Incrementar a quantidade em estoque
- ✅ Excluir medicamento
- ✅ Listar todos os medicamentos cadastrados
- ✅ Encerrar o programa

---

## 🛠️ Tecnologias utilizadas

- Linguagem C
- Code::Blocks
- GCC (GNU Compiler)

---

## 📂 Estrutura do projeto

```
Estrutura/
│
├── main.c
├── Estrutura.cbp
├── Estrutura.layout
├── Estrutura.depend
├── bin/
└── obj/
```

---

## 🧠 Conceitos utilizados

O projeto aplica diversos conceitos fundamentais da linguagem C, como:

- Struct
- Vetores
- Ponteiros
- Laços de repetição (`while` e `for`)
- Estruturas de decisão (`switch` e `if`)
- Manipulação de strings
- Entrada e saída de dados

---

## ▶️ Como executar

1. Abra o projeto no **Code::Blocks**.
2. Compile utilizando **Build** (F9).
3. Execute o programa.
4. Utilize o menu para gerenciar os medicamentos.

---

## 📌 Menu do sistema

```
===== MENU =====

1 - Inserir medicamento
2 - Alterar nome
3 - Incrementar quantidade
4 - Excluir medicamento
5 - Listar medicamentos
6 - Sair
```

---

## 📖 Exemplo de uso

```
===== MENU =====

1 - Inserir medicamento
2 - Alterar nome
3 - Incrementar quantidade
4 - Excluir medicamento
5 - Listar medicamentos
6 - Sair

Escolha uma opção: 1

Digite o nome do medicamento:
Dipirona

Digite a quantidade:
30

Medicamento cadastrado com sucesso!
```

---

## 📄 Estrutura utilizada

```c
typedef struct {
    char nome[50];
    int quantidade;
} Medicamento;
```

Cada medicamento possui:

- Nome
- Quantidade em estoque

---

## 📚 Objetivo acadêmico

Este projeto foi desenvolvido com finalidade acadêmica para praticar:

- Estruturas de dados em C
- Manipulação de vetores
- Uso de ponteiros
- Organização de código
- Desenvolvimento de aplicações em modo console

---

## 👨‍💻 Autor

**Dyan Gabriel**

Estudante de Engenharia de Software – UniCesumar

---
