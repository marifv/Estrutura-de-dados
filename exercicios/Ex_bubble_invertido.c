#include <stdio.h>

int main()
{
    char nome[] = "marianaf";
    
    for(int i=1; i<8; i++){
        for(int j=0; j<8-i; j++){
            if(nome[j] < nome[j+1]){
                char temp = nome[j];
                nome[j] = nome[j+1];
                nome[j+1] = temp;
            }
        }
    }
    
    printf("%s", nome);

    return 0;
}