# CESAR School — Graduação Tecnológica em Análise e Desenvolvimento de Sistemas (ADS)
## Disciplina: Programação Imperativa e Funcional (PIF) — 2026.2
### Discente: Lucas Vinícius Nascimento Silva
#### Docente: Prof. Danilo Farias Soares da Silva
#### Resolução das Questões de Múltipla Escolha (Capítulos 4, 5, 7 e 8)

> As questões de implementação (03, 04, 07, 08, 09, 12, 13, 14, 15, 18, 19 e 20) estão resolvidas nos arquivos `exNN.c` desta pasta.

---

### Questão 01. Associação do else em Decisões Aninhadas (Cap. 4)

```c
int a = 8, b = 3;
if (a > 5)
    if (b > 5)
        printf("X\n");
else
    printf("Y\n");
printf("Z\n");
```

**Alternativa Correta:** **b) Y e, em seguida, Z.**

#### Justificativa Detalhada:
Em C, um `else` sempre se associa ao **`if` mais próximo que ainda não possui `else`** (problema do *dangling else*). A indentação é ignorada pelo compilador, então o código acima é, na verdade:

```c
if (a > 5) {
    if (b > 5)
        printf("X\n");
    else
        printf("Y\n");
}
printf("Z\n");
```

* $a > 5 \longrightarrow 8 > 5$ é **verdadeiro**: entra no `if` externo.
* $b > 5 \longrightarrow 3 > 5$ é **falso**: executa o `else` do `if` interno e imprime **`Y`**.
* O `printf("Z\n")` está fora de qualquer `if` e sempre é executado: imprime **`Z`**.

* **a) Incorreta:** `X` só seria impresso se `b > 5`.
* **c) Incorreta:** Seria a resposta se o `else` pertencesse ao `if (a > 5)`, mas não pertence.
* **d) Incorreta:** `X` e `Y` são ramos mutuamente exclusivos do mesmo `if`.

---

### Questão 02. Fall-Through no switch-case (Cap. 4)

```c
int op = 2, t = 0;
switch (op) {
    case 1: t += 1;
    case 2: t += 2;
    case 3: t += 3; break;
    case 4: t += 4;
}
printf("%d\n", t);
```

**Alternativa Correta:** **c) 5**

#### Justificativa Detalhada:
O `switch` salta para o `case` correspondente ao valor da expressão e, a partir dali, executa **todos os comandos seguintes** até encontrar um `break` ou o fim do bloco (*fall-through*).

1. `op = 2` → o fluxo entra em `case 2`: $t = 0 + 2 = 2$.
2. Não há `break` → "cai" no `case 3`: $t = 2 + 3 = 5$.
3. O `break` do `case 3` encerra o `switch`; o `case 4` não é executado.

**Saída:** `5`

* **a) Incorreta:** Seria o resultado se o `case 2` tivesse `break`.
* **b) Incorreta:** Corresponde apenas ao `case 3` isolado.
* **d) Incorreta:** $2 + 3 + 4 = 9$ ignoraria o `break` do `case 3`.

---

### Questão 05. Passagem de Parâmetros por Valor (Cap. 5)

```c
void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}
```

**Alternativa Correta:** **d) 3 7**

#### Justificativa Detalhada:
Em C, os argumentos são passados **por valor**: os parâmetros `a` e `b` recebem **cópias** de `x` e `y`, e são variáveis locais de `troca()`, armazenadas em outra região da memória.

* Dentro de `troca()`, `a` e `b` são de fato trocados ($a = 7, b = 3$), mas apenas as cópias mudam.
* Ao final da função, `a`, `b` e `t` são destruídos.
* `x` e `y` na `main()` nunca foram alterados: continuam $x = 3$ e $y = 7$.

**Saída:** `3 7`

Para que a troca tivesse efeito, seria necessário passar os **endereços** das variáveis (ponteiros): `void troca(int *a, int *b)` e chamar `troca(&x, &y);`.

* **a) Incorreta:** Só ocorreria com passagem por referência (ponteiros).
* **b) e c) Incorretas:** Nenhuma atribuição é feita sobre `x` ou `y`.

---

### Questão 06. Rastreamento de Função Recursiva (Cap. 5)

```c
int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}
```

**Alternativa Correta:** **a) 10**

#### Justificativa Detalhada:
A função soma `n` com o resultado da chamada para `n - 1`, até atingir o **caso base** (`n <= 1`, que devolve `1`).

**Ida (empilhamento das chamadas):**
* $f(4) = 4 + f(3)$
* $f(3) = 3 + f(2)$
* $f(2) = 2 + f(1)$
* $f(1) = 1$ → caso base

**Volta (desempilhamento):**
* $f(2) = 2 + 1 = 3$
* $f(3) = 3 + 3 = 6$
* $f(4) = 4 + 6 = 10$

A função calcula $1 + 2 + \dots + n$.

* **b) Incorreta:** $24 = 4!$ seria o resultado se a operação fosse `n * f(n - 1)` (fatorial).
* **c) Incorreta:** $6$ é o valor de $f(3)$, não de $f(4)$.
* **d) Incorreta:** $4$ é apenas o valor de `n` na primeira chamada.

