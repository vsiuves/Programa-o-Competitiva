#include <stdio.h>
#include <math.h>

int main(){
    int n,num,resp=0;
    double raiz;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&num);
        raiz = floor(pow(num,2));
        for(int j=2;j<=raiz;j++)
    return 0;
}
