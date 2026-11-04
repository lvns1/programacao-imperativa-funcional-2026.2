# CESAR School — Graduação Tecnológica em Análise e Desenvolvimento de Sistemas (ADS)
## Disciplina: Programação Imperativa e Funcional (PIF) — 2026.2
## Discente: Lucas Vinícius Nascimento Silva
### Docente: Prof. Danilo Farias Soares da Silva
#### Resolução Oficial da Parte I: Questões Teóricas e Analíticas (Capítulo 4 — Comandos de Decisão)

---

### Questão 01. Avaliação de Expressões Condicionais e Atribuição vs. Igualdade

#### a) Efeito de `if (x = 0)` em vez de `if (x == 0)`:
* `=` é o operador de **atribuição**, e não de comparação. A expressão `x = 0` armazena o valor $0$ em `x` (o valor anterior de `x` é **perdido**) e o resultado da expressão de atribuição é o próprio valor atribuído, ou seja, $0$.
* Como $0$ é interpretado como **falso**, o bloco do `if` **nunca** é executado; se houver `else`, é sempre o bloco do `else` que roda, independentemente do valor que `x` tinha antes.
* É um **erro de lógica**, não de compilação: o código compila normalmente (compiladores como o GCC apenas emitem um *warning* com `-Wall`, sugerindo parênteses extras).

#### b) Interpretação de valores numéricos na condição do `if`:
* A linguagem C (ANSI C / C89) **não possui um tipo booleano nativo**. Qualquer expressão numérica (inteira ou real) pode ser usada como condição.
* **Falso:** o valor da expressão é exatamente **zero** (`0`, `0.0`, ponteiro nulo).
* **Verdadeiro:** **qualquer valor diferente de zero** (positivo ou negativo, inteiro ou real, ex.: `1`, `-5`, `0.001`).
* Os operadores relacionais e lógicos (`==`, `<`, `&&`, `!`, ...) sempre produzem como resultado o inteiro `1` (verdadeiro) ou `0` (falso).

#### c) Análise de `if (x = -5)`:
* A atribuição armazena $-5$ em `x` e a expressão inteira vale $-5$.
* Como $-5 \neq 0$, pelo padrão ANSI C a condição é considerada **verdadeira**, e o bloco associado ao `if` **será executado** — sempre, qualquer que fosse o valor anterior de `x`.

---

### Questão 02. Associação do Comando `else` e Aninhamento de Decisões

#### a) Mensagem impressa:
```
Opção B
```
* Apesar da indentação sugerir que o `else` pertence ao `if (x > 10)`, ele está associado ao `if (y > 10)` (o mais interno).
* Execução: `x > 10` → $15 > 10$ é **verdadeiro**, entra no `if` interno; `y > 10` → $5 > 10$ é **falso**, então executa o `else` interno e imprime **"Opção B"**.
* Ou seja, a Opção B **é exibida**, mas pelo motivo "errado" (x > 10 e y <= 10), e não quando x <= 10 como o programador pretendia. Esse problema é conhecido como ***dangling else***.

#### b) Regra oficial de associação do `else`:
Em código sem chaves, **o `else` é sempre associado ao `if` mais próximo (imediatamente anterior) dentro do mesmo bloco que ainda não possui um `else`**. A indentação é ignorada pelo compilador; apenas as chaves `{ }` alteram essa associação.

#### c) Código reescrito com chaves:
```c
int x = 15, y = 5;

if (x > 10) {
    if (y > 10) {
        printf("Opção A\n");
    }
} else {
    printf("Opção B\n");   /* executado somente quando x <= 10 */
}
```
Com essa versão e os valores dados (`x = 15`, `y = 5`), **nada** é impresso.

---

### Questão 03. Operador Condicional Ternário vs. Estrutura `if-else`

#### a) Funcionamento de `situacao = (media >= 7.0) ? 'A' : 'R';`
* Sintaxe: `condição ? expressão1 : expressão2`.
* Primeiro a condição `media >= 7.0` é avaliada. Se for verdadeira (diferente de zero), o operador inteiro assume o valor de `expressão1` (`'A'`); caso contrário, assume o valor de `expressão2` (`'R'`). Somente uma das duas expressões é avaliada.
* O valor resultante é então atribuído à variável `situacao`.
* Com `media = 6.8`: $6.8 \geq 7.0$ é **falso**, portanto `situacao` recebe **`'R'`** (Reprovado).

#### b) Reescrita com `if-else`:
```c
media = (nota1 + nota2) / 2.0;

if (media >= 7.0)
    situacao = 'A';
else
    situacao = 'R';
```

#### c) O ternário pode substituir qualquer `if-else`?
**Não.** Limitações:
* O operador ternário é uma **expressão** que produz um **valor**; o `if-else` é um **comando** que controla o fluxo de execução.
* Seus operandos devem ser **expressões**, não comandos nem blocos. Não é possível colocar um bloco `{ ... }` com várias instruções, declarações de variáveis, laços (`for`, `while`), `return`, `break` ou `continue` dentro dele.
* Até é possível encadear várias expressões com o operador vírgula ou aninhar ternários, mas isso torna o código ilegível e difícil de manter.
* Os dois ramos devem produzir tipos compatíveis (há conversão para um tipo comum).
* Portanto, o ternário é adequado apenas para **escolher entre dois valores** de forma concisa; para lógica com múltiplos comandos, o `if-else` é a estrutura correta.

