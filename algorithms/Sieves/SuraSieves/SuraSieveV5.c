#include "algos.h"

uint32_t priminatorv8(bool *primes, uint32_t n, bool print){

    uint32_t p_count = 0;
    uint32_t i = 0;

    uint32_t size = n+1;

    primes[0] = true;
    primes[1] = true;

    while(i<size){

        if(!primes[i]){

            p_count++;

            if(print){printf("%d\n",i);}


            if(i<sqrt(n)+1){

                uint32_t k = i;
                if(i==2){
                    while(k<<1<n+1){
                        primes[(k<<1)]=true;
                        k++;
                    }
                }else if (i==3){
                    while(k*i<n+1){
                        primes[k*3]=true;
                        k+=2;
                    }
                }else if(i==5){
                    while(k*i<n+1){
                        primes[i*k]=true;
                        if(k%6==1){
                            k+=4;
                        }else{
                            k+=2;
                        }
                    }
                }else{
                    while(k*i<n+1){
                        primes[i*k]=true;
                        if(k%30==1||k%30==23){
                            k+=6;
                        }
                        else if(k%6==1){
                            k+=4;
                        }else{
                            k+=2;
                        }
                    }
                }
            }

        }
        i++;
    }

    return p_count;
}