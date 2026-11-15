# CESAR School — Graduação Tecnológica em Análise e Desenvolvimento de Sistemas (ADS)
## Disciplina: Programação Imperativa e Funcional (PIF) — 2026.2
## Discente: Lucas Vinícius Nascimento Silva
### Docente: Prof. Danilo Farias Soares da Silva
#### Resolução Oficial da Parte I: Questões Teóricas e Analíticas (Capítulo 5 — Funções)

---

### Questão 01. Anatomia de uma Função e o Papel do Protótipo

#### a) Protótipo, chamada e definição de `celsius()`:
* **Protótipo:** `float celsius(float);` — linha antes da `main()`. Declara ao compilador que existe uma função chamada `celsius`, que recebe um `float` e devolve um `float`. Não contém o corpo da função; termina com ponto e vírgula.
* **Chamada:** `c = celsius(f);` — dentro da `main()`. Transfere o controle para a função, passando uma **cópia** do valor de `f` ($100.0$) para o parâmetro `fahr`. Quando a função termina, o valor retornado é atribuído a `c`.
* **Definição:** `float celsius(float fahr) { return (fahr - 32.0) * 5.0 / 9.0; }` — após a `main()`. É o código real da função: o cabeçalho (tipo, nome e parâmetros com nomes) seguido do corpo entre chaves, que calcula e devolve o resultado com `return`.

#### b) Função do protótipo para o compilador:
* O compilador lê o arquivo de cima para baixo. O protótipo informa **antecipadamente** o tipo de retorno, a quantidade e os tipos dos parâmetros, permitindo que o compilador **verifique cada chamada** (número e tipos dos argumentos) e faça as conversões necessárias (ex.: um `int` passado é convertido para `float`), mesmo que a definição apareça só depois da `main()`.
* **Sem o protótipo** (e com a definição depois da `main()`), no C antigo (ANSI C / C89) o compilador assumiria uma **declaração implícita** do tipo `int celsius()`: **nenhuma verificação** de quantidade ou tipo dos argumentos seria feita, e o retorno seria tratado como `int`. Ao encontrar depois a definição como `float`, ocorre conflito de tipos (erro/aviso "conflicting types"), e mesmo que compilasse o valor retornado seria interpretado incorretamente (lixo). Nos padrões C99 em diante, a declaração implícita nem é mais permitida e gera erro/aviso.

#### c) Tipo da função `celsius()`:
* O tipo da função é **`float`**.
* O tipo de uma função é o **tipo do valor que ela devolve** com `return`, porque é esse valor que "substitui" a chamada na expressão onde ela aparece (`c = celsius(f);` equivale a `c = <valor float>;`). Os parâmetros são apenas a entrada da função: uma função pode receber vários parâmetros de tipos diferentes, mas devolve um único valor, e é ele que determina como a chamada pode ser usada em expressões.

---

### Questão 02. O Comando `return` e suas Limitações

#### a) Quantos valores o `return` devolve:
* Uma função em C pode devolver **apenas um único valor** por meio do `return`.
* O programador pretendia que `calcular()` devolvesse **dois** resultados: a soma e a média.
* Na expressão `return soma, media;`, a vírgula é o **operador vírgula**: ele avalia `soma`, descarta o resultado e o valor final da expressão é `media`. Portanto, a função devolve **somente a média**, e a soma é perdida. O código compila, mas não cumpre o objetivo.

#### b) Efeito de `return;` em `imprime_mensagem()`:
* `return;` **encerra imediatamente** a execução da função e devolve o controle para quem a chamou, sem devolver valor algum. Se `erro < 0`, a mensagem "Erro invalido" é impressa e a linha `printf("Codigo processado...")` **não** é executada.
* **Não é obrigatório** no final de uma função `void`: ao alcançar a chave de fechamento `}`, a função termina automaticamente. O `return;` só é útil para provocar uma **saída antecipada** (como no `if` acima).

