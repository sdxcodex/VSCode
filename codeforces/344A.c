#include <stdio.h>

int main() {
    int n, ans = 1;
    char prev[3], cur[3];

    scanf("%d", &n);
    scanf("%s", prev);

    while(--n) {
        scanf("%s", cur);

        if(cur[0] != prev[0])
            ans++;

        prev[0] = cur[0];
    }

    printf("%d", ans);

    return 0;
}