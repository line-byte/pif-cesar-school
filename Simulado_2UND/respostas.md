01. b) Y e, em seguida, Z
Justificativa: em C, o `else` sempre se associa ao `if` mais próximo que ainda não tem `else` – aqui, o `if (b > 5)`, apesar da indentação sugerir o contrário.
- `a > 5` → `8 > 5` é verdadeiro, então entra no `if` externo.
- `b > 5` → `3 > 5` é falso, então executa o `else` (do `if` interno): imprime `Y`.
- `printf("Z\n");` está fora dos `if`s, então sempre executa.
Saída:
```
Y
Z
```

02. c) 5
Justificativa: com `op = 2`, a execução entra em `case 2` (`t = 0 + 2 = 2`). Como não há `break` ali, ela "cai" para o `case 3` (`t = 2 + 3 = 5`), onde o `break` encerra o `switch`. O `case 4` não é executado.

05. d) 3 7
Justificativa: em C, os argumentos são passados por valor: `troca` recebe *cópias* de `x` e `y`. A troca acontece apenas nas variáveis locais `a` e `b`, e as variáveis originais da `main()` permanecem intactas. Para alterá-las seria necessário usar ponteiros (`troca(&x, &y)`).

06. a) 10
Justificativa:
```
f(4) = 4 + f(3)
f(3) = 3 + f(2)
f(2) = 2 + f(1)
f(1) = 1          (caso base)
```
Desempilhando: `f(2) = 3`, `f(3) = 6`, `f(4) = 10`. A função calcula a soma de 1 até n.

10. c) 15
Justificativa: os índices começam em 0 e o primeiro índice é a linha.
- `m[0][2]` → linha 0, coluna 2 = 3
- `m[1][1]` → linha 1, coluna 1 = 5
- `m[2][0]` → linha 2, coluna 0 = 7

Soma: 3 + 5 + 7 = 15 (a anti-diagonal da matriz).

11. b) 9 PROVA2026
Justificativa: `strcat` acrescenta `"2026"` ao final de `"PROVA"`, resultando em `"PROVA2026"` (o `'\0'` é movido para o fim; o vetor de 20 posições comporta o texto). `strlen` conta os caracteres úteis, sem o `'\0'`: 5 + 4 = 9

16. c) 1 9
Justificativa: uma estrutura pode ser atribuída diretamente a outra do mesmo tipo (`b = a;`), e todos os membros são copiados. Depois da cópia, `a` e `b` são independentes: alterar `b.x = 9` não afeta `a.x`, que continua valendo 1.

17. d) 8
    Justificativa:** em uma `union`, todos os membros compartilham o mesmo espaço de memória, e o tamanho é o do maior membro:

- `char c[8]` → 8 bytes
- `int i` → 4 bytes
- `double d` → 8 bytes

Portanto `sizeof(Dado) = 8`. (Diferente de uma `struct`, em que os tamanhos seriam somados.)
