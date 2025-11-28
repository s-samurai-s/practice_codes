#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    int total = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        total += arr[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
            }
        }
    }

    int half = total / 2;
    int twin2 = 0,coins2=0,twin1 = 0,coins=0;
    for (int i =0;i< n; i++) {
        twin1 += arr[i];
        coins++;
        if (twin1 > half) break;
    }
    for (int i =n;i> n; i--) {
        twin2 += arr[i];
        coins2++;
        if (twin2 > half) break;
    }
    int final;
    if(twin2<twin1)
    final=twin2;
    if(twin1<twin2)
    final=twin1;
    
    printf("%d\n", final);
    return 0;
}
	
