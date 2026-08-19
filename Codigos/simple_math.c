#include <stdlib.h>
#include <stdio.h>

int main(){
    long long a,b,c;
    long long soma,MOD=998244353;
    if(scanf("%lld %lld %lld", &a, &b, &c) != 3) return 1;
    long long ta = ((a % MOD) * ((a + 1) % MOD) % MOD)* 499122177 % MOD;
    long long tb = ((b % MOD) * ((b + 1) % MOD) % MOD)* 499122177 % MOD;
    long long tc = ((c % MOD) * ((c + 1) % MOD) % MOD)* 499122177 % MOD;
    soma = ta * tb % MOD * tc % MOD;
    printf("%lld",soma);
    return 0;
}

