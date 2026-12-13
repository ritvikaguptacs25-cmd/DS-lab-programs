#include <stdio.h>
#define MAX 100                     /* addresses 00 to 99 */

struct emp { int key; char name[30]; } ht[MAX];    /* key 0 = empty slot */

int main() {
    int m, key;
    char name[30];
    FILE *fp = fopen("employees.txt", "r");
    if (!fp) { printf("Cannot open employees.txt\n"); return 1; }
    printf("Hash table size m (1-100): "); scanf("%d", &m);
    if (m < 1 || m > MAX) { printf("Invalid size\n"); return 1; }

    while (fscanf(fp, "%d %29s", &key, name) == 2) {
        int h = key % m, i = 0;
        while (i < m && ht[(h + i) % m].key) i++;       /* linear probing */
        if (i == m) { printf("Table full, %d not inserted\n", key); continue; }
        int pos = (h + i) % m;
        ht[pos].key = key;
        sprintf(ht[pos].name, "%s", name);
        printf("%d: H(K)=%02d, stored at %02d\n", key, h, pos);
    }
    fclose(fp);

    printf("\nAddress  Key   Name\n");
    for (int i = 0; i < m; i++)
        if (ht[i].key) printf("%02d       %04d  %s\n", i, ht[i].key, ht[i].name);
        else printf("%02d       ----\n", i);
    return 0;
}
