#include<stdio.h>
void quick(int a[],int N, int big, int end, int *loc){
    int left, right,temp;
    left=big;
    right=end;
    *loc=big;

    step1:while(a[*loc]<=a[right]&& right!=*loc){
        right--;
    }
    if(right==*loc){
        return;
    }
    if(a[*loc]>a[right]){
        temp=a[*loc];
        a[*loc]=a[right];
        a[right]=temp;
        *loc=right;
    }
    goto step2;
    step2:
    while(a[*loc]>=a[left]&& left!=*loc){
        left++;
    }
    if(left==*loc){
        return;
    }
    if(a[*loc]<a[left]){
        temp=a[*loc];
        a[*loc]=a[left];
        a[left]=temp;
        *loc=left;
    }
    goto step1;

}
void quick_sort(int a[],int N){
    int big, end, top=-1;
    int lower[10], upper[10];
    if(N>1){
        top++;
        lower[top]=0;
        upper[top]=N-1;
    }
    while(top!=-1){
        big=lower[top];
        end=upper[top];
        top--;
        int loc;
        quick(a,N,big,end,&loc);
        if(big<loc-1){
            top++;
            lower[top]=big;
            upper[top]=loc-1;
        }

        if(loc+1<end){
            top++;
            lower[top]=loc+1;
            upper[top]=end;
        }
    }


}
void main(){
    int a[]={5,2,9,1,5,6,2,3,7,8,4,0};
    int N=12;
    quick_sort(a,N);
    printf("After Sorting!\n");
    for(int i=0;i<N;i++){
        printf("%d ",a[i]);
    }


}