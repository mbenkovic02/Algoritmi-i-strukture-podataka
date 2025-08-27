#include <time.h>
#include <stdio.h>
#include <stdlib.h>

int sekv_pret(float V[], int n, float x){
    int i;
    for (i=0; i<n; i++){
    if (V[i]==x){
    return i;
    }
    }
    if (i == n) 
    return -1;
}


void quicksort(float number[],int first,int last){
    int i, j, pivot, temp;

if(first<last){

pivot=first;

i=first;

j=last;

while(i<j){

while(number[i]<=number[pivot]&&i<last)

i++;

while(number[j]>number[pivot])

j--;

if(i<j){

temp=number[i];

number[i]=number[j];

number[j]=temp;

}

}

temp=number[pivot];

number[pivot]=number[j];

number[j]=temp;

quicksort(number,first,j-1);

quicksort(number,j+1,last);

}
   
}

int bin_pret(float V[], int n, float x){
 
int first=0;
int last=n;
int mid;
 
while(first<=last){
    mid =(first+last)/2;
    if(V[mid]>x){
        last=mid-1;
        
    }
    if(V[mid]<x){
        first=mid+ 1;
        }
        if(V[mid]==x){
            return mid;
            break;
            
        }
    }
if(first> last){
    return -1;
}
}


void gen_arr(float V[],int n,int dg,int gg){
 
    srand((unsigned)time(NULL));
     for (int i = 0; i < n; i++)  
      V[i] = dg + (double)rand() / RAND_MAX * (gg-dg);
}


int main()
{
    int n;
    int x=1,y=100;
    printf("Unesi velicinu polja\n");
    scanf("%d",&n);
    
    time_t t1, t2;
    
    
 
    float *V=(float*)calloc(n,sizeof(float));
 
    gen_arr(V,n,x,y);
    
    t1=clock();
 
    printf("%d\n",sekv_pret(V,n,0));
    
    t2=clock();
    printf("Vrijeme trajanja sekv_pret je %ldms\n", (t2-t1)/1000);
    
    t1=clock();
    
    quicksort(V, 0, n-1);
    
    t2=clock();
    printf("Vrijeme trajanja sorta je %ldms\n", (t2-t1)/1000);
    
    t1=clock();
    
    printf("%d",bin_pret(V,n,0));
    
    t2=clock();
    printf("Vrijeme trajanja bin_pret je %ldms\n", (t2-t1)/1000);

    return 0;
}
