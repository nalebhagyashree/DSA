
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
    

}
void main(){
    int a[]={5,2,9,1,5,6,2,3,7,8,4,0};
    int N=12;
    quick_sort(a,N);

}