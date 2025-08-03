# 🔢 Conversor de Bases em C

Este é um programa em linguagem C que permite converter números entre diferentes bases numéricas (binária, decimal, hexadecimal, etc). Ele possui uma interface de terminal interativa e suporta conversão **de qualquer base para decimal** e **de decimal para qualquer base**, até base 16.

---

## 🧠 Funcionalidades

- Converter **qualquer base (até 16)** para **decimal**
- Converter **decimal** para **qualquer base (até 16)**
- Suporte completo a números hexadecimais (`A-F` ou `a-f`)
- Interface de menu simples no terminal
- Compatível com sistemas **Windows** e **Linux** (limpar tela/pause com `cls||clear`)

---

## 🚀 Como compilar

Use um compilador C como `gcc`:

``` bash
gcc conversor.c -o conversor
````

---

## ▶️ Como usar

Após compilar, execute o programa:

``` bash
./conversor
```

Você verá um menu como este:

```
**********************************************************************
**                                                                  **
**                         Bemvindo                                 **
**             Escolha uma opcao de conversao.                      **
**                                                                  **
**********************************************************************

    1 - Converter qualquer BASE para DECIMAL;
    2 - Converter DECIMAL para qualquer BASE;
    0 - SAIR do programa;

    Escolha a sua op:
```

Siga as instruções digitando o número desejado.

---

## 🛠 Exemplo de uso

### De hexadecimal para decimal

```
Digite o numero: 1A
Digite a base: 16
Numero convertido: 26
```

### De decimal para binário

```
Digite o numero: 13
Digite a base: 2
Numero convertido: 1101
```

---

## ⚠️ Limitações atuais

* Apenas suporta bases até 16
* Entrada não é validada extensivamente (caracteres inválidos podem dar resultados errados)
* Não suporta frações ou números negativos
* Interface limitada ao terminal

---

## 📌 Futuras melhorias (sugestões)

* Suporte a bases até 36 (`0-9`, `A-Z`)
* Melhor validação de entrada
* Interface gráfica (GUI)
* Suporte a números negativos e fracionários
* Suporte a prefixos como `0x`, `0b`, `0o`

---

## 📄 Licença

Este projeto é de uso livre para fins educacionais. Sinta-se à vontade para modificar e distribuir!

---

## ✍️ Autor

Feito por Gamassaki – para fins de estudo e aprendizado em C.

