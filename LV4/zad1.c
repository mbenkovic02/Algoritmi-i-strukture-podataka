
#include <stdio.h>
#include <stdlib.h>
 
struct cvor_{
   char x;
   struct cvor_ *lijevi;
   struct cvor_ *desni;
};
 
typedef struct cvor_ cvor;
 
cvor *korijen = NULL;
int nadjen = -1;
cvor *nadredjeni = NULL;
 
void Nadji(char p, cvor *c ) {
  if (c==NULL) return;
  if (c->x==p) {
    nadjen = 1;
    return;
  }
 
  nadredjeni = c;
 
  if ( c->x > p ) Nadji( p, c->lijevi );
  else Nadji( p, c->desni );
}
 
 
void Dodaj( char p, cvor *c ) {
  cvor *n;
  nadjen = -1;
  nadredjeni = NULL;
 
  Nadji( p, c );
 
  if (nadjen==1) return;
 
  n = (cvor *)malloc( sizeof(cvor) );
 
  n->x = p;
  n->lijevi = n->desni = NULL;
 
  if (nadredjeni==NULL) korijen = n;
  else
 
    if (p<nadredjeni->x) nadredjeni->lijevi = n;
 
    else nadredjeni->desni = n;
 
}
 
 
void inorder( cvor *c ) {
  if (c->lijevi!=NULL) inorder( c->lijevi );
  printf( "%c->", c->x );
  if (c->desni!=NULL) inorder( c->desni );
}
 
void preorder(cvor* c) {
  printf( "%c->", c->x );
  if (c->lijevi!=NULL) inorder( c->lijevi );
  if (c->desni!=NULL) inorder( c->desni );
}
 
void postorder(cvor* c) {
  if (c->lijevi!=NULL) inorder( c->lijevi );
  if (c->desni!=NULL) inorder( c->desni );
  printf( "%c->", c->x );
}
 
 
int main()
{
    char student[] = "MATOBENKOVIC";
    for(int i=0;i<13;i++){
        Dodaj(student[i],korijen);
    }
 
    preorder(korijen);
    printf("\n");
    inorder(korijen);
    printf("\n");
    postorder(korijen);
    
    return 0;
}