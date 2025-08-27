/*Zadatak 1. Izračunati rezultat povrh(n,m) tako da riješimo problem kao rekurzivnu
funkciju, osim toga, potrebno je riješiti isti problem i pomoću stoga kako bi usporedili
dobivene rezultate. Dobivene rezultate napisati u predviđenu tablicu, a rješavati ćemo
uvijek problem gdje je m=n/2

*/

#include <stdlib.h>
#include <stdio.h>
#include <time.h>

unsigned long long povrhrek(int x, int y){
   
    if (y > x)
        return 0;
    if (y == 0 || y == x)
        return 1;

   
    return povrhrek(x - 1, y - 1) + povrhrek(x - 1, y);
}



int stN[10000];
int stM[10000];

int poiN = -1;
int poiM = -1;

int popN ()
{
  int n;

  if (poiN == -1)
    {
      exit (-2);
    }

  n = stN[poiN];
  poiN--;

  return n;
}


int popM ()
{
  int m;

  if (poiM == -1)
    {
      exit (-2);
    }

  m = stM[poiM];
  poiM--;

  return m;

}


void push (int n, int m)
{
  if (poiN == 10000 - 1 || poiM == 10000 - 1)
    {
      exit (-1);
    }

  poiN++;
  poiM++;
  stN[poiN] = n;
  stM[poiM] = m;
}


void clear ()
{
  poiM = -1;
  poiN = -1;
}


unsigned long long stogPovrh(int n, int m)
{
  unsigned long long povrhrek = 0;
  int x, y;

  clear ();
  push (n, m);

  do
    {
      x = popN ();
      y = popM ();

      if (x == y || y == 0)
        povrhrek += 1;
      else
        {
          push (x - 1, y - 1);
          push (x - 1, y);
        }
    }
  while (poiN > -1);

  return povrhrek;
}



int main(){
    int n,m;
    time_t t1,t2;

    do{
    scanf("%d",&n);
    }while(n<1);
    m=n/2;

    t1=clock();
    printf("Rezultat povrh : %lld\n", povrhrek(n,m));
    t2=clock();
    printf("%ld ms\n",(t2-t1)/1000);

     t1=clock();
    printf("Rezultat stog : %lld\n", stogPovrh(n,m));
    t2=clock();
    printf("%ld ms",(t2-t1)/1000);
}