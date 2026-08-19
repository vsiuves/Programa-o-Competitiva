#include <stdio.h>

int main(){
    int t,n;
    scanf("%d",&t);
    int resp[t];
    for(int i=0;i<t;i++){
        scanf("%d",&n);
        if(n%3==0) resp[i] = 2;
        else resp[i] = 1;
    }
    for(int i=0;i<t;i++){
        if(resp[i]==1) printf("First\n");
        else printf("Second\n");
    }
    return 0;
}