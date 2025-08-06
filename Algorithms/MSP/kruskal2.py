class disjointSet():
    def __init__(self,vertices):
        self.parent={v:v for v in vertices}
        self.rank={v:0 for v in vertices}
    def find(self,vertex):
        if self.parent[vertex]!=vertex:
            self.parent[vertex]=self.find(vertex)
        return self.parent[vertex]
    def union(self,vertex1,vertex2):
        root1=self.find(vertex1)
        root2=self.find(vertex2)
        if root1!=root2:
            if self.rank[root1]>self.rank[root2]:
                self.parent[root2]=root1
            elif self.rank[root1]<self.rank[root2]:
                self.parent[root1]=root2
            else:
                self.parent[root2]=root1
                self.rank[root1]+=1

def kruskals_Algo(vertices,edges):
    mst=[]
    disjoint_Set=disjointSet(vertices)
    
    edges.sort(key=lambda x:x[2])
    for edge in edges:
        vertex1,vertex2,weight=edges
        if disjoint_Set.find(vertex1)!=disjoint_Set.find(vertex2):
            disjoint_Set.union(vertex1,vertex2)
            mst.append(disjoint_Set)


            
vertices = ['A', 'B', 'C', 'D', 'E']
edges = [
    ('A', 'B', 1),
    ('A', 'C', 3),
    ('B', 'C', 3),
    ('B', 'D', 6),
    ('C', 'D', 4),
    ('C', 'E', 2),
    ('D', 'E', 5)
]
mst = kruskals_Algo(vertices, edges)
print("Minimum Spanning Tree using Kruskal's Algorithm:", mst)