---

### Questão 10. Elementos de uma Matriz (Cap. 7)

```c
int m[3][3] = { {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9} };
printf("%d\n", m[0][2] + m[1][1] + m[2][0]);
```

**Alternativa Correta:** **c) 15**

#### Justificativa Detalhada:
Os índices em C começam em **0**, e em `m[i][j]` o primeiro índice é a **linha** e o segundo é a **coluna**.

| Elemento | Linha | Coluna | Valor |
|----------|-------|--------|-------|
| `m[0][2]` | 1ª | 3ª | 3 |
| `m[1][1]` | 2ª | 2ª | 5 |
| `m[2][0]` | 3ª | 1ª | 7 |

$3 + 5 + 7 = 15$ (soma da **diagonal secundária**).

* **a) Incorreta:** $12$ não corresponde a nenhuma combinação dos três elementos indicados.
* **b) Incorreta:** $18 = 3 + 6 + 9$ é a soma da 3ª coluna (`m[0][2] + m[1][2] + m[2][2]`), o que seria uma leitura errada dos índices.
* **d) Incorreta:** $45$ é a soma de **todos** os elementos da matriz.

---

### Questão 11. Strings e o Terminador Nulo (Cap. 7)

```c
char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);
```

**Alternativa Correta:** **b) 9 PROVA2026**

#### Justificativa Detalhada:
* Inicialmente, `s` contém `P R O V A \0` (5 caracteres + terminador).
* `strcat(s, "2026")` **concatena** `"2026"` ao final de `s`: o `\0` original é sobrescrito pelo `'2'` e um novo `\0` é colocado depois do `'6'`. Resultado: `P R O V A 2 0 2 6 \0`. Cabe no vetor, pois são 10 bytes de 20.
* `strlen(s)` conta os caracteres **até o `\0`, sem incluí-lo**: $5 + 4 = 9$.

**Saída:** `9 PROVA2026`

> Observação: `strlen()` devolve `size_t`; o especificador mais correto seria `%zu` (ou converter para `int`), mas o valor exibido é 9.

* **a) Incorreta:** Ignora o efeito do `strcat`, que modifica `s`.
* **c) Incorreta:** $10$ incluiria o `\0`, que `strlen` não conta (10 é o espaço ocupado, não o tamanho da string).
* **d) Incorreta:** `strcat` acrescenta ao final, não substitui o conteúdo.

---

### Questão 16. Atribuição de Estruturas (Cap. 8)

```c
typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);
```

**Alternativa Correta:** **c) 1 9**

#### Justificativa Detalhada:
* Ao contrário dos vetores, **estruturas podem ser atribuídas diretamente** com `=`. O comando `b = a;` copia **todos os campos** de `a` para `b` (cópia membro a membro): $b.x = 1, b.y = 2$.
* `a` e `b` continuam sendo variáveis **independentes**, em posições de memória diferentes.
* `b.x = 9;` altera apenas `b`; `a.x` continua valendo `1`.

**Saída:** `1 9`

* **a) Incorreta:** Seria o caso se `b` fosse um "apelido" de `a` (como um ponteiro), mas é uma cópia.
* **b) Incorreta:** Ignora a atribuição `b.x = 9`.
* **d) Incorreta:** A atribuição entre estruturas do **mesmo tipo** é permitida em C.

---

### Questão 17. Tamanho de uma União (Cap. 8)

```c
typedef union {
    char c[8];
    int i;
    double d;
} Dado;
```

**Alternativa Correta:** **d) 8**

#### Justificativa Detalhada:
Em uma `union`, **todos os membros compartilham a mesma área de memória**, começando no mesmo endereço. Por isso, o tamanho da união é o tamanho do **maior membro** (podendo ser arredondado para respeitar o alinhamento).

| Membro | Tamanho |
|--------|---------|
| `char c[8]` | 8 bytes |
| `int i` | 4 bytes |
| `double d` | 8 bytes |

* Maior membro: 8 bytes. Como 8 já é múltiplo do maior alinhamento exigido (`double` = 8), não há preenchimento extra.
* `sizeof(Dado) = 8`.

Somente um membro guarda um valor válido por vez: escrever em `d` sobrescreve o que estava em `i` e em `c`.

* **a) Incorreta:** $8 + 4 + 8 = 20$ seria a soma dos membros, que se aplica (aproximadamente) a uma `struct`, não a uma `union`.
* **b) Incorreta:** $16$ não corresponde ao maior membro; a `union` não reserva espaço extra além do maior membro (e do alinhamento, que aqui já é atendido com 8).
* **c) Incorreta:** $12 = 8 + 4$ também trata os membros como separados.

---

### Resumo do Gabarito (Múltipla Escolha)

| Questão | Resposta |
|---------|----------|
| 01 | b |
| 02 | c |
| 05 | d |
| 06 | a |
| 10 | c |
| 11 | b |
| 16 | c |
| 17 | d |
