from collections import deque

class Graph:
    def __init__(self, vertices):
        self.V = vertices
        self.graph = {v: [] for v in vertices}

    def add_edge(self, src, dest):
        self.graph[src].append(dest)

    def bfs(self, start):
        visited = set()
        queue = deque([start])
        visited.add(start)

        print("BFS starting from vertex", start, ":", end=" ")

        while queue:
            vertex = queue.popleft()
            print(vertex, end=" ")

            for neighbour in self.graph[vertex]:
                if neighbour not in visited:
                    visited.add(neighbour)
                    queue.append(neighbour)
        print()

    def dfs_util(self, v, visited):
        visited.add(v)
        print(v, end=" ")

        for neighbour in self.graph[v]:
            if neighbour not in visited:
                self.dfs_util(neighbour, visited)

    def dfs(self, start):
        visited = set()

        print("DFS starting from vertex", start, ":", end=" ")
        self.dfs_util(start, visited)
        print()

    def print_graph(self):
        for vertex in self.graph:
            print("\nAdjacency list of vertex", vertex)
            print("head", end="")
            for neighbour in self.graph[vertex]:
                print(" ->", neighbour, end="")
            print()

# Create the graph
vertices = ['A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'S']
g = Graph(vertices)

# Adding edges based on the midterm question
edges = [
    ('M', 'N'), ('M', 'G'), ('M', 'L'), ('N', 'I'), ('N', 'J'),
    ('G', 'M'), ('G', 'N'), ('G', 'S'), ('L', 'S'), ('L', 'P'),
    ('S', 'P'), ('S', 'O'), ('P', 'I'), ('P', 'J'), ('I', 'K'),
    ('J', 'H'), ('J', 'E'), ('K', 'D'), ('H', 'F'), ('E', 'C'),
    ('F', 'B'), ('D', 'A'), ('C', 'A'), ('B', 'A')
]

for edge in edges:
    g.add_edge(edge[0], edge[1])

# Print the graph
g.print_graph()

# Perform BFS and DFS
g.bfs('M')
g.dfs('M')