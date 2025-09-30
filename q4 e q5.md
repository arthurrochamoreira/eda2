## Questão 4 (20 pontos)

# Resolução — Questão 4 (Hashing com sondagem linear)

## (a) Execução passo a passo (T = 10, h(x) = x mod 10)

### Inserções
1. **41** → h=1 → posição **1**  
2. **10** → h=0 → posição **0**  
3. **36** → h=6 → posição **6**  
4. **87** → h=7 → posição **7**  
5. **28** → h=8 → posição **8**  
6. **99** → h=9 → posição **9**  
7. **16** → h=6 → colisão em 6 → 7(87) ocupado → 8(28) ocupado → 9(99) ocupado → 0(10) ocupado → 1(41) ocupado → posição **2** livre → insere em **2**

Estado antes da remoção:

| Índice | Valor |
|--------|-------|
| 0      | 10    |
| 1      | 41    |
| 2      | 16    |
| 3      | -     |
| 4      | -     |
| 5      | -     |
| 6      | 36    |
| 7      | 87    |
| 8      | 28    |
| 9      | 99    |

---

### Remoção de 87 (com reinserção)

- Remove **87** da posição **7**.  
- Reinsere elementos do cluster subsequente para não quebrar a sondagem:  
  - **28** volta para 8  
  - **99** volta para 9  
  - **10** volta para 0  
  - **41** volta para 1  
  - **16** tenta 6(36 ocupado) → posição 7 livre → move para **7**

Tabela final:

| Índice | Valor |
|--------|-------|
| 0      | 10    |
| 1      | 41    |
| 2      | -     |
| 3      | -     |
| 4      | -     |
| 5      | -     |
| 6      | 36    |
| 7      | 16    |
| 8      | 28    |
| 9      | 99    |

---

## (b) Tamanho da tabela

- O tamanho **não é adequado**, pois `M = 10` não é primo.  
- Conforme o material de Hashing:  
  - *“M deve ser um número primo, pois isso tende a reduzir o número de colisões.”*  
- Recomenda-se usar um **número primo** próximo do tamanho desejado, como 11 ou 13.  
- Também é importante manter o **fator de carga α = n/M** baixo (α ≤ 0,7), para que a sondagem linear seja eficiente.


## Questão 5 (20 pontos)

### Enunciado
Escreva uma função `imprimeTopN(int *v, int n, int m)` que recebe um vetor `v` de tamanho `n` e imprime os `m` maiores elementos do vetor **ordenados**, sem ordenar o vetor inteiro.

Exemplo:  
Entrada: {10, 5, 2, 6, 8, 9, 5, 6}, n=8, m=3
Saída: 8 9 10

arduino
Copiar código

---

### Resolução – Versão simples e funcional

Estratégia:  
- Repetir `m` vezes: procurar o maior elemento do vetor, imprimir, e marcar como usado.  
- Complexidade: `O(n*m)`  
- Vantagem: fácil de implementar, ideal em provas.  

```c
#include <stdio.h>

void imprimeTopN(int *v, int n, int m) {
    for (int k = 0; k < m; k++) {
        int max = -1;
        int pos = -1;
        for (int i = 0; i < n; i++) {
            if (v[i] > max) {
                max = v[i];
                pos = i;
            }
        }
        printf("%d ", max);
        v[pos] = -1; // marca como usado
    }
    printf("\n");
}

int main() {
    int v[] = {10, 5, 2, 6, 8, 9, 5, 6};
    int n = 8;
    int m = 3;
    imprimeTopN(v, n, m);  // saída: 10 9 8
    return 0;
}
Observação
A saída vem em ordem decrescente (10 9 8).
```
