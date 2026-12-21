#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define V 11

char vertices[V][20] = {
    "Ha Noi", "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh",
    "Son Tay", "Thai Nguyen", "Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong"
};

typedef struct Node{
    int dest;
    char name[10];
    struct Node* next;
} Node;

Node* createNode(int dest, char name[]);
void addEdge(Node* adj[], int u, int v, char name[]);
void bfsList(Node* adj[], int start);

int main(){
    Node* adj[V];
    for (int i=0;i<V;i++){
        adj[i]=NULL;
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

    printf("Duyet BFS (Danh sach ke) bat dau tu Ha Noi:\n");
    bfsList(adj,0);

    return 0;
}

Node* createNode(int dest, char name[]){
    Node* newNode=(Node*)malloc(sizeof(Node));
    newNode->dest=dest;
    strcpy(newNode->name,name);
    newNode->next=NULL;
    return newNode;
}

void addEdge(Node* adj[], int u, int v, char name[]){
    Node* node1=createNode(v,name);
    node1->next=adj[u];
    adj[u]=node1;

    Node* node2=createNode(u,name);
    node2->next=adj[v];
    adj[v]=node2;
}

void bfsList(Node* adj[], int start){
    int visited[V]={0};
    int queue[V];
    int front=0, rear=0;

    visited[start]=1;
    queue[rear++]=start;

    while (front<rear){
        int u=queue[front++];
        printf("%s -> ",vertices[u]);

        Node* temp=adj[u];
        while (temp!=NULL){
            int v=temp->dest;
            if (visited[v]==0){
                visited[v]=1;
                queue[rear++]=v;
            }
            temp=temp->next;
        }
    }
    printf("END\n");
}