---

### Questão 04. Seleção Múltipla com `switch-case` e Efeito Fall-Through

#### a) Saída exata:
```
Prata
Ouro
```
* `codigo = 2` desvia a execução para o rótulo `case 2:`, que imprime "Prata".
* Como **não há `break`** no final do `case 2`, a execução **continua** nas instruções seguintes (as do `case 3`), imprimindo "Ouro". Ali existe um `break`, que encerra o `switch` antes de chegar ao `default`.

#### b) Papel do `break` e nome do fenômeno:
* O `break` **encerra imediatamente o `switch`**, transferindo o controle para a primeira instrução após o bloco. Os rótulos `case` são apenas pontos de entrada, não delimitadores de blocos.
* Quando o `break` é omitido, a execução "cai" nos `case` seguintes, executando seus comandos sem testar os valores. Esse fenômeno é chamado de **fall-through** (queda ou "passagem direta"). Ele pode ser usado de forma intencional para agrupar casos (ex.: meses com 31 dias).

#### c) Tipos permitidos no `switch (expressão)`:
* A expressão deve ser de **tipo inteiro**: `int`, `char`, `short`, `long` (com ou sem `unsigned`) e constantes de enumeração (`enum`). Os rótulos `case` devem ser **constantes inteiras** conhecidas em tempo de compilação, sem repetição.
* **Não é permitido** usar `float` ou `double` (nem strings). Motivos:
  * O `switch` compara por **igualdade exata**, e valores reais estão sujeitos a erros de representação/arredondamento em ponto flutuante (ex.: `0.1 + 0.2 != 0.3`), o que tornaria a comparação não confiável.
  * O padrão define que a expressão de controle e os rótulos são do tipo inteiro, permitindo ao compilador implementar o desvio com tabelas de salto (*jump tables*). Usar `float`/`double` gera erro de compilação.

---

### Questão 05. Avaliação de Curto-Circuito em Operadores Lógicos

#### a) Saída exata:
```
a = 0, b = 5, c = 8
```
* `a != 0` → $0 \neq 0$ é **falso**. Como o operando esquerdo do `&&` é falso, o resultado já é falso e o operando direito (`++b > 5`) **não é avaliado**: o incremento `++b` é **ignorado**, e `b` continua $5$.
* Executa o `else`: `c -= 2` → $c = 10 - 2 = 8$.

#### b) Conceito de avaliação de curto-circuito:
Os operadores lógicos são avaliados **da esquerda para a direita**, e o operando da direita só é avaliado se for necessário para determinar o resultado:
* **E (`&&`):** se o operando esquerdo for **falso** (0), o resultado é obrigatoriamente falso, então o operando direito **não é avaliado**. Ele só é avaliado quando o esquerdo é verdadeiro.
* **OU (`||`):** se o operando esquerdo for **verdadeiro** (≠ 0), o resultado é obrigatoriamente verdadeiro, então o operando direito **não é avaliado**. Ele só é avaliado quando o esquerdo é falso.

Consequência prática: efeitos colaterais no operando direito (incrementos, atribuições, chamadas de função) podem simplesmente não acontecer. O recurso também é usado para proteção, ex.: `if (d != 0 && n / d > 2)`.

#### c) Condição alterada para `if (a == 0 || ++b > 5)`:
* `a == 0` → **verdadeiro**. Pelo curto-circuito do `||`, `++b > 5` **não é avaliado**.
* Executa o bloco do `if`: `c += 10`.
* Valores finais: **`b = 5`** e **`c = 20`** (saída: `a = 0, b = 5, c = 20`).

---

### Questão 06. Construções `else-if` e Análise Lógica de Intervalos

#### a) Saída para `idade = 65`:
```
Idoso
Adulto
Jovem
```
* Os três `if` são **independentes**: cada condição é testada separadamente, sem relação com as anteriores.
* $65 \geq 60$ → imprime "Idoso"; $65 \geq 18$ → imprime "Adulto"; $65 \geq 12$ → imprime "Jovem" (o `else` pertence apenas ao último `if`).
* Como as faixas são sobrepostas (toda pessoa com 60+ também tem 18+ e 12+), várias mensagens são exibidas. Pelo mesmo motivo, para `idade = 25` o programa imprime "Adulto" e "Jovem".

#### b) Diferença entre `if` independentes e cadeia `else-if`:
* **`if` independentes:** **todas** as condições são sempre avaliadas, e **todos** os blocos cujas condições forem verdadeiras são executados. Servem para verificações que não se excluem.
* **Cadeia `else-if`:** as condições são avaliadas em ordem, e **somente o primeiro bloco** cuja condição for verdadeira é executado; as demais condições nem chegam a ser testadas. As alternativas tornam-se **mutuamente exclusivas** (e o `else` final trata o caso restante). Também é mais eficiente, pois evita testes desnecessários.

#### c) Programa reescrito com `else-if`:
```c
#include <stdio.h>

int main(void) {
    int idade = 25;

    if (idade >= 60)
        printf("Idoso\n");
    else if (idade >= 18)
        printf("Adulto\n");
    else if (idade >= 12)
        printf("Jovem\n");
    else
        printf("Criança\n");

    return 0;
}
```
Agora `idade = 65` imprime apenas "Idoso" e `idade = 25` imprime apenas "Adulto". A ordem das condições (da faixa mais alta para a mais baixa) é essencial para o funcionamento correto.
