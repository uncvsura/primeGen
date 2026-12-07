#include "algos.h"
#define TILE_SIZE 16000

void comet3(uint32_t n){

    uint32_t pcount_upper_bound = 2*n/log(n);
    uint32_t* prime_array = malloc(sizeof(uint32_t)*pcount_upper_bound);

    bool *primes = malloc(n+1);
    priminatorv8(primes,n,0);

    uint32_t pcount = 0;

    for(uint32_t i = 0; i <= n; i++){
        if(!primes[i]){
            prime_array[pcount]=i;
            pcount++;
        }
    }

    size_t size = n/2+1;
    uint32_t *pairCounts = calloc(size,sizeof(uint32_t));

    uint32_t p1,p2,sum;
    pairCounts[2] = 1;
    
    for(uint32_t i = 1; i < pcount; i++){

        p1 = prime_array[i];
        for(uint32_t j = i; j < pcount; j++){
            p2 = prime_array[j];
            sum = p1+p2;
            if(sum <= n){
                pairCounts[(sum)/2]++;
            }
        }
    }

    FILE *data = fopen("cometPlotting/cometPlotData.txt","w");

    fprintf(data,"%d",pairCounts[0]);
    for(uint32_t i = 1; i < n/2+1; i++){
        fprintf(data," %d",pairCounts[i]);
    }

    fclose(data);
    data = NULL;

    free(pairCounts);
    free(primes);
    free(prime_array);
    prime_array = NULL;
    pairCounts = NULL;
    primes = NULL;
}