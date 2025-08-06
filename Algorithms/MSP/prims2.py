import heapq

def mst_prim(G, r):
    # Initialize each vertex
    key = {}    # key values
    pi = {}     # parent pointers
    # Use list of tuples (key, vertex) for the priority queue
    Q = []      
    
    # Initialize all vertices
    for u in G:
        key[u] = float('inf')
        pi[u] = None
        heapq.heappush(Q, (float('inf'), u))
    
    # Set root key to 0
    key[r] = 0
    # Update root in priority queue
    heapq.heappush(Q, (0, r))
    
    # Keep track of vertices in Q for O(1) lookup
    in_queue = set(G.keys())
    
    while Q:
        # Extract minimum
        k, u = heapq.heappop(Q)
        if u not in in_queue:  # Skip if vertex already processed
            continue
        in_queue.remove(u)
        
        # Check all adjacent vertices
        for v in G[u]:
            if v in in_queue and G[u][v] < key[v]:
                pi[v] = u
                key[v] = G[u][v]
                heapq.heappush(Q, (key[v], v))
    
    return pi

# Example usage:
graph = {
    'A': {'B': 1, 'C': 3},
    'B': {'A': 1, 'C': 1, 'D': 4},
    'C': {'A': 3, 'B': 1, 'D': 2},
    'D': {'B': 4, 'C': 2}
}

# Run the algorithm starting from vertex 'A'
parent = mst_prim(graph, 'A')
print("Parent pointers:", parent)