#### c) Reescrita com duas funções:
```c
int media(int a, int b, int c) {
    return (a + b + c) / 3;
}

int soma(int a, int b, int c) {
    return a + b + c;
}
```
* O `return` só consegue devolver **um** valor por chamada, e a função termina no momento em que ele é executado (um segundo `return` nunca seria alcançado). Assim, para obter dois resultados diferentes usando apenas `return`, é preciso ter **uma função para cada resultado**, chamando cada uma separadamente na `main()`.

---

### Questão 03. Funções `void`, Parâmetros e Assinaturas

#### a) Classificação dos protótipos:
| Protótipo | Parâmetros de entrada | Valor de retorno |
| :--- | :--- | :--- |
| `void exibe_mensagem(char* msg);` | **Sim** (um ponteiro para `char`, a mensagem) | **Não** (`void`) |
| `int obter_codigo(void);` | **Não** (`void`) | **Sim** (`int`) |
| `void limpar_tela(void);` | **Não** (`void`) | **Não** (`void`) |

#### b) Função com retorno vs. procedimento (`void`):
* **Função com retorno:** calcula e **devolve um valor** para quem a chamou, podendo ser usada dentro de expressões, atribuições e condições. Ex.: `float area(float r)` — o resultado será usado em outros cálculos ou impresso pela `main()`.
* **Procedimento (`void`):** executa uma **ação** (efeito colateral, como imprimir na tela), mas **não devolve valor**. Ex.: `void exibeMenu(void)` — apenas mostra as opções de um menu; não há resultado para devolver.

#### c) `x = limpar_tela();` é válida?
* **Não.** `limpar_tela()` é do tipo `void`, ou seja, **não devolve valor**. Não há nada para ser atribuído a `x`, e o compilador acusa erro (*"void value not ignored as it ought to be"*). A forma correta é apenas `limpar_tela();`.

---

### Questão 04. Recursão: Caso Base, Passo Recursivo e Pilha de Execução

#### a) Caso base e passo recursivo:
* **Caso base:** `n == 0` → retorna `1` (pois $0! = 1$). É a condição que **interrompe** a recursão.
* **Passo recursivo:** `n * fatorial(n - 1)` → o problema é reduzido a um menor ($n! = n \times (n-1)!$), aproximando-se a cada chamada do caso base.
* **Sem o caso base**, a função chamaria a si mesma indefinidamente (`fatorial(-1)`, `fatorial(-2)`, ...), nunca retornando. Cada chamada ocupa memória na pilha, até que ela se esgote e o programa seja abortado (**stack overflow** / falha de segmentação).

#### b) Rastreamento de `fatorial(4)`:

**Fase de empilhamento (chamadas):**
```
fatorial(4) -> 4 * fatorial(3)      (aguarda)
  fatorial(3) -> 3 * fatorial(2)    (aguarda)
    fatorial(2) -> 2 * fatorial(1)  (aguarda)
      fatorial(1) -> 1 * fatorial(0)  (aguarda)
        fatorial(0) -> caso base: retorna 1
```

**Fase de desempilhamento (retornos):**
```
        fatorial(0) devolve 1
      fatorial(1) devolve 1 * 1 = 1
    fatorial(2) devolve 2 * 1 = 2
  fatorial(3) devolve 3 * 2 = 6
fatorial(4) devolve 4 * 6 = 24
```
Resultado final: **`fatorial(4) = 24`**.

#### c) Pilha de execução:
* A cada chamada de função (recursiva ou não), é criado um novo **registro de ativação** (*stack frame*) no topo da pilha, contendo: os parâmetros (cópia de `n`), as variáveis locais, o **endereço de retorno** (onde continuar depois) e o espaço para o valor retornado. Cada chamada de `fatorial` tem o **seu próprio `n`**, independente das demais.
* As chamadas ficam "suspensas" esperando o resultado da chamada seguinte. Quando o caso base é atingido, os registros são **removidos** da pilha na ordem inversa (LIFO — último a entrar, primeiro a sair), e cada um completa sua multiplicação.
* A pilha tem **tamanho limitado**. Uma recursão sem caso base (ou que nunca o alcança) empilha registros sem parar até ultrapassar esse limite, causando **estouro de pilha** (*stack overflow*) e o encerramento abrupto do programa (ex.: *Segmentation fault*).

---

