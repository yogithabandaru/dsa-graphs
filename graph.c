#include <stdio.h>
#include <stdlib.h>
#define N 8
struct Node { int v; struct Node *next; };
struct Node *adj[N];
int mat[N][N];
void addEdge(int a, int b) {
 mat[a][b] = mat[b][a] = 1;
 struct Node *n = malloc(sizeof *n);
 n->v = b; n->next = adj[a]; adj[a] = n;
 n = malloc(sizeof *n);
 n->v = a; n->next = adj[b]; adj[b] = n;
}
int main() {
 int e[6][2] = {{0,1},{0,2},{1,3},{2,3},{3,4},{5,6}};
 for (int i = 0; i < 6; i++) addEdge(e[i][0], e[i][1]);
 printf("Road Link Matrix (1 = road exists, 0 = no road)\n");
 printf(" ");
 for (int j = 0; j < N; j++) printf(" V%d", j);
 printf("\n");
 for (int i = 0; i < N; i++) {
 printf("V%d ", i);
 for (int j = 0; j < N; j++) printf(" %d", mat[i][j]);
 printf("\n");
 }
 printf("\nVillage Road Network\n");
 int total = 0;
 for (int i = 0; i < N; i++) {
 int deg = 0;
 printf("V%d connects to:", i);
 for (struct Node *p = adj[i]; p; p = p->next) {
 printf(" V%d", p->v); deg++;
 }
 printf(" | Roads = %d", deg);
 if (deg == 0) printf(" (Isolated - needs new road)");
 else if (deg >= 3) printf(" (Major junction)");
 printf("\n");
 total += deg;
 }
 printf("\nTotal roads in district: %d\n", total / 2);
 for (int i = 0; i < N; i++) { /* free memory */
 struct Node *p = adj[i];
 while (p) { struct Node *t = p; p = p->next; free(t); }
 }
return 0;
}
