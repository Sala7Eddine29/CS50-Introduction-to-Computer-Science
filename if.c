#include <stdio.h>
#include <cs50.h>
int main(void){
    char s = get_char("DO YOU AGREE? ");
    if(s == 'y' || s == 'Y'){
        printf("agreed\n");
    }
     else if(s == 'n' || s == 'N'){
        printf("NOT AGREE\n");
     }
}
