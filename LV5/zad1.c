#includestdio.h
#includestdlib.h
#includetime.h
 
 
void gen_arr (int a[], int n, int dg, int gg);
void heapsort(int[],int);
void heapify(int[],int);
void podesi(int[],int);
void merge_sort_recursion(int a[], int l, int r);
void merge_sorted_arrays(int a[], int l, int m, int r);
void bubble_sort(int a[],int n);
 
int main()
{
    int n,i;
 
    printf(n Broj elemenata);
    scanf(%d,&n);
    int a =(int)calloc(n,sizeof(int));
    gen_arr(a,n,0,100);
    time_t t1,t2;
 
 
 
 
 
    int b = (int)calloc(n,sizeof(int));
    gen_arr(b,n,0,100);
    t1=clock();
    bubble_sort(b,n);
    t2=clock();
    printf(Bubble sort  %ldms,(t2-t1)1000);
    
    printf(n);
 
 
 
 
 
 
    t1=clock();
    heapsort(a,n);
    t2=clock();
    printf(Heap sort  %ldms,(t2-t1)1000);
    
    printf(n);
 
 
 
 
 
    int c = (int)calloc(n,sizeof(int));
    gen_arr(c,n,0,100);
    t1=clock();
    merge_sort_recursion(c, 0,n);
    
    t2=clock();
    printf(Merge sort  %ldms,(t2-t1)1000);
    
    printf(n);
 
 
 
 
 
    return 0;
}
 
 
 
 
  void gen_arr (int V[], int n, int dg, int gg)
{
 
 
srand ((unsigned) time (NULL));
 
for (int i = 0; i  n; i++)
 
V[i] = dg + (double) rand ()  RAND_MAX  (gg - dg);
 
}



 
 void heapsort(int a[],int n)
{
    int i,t;
    heapify(a,n);
 
    for(i=n-1;i0;i--)
    {
        t = a[0];
        a[0] = a[i];
        a[i] = t;
        podesi(a,i);
    }
}


void heapify(int a[],int n)
{
    int k,i,j,broj;

    for(k=1;kn;k++)
    {
        broj = a[k];
        i = k;
        j = (i-1)2;
        while((i0)&&(broja[j]))
        {
            a[i] = a[j];
            i = j;
            j = (i-1)2;
        }
 
        a[i] = broj;
    }

}
 

void podesi(int a[],int n)
{
    int i,j,broj;
    j = 0;
    broj = a[j];
    i = 2j+1;
    while(i=n-1)
    {
        if(i+1 = n-1)
        {
            if(a[i] a[i+1])
            {
                i++;
            }
        }
        if(broja[i])
        {
            a[j] = a[i];
            j = i;
            i = 2j+1;
        }
        else
            break;
    }
 
    a[j] = broj;
}
 
 

 
void merge_sort_recursion(int a[], int l, int r)
{
  if (l  r)
  {
    int m = l + (r - l)  2;
 
    merge_sort_recursion(a, l, m);
    merge_sort_recursion(a, m + 1, r);
 
    merge_sorted_arrays(a, l, m, r);
  }
}
 
 
void merge_sorted_arrays(int a[], int l, int m, int r)
{
  int left_length = m - l + 1;
  int right_length = r - m;
 
  int temp_left[left_length];
  int temp_right[right_length];
 
  int i, j, k;
 
  for (int i = 0; i  left_length; i++)
    temp_left[i] = a[l + i];
 
  for (int i = 0; i  right_length; i++)
    temp_right[i] = a[m + 1 + i];
 
  for (i = 0, j = 0, k = l; k = r; k++)
  {
    if ((i  left_length) &&
        (j = right_length  temp_left[i] = temp_right[j]))
    {
      a[k] = temp_left[i];
      i++;
    }
    else
    {
      a[k] = temp_right[j];
      j++;
    }
  }  
}
 
 



void bubble_sort(int polje[],int n){
    int swap;
    for(int i = 0 ; i  n - 1; i++){
        for(int j = 0 ; j  n-i-1; j++){
            if(polje[j]  polje[j+1]) {
                swap=polje[j];
                polje[j]=polje[j+1];
                polje[j+1]=swap;
            }
        }
    } 
}