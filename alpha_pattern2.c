#include<stdio.h>
int main(){
    char c=65;
    int n;
    printf("Enter the range:");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%c ", c);
            c++;
        }
        printf("\n");
    }
} 