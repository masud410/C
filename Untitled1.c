
/*
05
#include<stdio.h>
int main()
{
    int n;
    int sum=0;
    scanf("%d",&n);
    while(  n>0)
    {
        int last=n%10;
        sum += last;
        n = n/10;
    }
    printf("%d\n",sum);

    return 0;
}

*/
/*
01
#include<stdio.h>
int main(){
int n;
int arr[n];
scanf("%d",&n);
for(int i = 0; i<n; i++){
scanf("%d",&arr[i]);
}for(int i = n-1;i>=0; i--){
printf("%d ",arr[i]);
}
return 0;
}
*/
#include<stdio.h>
int main(){
int n;
int arr[n];
scanf("%d",&n);
int sum=0;
for(int i =0; i<n; i++){
    scanf("%d",arr[i]);
}for(int i = 0; i<n; i++){
printf("%d",arr[i]);
sum+=i;
}

printf("%d",sum);


return 0;
}












