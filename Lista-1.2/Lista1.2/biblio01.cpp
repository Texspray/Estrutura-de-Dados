#include "biblio1.h"
#include <iostream>

using namespace std;


void e_multiplo(int k, int v){
    if(v%k==0){
        cout<<"O numero eh multiplo"<<endl;
    }
    else{
        cout<<"O numero não é multiplo"<< endl;

    }
}

int eh_primo(int k){
    int i;
    for(i=2; i<=k/2; i++){
        if(k%i==0){
            cout<<"O numero não eh primo"<<endl;
            break;
            return 1;
        }
        else{
            cout<<"O numero eh primo"<<endl;
            break;
            return 0;
        }

    }

}

void eh_primo_s(int v){
    if(eh_primo(v)==1){
    }
    else{
        if(v%10==7){
            cout<<"O numero eh superticioso"<<endl;
        }
        else{
            cout<<"O numero nao eh superticioso"<<endl;
        }
    }
}
