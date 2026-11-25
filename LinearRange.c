#include<stdio.h>
void main(){
    int i, a[100], search;
    int k=0, r;
    printf("Enter a Range: ");
    scanf("%d",&r);
    printf("Enter %d Numbers: ",r);
    for(i=0;i<r;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter a Number That you want to search: ");
    scanf("%d",&search);
    for(i=0;i<r;i++){
        if(a[i]==search){
            printf("Number is found at position %d",i+1);
            k++;
            break;

        }
    }
    if(k==0){
            printf("Number is not found");
        }
        
}