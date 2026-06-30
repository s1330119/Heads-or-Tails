#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
int main(){
int i=0;
int n=0;
printf("Tossing a coin...\n");
 srand((unsigned int)time(NULL));
for(i=0;i<3;i++){
printf("Round %d: ",i+1);
if(rand()%2==1){
n++;
printf("Heads\n");
}
else printf("Tails\n");
}
 sleep(1);
printf("Heads: %d, Tails: %d\n",n,3-n);
 printf("You ");
 if(n>1){
   printf("won\n");
 }
 else printf("lost\n");
return 0;
}
