#include <stdio.h>
#include <stdlib.h>
#include <time.h>
 
typedef struct PP {
    int var;
    struct PP *next;
} PP;
 
PP *head = NULL;
 
void dodaj(float p) {
    PP *n;
    n = (PP*)malloc(sizeof(PP));
    n->var = p;
    n->next = head;
    head = n;
}
 
float sekvencijalno(float *V, long long n, int var)
{
    for (long long i = 0; i < n; i++)
        if (V[i] == var) return i;
    return -1;
}
 
float sekvencijalnoPP(struct PP *x, int a)
{
    for (x; x != NULL; x = x->next)
        if (x->var == a) return x->var;
    return -1;
}
 
int main()
{
    long long N=1000000;
    float *V;
    time_t t1, t2;
    srand(time(NULL)); 
    /*printf("Unesi velicinu\n");
    scanf("%lld", &N);*/
    t1 = clock();
    V = (float*)malloc(N*sizeof(float));
    for (long long i = 0; i<N; i++)
        V[i] = 5 + (float)rand() / RAND_MAX * 95;
    t2 = clock();
    printf("Popunjavanje niza: %ld ms\n", (t2 - t1)/1000);
 
    t1 = clock();
    for (long long i = 0; i < N; i++)
        dodaj(V[i]);
    t2 = clock();
    printf("Popunjavanje PP: %ld ms\n", (t2-t1)/1000);
 
    t1 = clock();
    sekvencijalno(V, N, 500);
    t2 = clock();
    printf("Pretrazivanje niza: %ld ms\n", (t2 - t1)/1000);
 
    t1 = clock();
    sekvencijalnoPP(head, 500);
    t2 = clock();
    printf("Pretrazivanje PP: %ld ms\n", (t2 - t1)/1000);
 
    return 0;
}