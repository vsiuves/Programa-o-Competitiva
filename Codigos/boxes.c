#include <stdio.h>
#include <stdlib.h>

int main(){
    int t,c,p,d;
    int i,pilha,j;
    int an,n,r;
    scanf("%d",&t);
    
    i = 0;
    j = 0;
    n = 1;
    
    //ver quantas caixas,colocar a primeira na fileira,testar pra ver se da pra colocar outra em cima,caso n, pular pra proxima;
    while(j<t){
        j = j + 1;
        scanf("%d %d %d",&c,&p,&d);
        pilha = 1;
        n = 1;
        while(i<c){
            i = i + 1;
            n++;
            r = p;
            an = (n-1)*r;
            if(an<=d){
                pilha = pilha;
            } else if(an>d){
                pilha++;
                n = 0;
            }
            
            
        } 
        printf("%d\n",pilha);
             
    }
    
    
    return 0;
}

