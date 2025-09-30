#include <stdio.h>

// Função auxiliar para imprimir o vetor e marcar o pivô
void imprimeVetor(int *v, int n, int indicePivo) {
    for (int i = 0; i < n; i++) {
        if (i == indicePivo) {
            printf("[%d] ", v[i]);  // pivô destacado
        } else {
            printf("%d ", v[i]);
        }
    }
    printf("\n");
}

// Função de partição com ilustração
int particiona(int *v, int e, int d, int n) {
    int p = v[d]; // pivô
    int t, j = e;

    printf("\n>>> Início da partição de e=%d até d=%d, pivô=%d\n", e, d, p);
    imprimeVetor(v, n, d);

    for (int k = e; k < d; k++) {
        printf("Comparando v[%d]=%d com pivô=%d\n", k, v[k], p);

        if (v[k] <= p) {
            // Troca
            t = v[j], v[j] = v[k], v[k] = t;
            printf(" → Troca v[%d] com v[%d]: ", j, k);
            imprimeVetor(v, n, d);  // ainda destacando posição original do pivô
            j++;
        }
    }

    // Coloca o pivô na posição correta
    t = v[j], v[j] = v[d], v[d] = t;
    printf("Coloca pivô na posição %d: ", j);
    imprimeVetor(v, n, j);  // agora o pivô mudou de lugar

    return j;
}

int main() {
    // Vetor de exemplo
    int v[] = {13, 19, 9, 5, 12};
    int n = sizeof(v) / sizeof(v[0]);

    printf("Vetor inicial: ");
    imprimeVetor(v, n, -1); // -1 = sem pivô destacado

    int pos = particiona(v, 0, n - 1, n);

    printf("\n>>> Resultado final da partição\n");
    printf("Pivô ficou na posição %d\n", pos);
    imprimeVetor(v, n, pos);

    return 0;
}
