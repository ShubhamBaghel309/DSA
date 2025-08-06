class DisjointSet:
    def __init__(self, vertices):
        # Initialize the parent dictionary where each vertex is its own parent initially
        self.parent = {v: v for v in vertices}
        # Initialize the rank dictionary where each vertex has a rank of 0 initially
        self.rank = {v: 0 for v in vertices}

    # def find(self, vertex):
    #     if self.parent[vertex] != vertex:
    #         self.parent[vertex] = self.find(self.parent[vertex])
    #     return self.parent[vertex]
    def find(self,vertex):
        if self.parent[vertex] !=vertex:
            self.parent[vertex]=self.find(self.parent[vertex])
            return self.parent[vertex]
    
    def union(self, vertex1, vertex2):
        # Find the roots of both vertices
        root1 = self.find(vertex1)
        root2 = self.find(vertex2)
        # If the roots are different, it means the vertices are in different sets
        if root1 != root2:
            # Compare the ranks of the roots to decide which tree to merge into the other
            if self.rank[root1] > self.rank[root2]:
                # If root1 has a higher rank, merge root2 into root1
                self.parent[root2] = root1
            elif self.rank[root1] < self.rank[root2]:
                # If root2 has a higher rank, merge root1 into root2
                self.parent[root1] = root2
            else:
                # If both roots have the same rank, merge either way and increment the rank of the new root
                self.parent[root2] = root1
                self.rank[root1] += 1

def kruskals_algorithm(vertices, edges):
    mst = []
    disjoint_set = DisjointSet(vertices)
    edges.sort(key=lambda x: x[2])  # Sort edges by weight

    for edge in edges:
        vertex1, vertex2, weight = edge
        if disjoint_set.find(vertex1) != disjoint_set.find(vertex2):
            disjoint_set.union(vertex1, vertex2)
            mst.append(edge)
    return mst

# Example usage:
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

mst = kruskals_algorithm(vertices, edges)
print("Minimum Spanning Tree using Kruskal's Algorithm:", mst)