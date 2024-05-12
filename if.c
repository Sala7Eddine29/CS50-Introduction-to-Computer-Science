#include <stdio.h>
#include <cs50.h>
int main(void){
    char s = get_char("DO YOU AGREE? ");
    if(s == 'y'){
        printf("agreed\n");
    }
     else if(s =='Y')
     else if(s == 'n'){
        printf("NOT AGREE\n");
     }
}
