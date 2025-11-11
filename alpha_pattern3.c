#include<stdio.h>
int main(){
    char c=64;
    int n;
    printf("Enter the range:");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        for(int j=n-i;j>=1;j--){
            printf(" ");
        }
        for(int k=1;k<=i;k++){
            printf("%c ", c+k);
        }
        printf("\n");
    }
} 