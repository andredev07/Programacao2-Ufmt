# 📘 Lista 11 — Namespaces e Tratamento de Exceções

## 📖 Sobre a lista

Exercícios sobre organização de código, controle
de escopo, tratamento de erros e desenvolvimento
de aplicações modulares em C++.

## 📚 Conteúdos abordados

- Namespaces
- Namespaces anônimos
- Operador de resolução de escopo (::)
- Funções amigas (friend)
- Tratamento de exceções (try, catch e throw)
- Exceções personalizadas
- Especificador noexcept
- Stack unwinding
- Modularização de programas

## 📂 Exercícios

| Exercício | Descrição | Resolução |
|---|---|---|
| 01 | Namespaces e resolução de conflitos de nomes | [Código](./exerc01.cpp) |
| 02 | Namespace anônimo e ligação interna | [Código](./exerc02.cpp) |
| 03 | Função friend e acesso a atributos privados | [Código](./exerc03.cpp) |
| 04 | Tratamento de exceção na divisão por zero | [Código](./exerc04.cpp) |
| 05 | Exceções personalizadas, noexcept e stack unwinding | [Código](./exerc05.cpp) |
| 06 | Modularização da classe Aluno | [Arquivos](./exerc06/) |
| 07 | Jogo de perguntas com tratamento de exceções | [Arquivos](./exerc07/) |

## 🚀 Como executar

Para exercícios com um único arquivo:

```bash
g++ -std=c++17 exerc01.cpp -o exerc01.exe
```

Para o exercício 06:

```bash
g++ -std=c++17 exerc06/main.cpp exerc06/aluno.cpp -o exerc06.exe
```

Para o exercício 07:

```bash
g++ -std=c++17 exerc07/main.cpp exerc07/Quiz.cpp -o exerc07.exe
```

No Windows, execute o arquivo .exe correspondente.

---

[⬅ Voltar ao repositório principal](../README.md)