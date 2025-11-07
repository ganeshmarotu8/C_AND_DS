#include <stdio.h>
int main() {    
    int n ;
    scanf("%d",&n);
    int arr[10000];
    int zeroes=0,positives=0,negatives=0;
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        if (arr[i]==0)
        zeroes++;
        else if(arr[i]>0)
        positives++;
        else
        negatives++;
    }
    printf("%d %d %d\n",zeroes,positives,negatives);
    return 0;
}
