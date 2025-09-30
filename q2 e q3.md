# Questões de Estruturas de Dados

Considere o algoritmo de particionamento, essencial para o QuickSort:

```c
int particiona (int *v, int e, int d) {
    int p = v[d]; // pivô
    int t, j = e;
    for (int k = e; k < d; k++) {
        if (v[k] <= p) {
            t = v[j], v[j] = v[k], v[k] = t;
            j++;
        }
    }
    t = v[j], v[j] = v[d], v[d] = t;
    return j;
}
```

## 2. (20 pontos)

### (a) Execução do `particiona` em `v = {13, 19, 9, 5, 12}`

Parâmetros: `e=0`, `d=4`  
Pivô: `p = v[4] = 12`  
`j = 0` inicialmente.

| k | v[k] | v[k] <= 12? | Ação (swap se sim) | j após | Vetor após ação |
|---|------|-------------|--------------------|--------|-----------------|
| 0 | 13   | não         | —                  | 0      | {13, 19, 9, 5, 12} |
| 1 | 19   | não         | —                  | 0      | {13, 19, 9, 5, 12} |
| 2 | 9    | sim         | troca v[0] ↔ v[2]  | 1      | {9, 19, 13, 5, 12} |
| 3 | 5    | sim         | troca v[1] ↔ v[3]  | 2      | {9, 5, 13, 19, 12} |

Troca final do pivô: `v[2]` ↔ `v[4]` → **{9, 5, 12, 19, 13}**  
**Índice retornado:** `j = 2`.

Vetor inicial: 13 19 9 5 12 

>>> Início da partição de e=0 até d=4, pivô=12
13 19 9 5 [12] 
Comparando v[0]=13 com pivô=12
Comparando v[1]=19 com pivô=12
Comparando v[2]=9 com pivô=12
 → Troca v[0] com v[2]: 9 19 13 5 [12] 
Comparando v[3]=5 com pivô=12
 → Troca v[1] com v[3]: 9 5 13 19 [12] 
Coloca pivô na posição 2: 9 5 [12] 19 13 

>>> Resultado final da partição
Pivô ficou na posição 2
9 5 [12] 19 13 


---

### (b) Caso todos os elementos sejam iguais

Como a condição é `<=`, todas as comparações são verdadeiras. Assim, `j` vai sendo incrementado até o final e termina em `j = d`.  
A troca final será com ele mesmo.

**Resposta:** `j = d`.

---

## 3. (15 pontos)

```C
void ordena(int *A, int lo, int hi) {
    if (lo < hi) {
        int p = processa(A, lo, hi);
        ordena(A, lo, p - 1);
        ordena(A, p + 1, hi);
    }
}

int processa(int *A, int lo, int hi) {
    int p = A[hi], i = lo;
    for (int j = lo; j < hi; j++) {
        if (A[j] < p) {
            troca(&A[i], &A[j]);
            i++;
        }
    }
    troca(&A[i], &A[hi]);
    return i;
}
```

Código apresentado: QuickSort (partição de **Lomuto**, pivô no final, condição estrita `< p`).

- **1. Verdadeira.** O algoritmo é o QuickSort clássico (partição Lomuto).
- **2. Falsa.** É recursivo, mas **não é estável** (iguais podem trocar de ordem).
- **3. Verdadeira.** Média de **O(n log n)** comparações.
- **4. Falsa.** Usar o primeiro elemento não é sempre mais eficiente que o último; ambos sofrem em casos adversos.

**Alternativa correta:** **( 1 e 3 )**

### Alternativas

 (X) 1 e 3 
 ( ) 2 e 4
 ( ) 3 e 4  
 ( ) 1, 2 e 3  
 ( ) 1, 2 e 4