#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
    int N = 0;
    printf("inserisci quanti processi fork vuoi fare\n");
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        pid_t pid = fork();
        printf("il mioo pid è %d\n", getpid());
        if (pid == -1) {
            printf("Errore fork\n");
            exit(-1);
        }
        else if (pid == 0) {
            printf("sono il processo figlio %d\n", i);

        }
        else {
            printf("sono il processo padre con pid %d\n", getpid());
        }
    }
    return 0;
}