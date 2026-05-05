
#include<stdio.h>
int main(){
int a[5];
int n;
int i;
int key=3;

scanf("%d", &n);

for(int i = 0; i<n; i++){
    scanf("%d", &a[i]);
}
for(int i = 0; i<n; i++){

    if(a[i]==key){
        printf("Found at position %d\n",i+1);
        break;
    }

}

 if( i == n)
    {
    printf("Not Found\n");
}

return 0;

}



/*
#include <stdio.h>

int main() {
    int a[5];
    int n;
    int key = 3;
    int i;

    scanf("%d", &n);

    // Input array elements
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Linear search
    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            printf("Found at position %d\n", i + 1);
            break;
        }
    }

    // If not found
    if (i == n) {
        printf("Not Found\n");
    }

    return 0;
}

*/
