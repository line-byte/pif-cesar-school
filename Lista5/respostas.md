01. a) Protótipo, chamada e definição
Etapa	Trecho no código	Papel
Protótipo	float celsius(float);	Declara ao compilador, antes do uso, o tipo de retorno (float) e o tipo dos parâmetros (um float).
Chamada	c = celsius(f); (dentro da main())	Executa a função, enviando o valor de f como argumento e guardando o valor retornado em c.
Definição	float celsius(float fahr) { ... }	Contém a implementação real: o cálculo (fahr - 32.0) * 5.0 / 9.0 e o return do resultado.
b) O protótipo informa ao compilador o nome, o tipo de retorno e a quantidade/tipos dos parâmetros da função antes de ela ser chamada. Com isso, o compilador consegue validar a chamada: verifica se o número de argumentos está correto, se os tipos são compatíveis (fazendo conversões quando necessário) e se o valor retornado é usado corretamente. Se o protótipo fosse omitido e a função fosse definida depois da main(), o compilador chegaria à chamada sem conhecer a função. Em termos de verificação de parâmetros, ele não conseguiria checar número e tipos dos argumentos: em compiladores mais antigos assumiria implicitamente que a função retorna int (podendo gerar resultados errados com um float), e em compiladores modernos geraria aviso ou erro de "função não declarada".
c) O tipo da função é float. O tipo de uma função é determinado pelo valor que ela retorna com o comando return, pois é isso que a função "vale" na expressão onde é chamada (por exemplo, c = celsius(f); precisa saber qual tipo de dado vai ser atribuído a c). Os parâmetros são apenas entradas: eles podem ser de qualquer tipo e quantidade sem alterar o tipo do resultado devolvido ao chamador.

02. a) Uma função em C pode devolver somente um único valor por meio do return. Na função calcular(), o programador pretendia devolver dois resultados ao mesmo tempo (soma e media). A abordagem não cumpre esse objetivo porque return soma, media; não retorna dois valores: a vírgula funciona como o operador vírgula, que avalia soma, descarta esse valor e devolve apenas o último (media). Ou seja, a soma é perdida (e o compilador normalmente emite um aviso). Para devolver mais de um valor, seria necessário usar ponteiros (passagem por referência) ou structs.
b) Dentro de imprime_mensagem(), o return; encerra imediatamente a função e devolve o controle ao ponto de chamada, evitando que o printf("Codigo processado...") seja executado quando erro < 0 (uma saída antecipada). Não é obrigatório no final de uma função void: quando a execução chega ao fecha-chaves }, a função termina sozinha, e como não há valor a devolver, o return; final é opcional.
c)
/* Retorna apenas a média dos três valores */
int calcularMedia(int a, int b, int c) {
 int soma = a + b + c;
 return soma / 3;
}

/* Função separada que retorna apenas a soma */
int calcularSoma(int a, int b, int c) {
 return a + b + c;
}

03. a) 
Protótipo	                    |   Parâmetros de entrada	                      |  Valor de retorno
void exibe_mensagem(char* msg); |  Sim (recebe um ponteiro para char, a mensagem) |      Não (void)
int obter_codigo(void);	        |   Não (void na lista de parâmetros)	          |  Sim (retorna um int)
void limpar_tela(void);	        |   Não	                                          |          Não
b) Função com retorno devolve um valor ao chamador, que pode ser guardado em variável ou usado em expressões. É a melhor escolha quando o objetivo é calcular ou obter um resultado. Exemplo: float celsius(float fahr), que converte a temperatura e devolve o valor para ser usado na main().
Procedimento (void) apenas executa uma ação (efeito colateral), sem devolver nada. É a melhor escolha quando a tarefa é exibir informações ou realizar um passo do programa. Exemplo: void exibeMenu(void), que só imprime as opções na tela.
c) Não é válida. Como limpar_tela() é do tipo void, ela não retorna valor algum, então não há nada para atribuir a x. O compilador gera erro (valor void não pode ser usado em atribuição). A chamada correta é simplesmente limpar_tela();.

04. a) Caso base: n == 0, que retorna 1 (pois 0! = 1) e interrompe as chamadas recursivas.
Passo recursivo: (long)n * fatorial(n - 1), em que a função chama a si mesma com um problema menor (n - 1). Se o caso base fosse removido, nada pararia as chamadas: fatorial chamaria a si mesma indefinidamente com valores cada vez menores (..., 2, 1, 0, -1, -2, ...), resultando em recursão infinita e, por fim, em estouro da pilha (stack overflow), que encerra o programa de forma anormal.

