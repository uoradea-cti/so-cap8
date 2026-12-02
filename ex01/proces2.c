/*
 * Problema 1 - proces2.c
 * Procesul 2 din exemplul cu memorie partajata (pag. 125-126): asteapta la semafor,
 * apoi citeste datele.
 * Compilare: gcc -Wall proces2.c -o proces2
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/shm.h>
#include <sys/sem.h>
#include <sys/msg.h>

union semun {                         /* pe Linux trebuie definita de programator */
    int val;                          /* pentru SETVAL */
    unsigned short *array;            /* pentru SETALL si GETALL */
};

void P(int id, int nr)                /* P (wait): scade semaforul nr cu 1; asteapta daca e 0 */
{
    struct sembuf op = { nr, -1, 0 };
    semop(id, &op, 1);
}

void V(int id, int nr)                /* V (signal): creste semaforul nr cu 1 */
{
    struct sembuf op = { nr, +1, 0 };
    semop(id, &op, 1);
}

int main(void)
{
    /* Scrieti solutia aici */

    return 0;
}
