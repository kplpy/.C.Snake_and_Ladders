#include <stdio.h>
#include <conio.h>
#include <time.h>
#include <stdlib.h>
int roll(){
    return (rand()%6)+1;
}
    
void staircheck(int *s){
    if(*s== 5){ *s= 27; printf("Stair found :) "); }
    if(*s== 9){ *s= 51; printf("Stair found :) "); }
    if(*s== 22){ *s= 60; printf("Stair found :) "); }
    if(*s== 28){ *s= 54; printf("Stair found :) "); }
    if(*s== 53){ *s= 69; printf("Stair found :) "); }
    if(*s== 66){ *s= 88; printf("Stair found :) "); }
    if(*s== 71){ *s= 92; printf("Stair found :) "); }
    if(*s== 85){ *s= 97; printf("Stair found :) "); }
}
void snakecheck(int *s){
    if(*s==13){ *s= 7; printf("Snake found :( "); }
    if(*s==37){ *s= 19; printf("Snake found :( "); }
    if(*s==80){ *s= 43; printf("Snake found :( "); }
    if(*s==86){ *s= 46; printf("Snake found :( "); }
    if(*s==91){ *s= 49; printf("Snake found :( "); }
    if(*s==64){ *s= 34; printf("Snake found :( "); }
    if(*s==99){ *s= 4; printf("Snake found :( "); }
}
void extracheck(int *s, int old){
    if(*s>100){
        *s= old; printf("(No change) ");
    }
}
    
int main() {
    srand(time(NULL));
    int x= 0, y=0, xf=0, yf=0, t, old;
    
    while(1){
        printf("Player 1 >>>\n");
        getch();
        t= roll();
        printf("Dice= %d\n", t);
        if(t==1) xf=1;
        if(xf==0) printf("Better luck next time\n");
        if(xf==1){
            old=x;
            x+=t;
            extracheck(&x, old);
            staircheck(&x);
            snakecheck(&x);
            printf("Player 1 Position = %d\n", x);
            
            if(t==6){
                printf("Extra Chance to Player 1 >>>\n");
                getch(); t= roll();
                old= x;
                printf("Dice= %d\n", t); x+= t;
                extracheck(&x, old);
                staircheck(&x);
                snakecheck(&x);
                printf("Player 1 Position = %d\n", x);
                }
            if(x== 100){
                printf("PLAYER 1 WON !!!!"); break;
                }
        }
        printf("\n");
        printf("Player 2 >>>\n");
        getch();
        t= roll();
        printf("Dice= %d\n", t);
        if(t==1) yf=1;
        if(yf==0) printf("Better luck next time\n");
        if(yf==1){
            old= y;
            y+=t;
            extracheck(&y, old);
            staircheck(&y);
            snakecheck(&y);
            printf("Player 2 Position = %d\n", y);
            
            if(t==6){
                printf("Extra Chance to Player 2 >>>\n");
                getch(); t= roll();
                old= y;
                printf("Dice= %d\n", t); y+= t;
                extracheck(&y, old);
                staircheck(&y);
                snakecheck(&y);
                printf("Player 2 Position = %d\n", y);
                }
            if(y== 100){
                printf("PLAYER 2 WON !!!!"); break;
            }
        }
        printf("\n");
    }
}