b) Fase de empilhamento (chamadas se acumulando):
fatorial(4) → 4 * fatorial(3)
fatorial(3) → 3 * fatorial(2)
fatorial(2) → 2 * fatorial(1)
fatorial(1) → 1 * fatorial(0)
fatorial(0) → caso base: retorna 1

Fase de desempilhamento (valores retornando):
fatorial(0) retorna 1
fatorial(1) retorna 1 * 1 = 1
fatorial(2) retorna 2 * 1 = 2
fatorial(3) retorna 3 * 2 = 6
fatorial(4) retorna 4 * 6 = 24   ← resultado final
c) A cada chamada recursiva, uma nova instância da função é empilhada na memória (pilha de execução), com seus próprios parâmetros, variáveis locais e o endereço de retorno. Cada instância fica suspensa, aguardando o retorno da chamada seguinte. Quando o caso base é atingido, as instâncias vão sendo desempilhadas uma a uma, cada uma completando sua multiplicação e devolvendo o resultado à anterior. Sem caso base, as chamadas continuam se empilhando sem nunca retornar. Como a pilha tem tamanho limitado, ela se esgota (stack overflow) e o programa falha.

05. a) SQR(2+3) → expande para ((2+3)*(2+3)) = 5 * 5 = 25
DOBRO(2+3) → expande para 2+3*2 = 2 + 6 = 8

Saída:

25
8

O pré-processador faz apenas substituição de texto. Em SQR, o argumento está protegido por parênteses, então 2+3 é resolvido antes da multiplicação. Em DOBRO, não há parênteses, então a precedência dos operadores faz a multiplicação 3*2 acontecer primeiro, dando um resultado incorreto (o esperado seria 10). Por isso a boa prática é envolver cada argumento e a expressão inteira entre parênteses: #define DOBRO(x) ((x)*2).

b) A diretiva não termina com ; porque #define é uma instrução do pré-processador, não um comando da linguagem C. Tudo o que vem depois do nome faz parte do texto de substituição; um ; seria copiado junto para o código e poderia causar erros (por exemplo, area = 4 * PI; * r;).
Por convenção, os identificadores são escritos em letras maiúsculas para distinguir facilmente constantes e macros das variáveis e funções comuns, que usam minúsculas, facilitando a leitura do código.
c)Está incorreto porque existe um espaço entre o nome da macro e os parênteses. Com o espaço, o pré-processador entende que PRN é uma constante simples cujo texto de substituição é (n) printf("%d", n), e não uma macro com argumento. A forma correta é sem espaço:

c
#define PRN(n) printf("%d", n)

Diferenças entre macro com argumentos e função comum (exemplos): A macro é resolvida por substituição de texto antes da compilação, sem chamada em tempo de execução; a função é de fato chamada (empilhada) durante a execução.
A macro não verifica tipos dos argumentos, enquanto a função tem tipos declarados e verificados pelo compilador. A macro exige parênteses de proteção para evitar erros de precedência, o que não é necessário numa função, pois os argumentos são avaliados antes da chamada.

06. a) #include <stdio.h> × #include "areas.h"
#include <stdio.h> (parênteses angulares): instrui o pré-processador a procurar o arquivo nos diretórios de cabeçalhos do sistema/compilador. Usamos para as bibliotecas padrão (stdio.h, stdlib.h, string.h, etc.). #include "areas.h" (aspas duplas): procura o arquivo primeiro no diretório do projeto (pasta atual). Usamos para arquivos de cabeçalho criados pelo próprio programador, como areas.h, que agrupa macros e protótipos próprios.
b)O #undef SOMA remove a definição da macro SOMA, criada anteriormente com #define. A partir desse ponto, SOMA deixa de existir para o pré-processador (e pode, por exemplo, ser redefinida), já forma #undef SOMA(x,y) está incorreta porque, para cancelar uma macro, deve-se informar apenas o identificador (nome), sem a lista de argumentos.

c) Será impresso: Modo normal. Essa decisão é tomada na fase de pré-processamento, antes da compilação, e não durante a execução do programa. O pré-processador verifica se DEBUG está definido; como não está, ele mantém apenas o bloco do #else e descarta o bloco do #ifdef. As diretivas não aparecem no executável final porque são instruções para o pré-processador: elas são processadas e removidas do código antes que o compilador gere o código de máquina. O executável contém apenas o printf("Modo normal\n");.