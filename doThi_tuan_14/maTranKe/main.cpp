#include <stdio.h>
#include <string.h>

#define V 11

char vertices[V][20] = {
    "Ha Noi", "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh",
    "Son Tay", "Thai Nguyen", "Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong"
};

void addEdge(char adj[V][V][10], int u, int v, char name[]);
void bfsMatrix(char adj[V][V][10], int start);

int main(){
    char adj[V][V][10];
    for (int i=0;i<V;i++){
        for (int j=0;j<V;j++){
            adj[i][j][0]='\0';
        }
    }

    addEdge(adj,0,1,"D1");
    addEdge(adj,1,2,"D2");
    addEdge(adj,2,3,"D3");
    addEdge(adj,0,3,"D4");
    addEdge(adj,0,4,"D5");
    addEdge(adj,0,5,"D6");
    addEdge(adj,0,6,"D7");
    addEdge(adj,0,7,"D8");
    addEdge(adj,7,8,"D9");
    addEdge(adj,8,9,"D10");
    addEdge(adj,7,9,"D11");
    addEdge(adj,9,10,"D12");
    addEdge(adj,1,10,"D13");

    printf("Duyet BFS (Ma tran ke) bat dau tu Ha Noi:\n");
    bfsMatrix(adj,0);

    return 0;
}

void addEdge(char adj[V][V][10], int u, int v, char name[]){
    strcpy(adj[u][v],name);
    strcpy(adj[v][u],name);
}

void bfsMatrix(char adj[V][V][10], int start){
    int visited[V]={0};
    int queue[V];
    int front=0, rear=0;

    visited[start]=1;
    queue[rear++]=start;

    while (front<rear){
        int u=queue[front++];
        printf("%s -> ",vertices[u]);

        for (int v=0;v<V;v++){
            if (adj[u][v][0]!='\0' && visited[v]==0){
                visited[v]=1;
                queue[rear++]=v;
            }
        }
    }
    printf("END\n");
}