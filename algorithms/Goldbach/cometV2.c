#include "../header/algos.h"

void comet2(uint32_t n){

    bool *primes = malloc(n+1);
    priminatorv8(primes,n,0);
    size_t size = n/2+1;
    uint16_t *pairCounts = malloc((size)*sizeof(uint16_t));

    pairCounts[2] = 1;

    for(uint32_t i = 3; i <= n/2; i++){
        if(!primes[i]){
            for(uint32_t j = i; j <= n-i; j++){
                if(!primes[j]){
                    pairCounts[(i+j)/2]+=1;
                    // printf("%u\n",i+j);
                    // printf("(%u,%u)\n",i,j);
                }
            }
        }
    }

    for(uint32_t i = 0; i < n/2+1; i++){
        printf("%u:%d| ",2*i,pairCounts[i]);
    }

    free(pairCounts);
    free(primes);
    pairCounts = NULL;
    primes = NULL;
}