### Questão 05. Diretiva `#define`, Constantes e Macros com Argumentos

#### a) Saída de cada `printf`:
```
25
8
```
* O pré-processador faz **substituição textual** do argumento, sem calcular nada antes.
* `SQR(2+3)` vira `((2+3)*(2+3))` → $5 \times 5 = 25$. Os parênteses em volta de cada `x` e da expressão inteira garantem que `2+3` seja calculado primeiro.
* `DOBRO(2+3)` vira `2+3*2`. Como a multiplicação tem precedência maior que a soma, o resultado é $2 + 6 = 8$ (e não $10$, como esperado).
* A diferença está nos **parênteses de proteção**: `SQR` os possui, `DOBRO` não. A forma correta seria `#define DOBRO(x) ((x)*2)`.

#### b) Ausência de `;` e uso de maiúsculas:
* `#define` **não é uma instrução C**, e sim uma **diretiva do pré-processador**. Ela termina no fim da linha. Se houvesse `;`, ele faria parte do texto substituído: `#define PI 3.14;` transformaria `area = PI * r * r;` em `area = 3.14; * r * r;`, gerando erro de sintaxe.
* Usar **maiúsculas** é uma **convenção** (não regra) que facilita distinguir, no código, as constantes e macros do pré-processador das variáveis e funções (escritas em minúsculas), deixando claro para o leitor que ali ocorrerá uma substituição de texto.

#### c) `#define PRN (n) printf("%d", n)`:
* Está incorreto por causa do **espaço entre o nome da macro e o parêntese**. O pré-processador entende que `PRN` é uma macro **sem argumentos** cujo texto de substituição é `(n) printf("%d", n)`. Assim, `PRN(5)` viraria `(n) printf("%d", n)(5)`, provocando erro de compilação.
* Forma correta (parêntese colado ao nome): `#define PRN(n) printf("%d", n)`
* **Diferença entre macro e função:** a macro é **expandida (copiada) em cada lugar onde é usada**, pelo pré-processador, antes da compilação — é mais rápida (não há custo de chamada), mas aumenta o tamanho do código e **não verifica os tipos** dos argumentos. A função tem seu código **em um único lugar** na memória e é chamada em tempo de execução (com passagem de parâmetros e retorno pela pilha), com verificação de tipos pelo compilador via protótipo.

---

### Questão 06. Diretivas `#include`, `#undef` e Compilação Condicional

#### a) `#include <stdio.h>` vs. `#include "areas.h"`:
* **`< >`**: o arquivo é procurado apenas nos **diretórios padrão do sistema** (onde ficam os cabeçalhos da biblioteca do compilador). Usado para os arquivos da biblioteca padrão, como `stdio.h`, `math.h`, `stdlib.h`.
* **`" "`**: o arquivo é procurado primeiro no **diretório atual** (do arquivo-fonte, ou num caminho indicado) e, se não for encontrado, nos diretórios padrão. Usado para os **cabeçalhos criados pelo próprio programador**, como `areas.h`.

#### b) Efeito de `#undef SOMA`:
* Remove a definição da macro `SOMA`. A partir dessa linha, o identificador `SOMA` deixa de ser substituído pelo pré-processador (usar `SOMA(1,2)` depois disso geraria erro de função não declarada). Também permite redefini-la depois com outro conteúdo.
* `#undef SOMA(x,y)` está incorreto porque o `#undef` recebe **apenas o nome** da macro; a lista de argumentos não faz parte do nome. Para remover uma macro com argumentos, basta `#undef SOMA`.

#### c) Mensagem impressa sem `DEBUG` definido:
* Será impresso: **`Modo normal`**.
* A decisão é tomada em tempo de **pré-processamento**, antes da compilação. O pré-processador verifica se `DEBUG` está definido e **mantém apenas o trecho escolhido** (`printf("Modo normal\n");`), eliminando o outro do código-fonte que segue para o compilador.
* As diretivas (`#include`, `#define`, `#ifdef`, ...) são instruções para o **pré-processador**, e não para o compilador ou para a CPU. Elas são processadas e **removidas** do código antes da compilação; por isso nenhuma delas (nem o trecho descartado) existe no executável final.
