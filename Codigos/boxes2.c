#include <stdlib.h>
#include <stdio.h>

int main(){
    int t,c,p,d,pilha,torre;
    int j = 0;

    scanf("%d",&t);

    while(j<t){
        j++;
        pilha = 1;
        scanf("%d %d %d",&c,&p,&d);
        torre = (c-1)*p;
        if(torre <= d){
            pilha = pilha;
        } else{
            while(c>0){
                torre = (c-1)*p;
                c = 0;
                if(torre>d){
                    while(torre>d){
                        torre = torre - p;
                        c++;
                    }
                } else{
                    c = 0;
                    pilha = pilha - 1;
                }
                pilha++;    
            }
        }
        printf("%d\n",pilha);
    }
    return 0;
}


