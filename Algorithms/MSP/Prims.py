import heapq

def prims_algorithm(graph, start_vertex):
    mst = []  # List to store the edges of the Minimum Spanning Tree
    visited = set()  # Set to keep track of visited vertices
    min_heap = [(0, start_vertex, None)]  # Min-heap to store edges (weight, vertex, from_vertex)

    while min_heap:
        weight, current_vertex, from_vertex = heapq.heappop(min_heap)  # Get the edge with the smallest weight

        if current_vertex not in visited:
            visited.add(current_vertex)  # Mark the vertex as visited
            if from_vertex is not None:
                mst.append((from_vertex, current_vertex, weight))  # Add the edge to the MST

            # Add all edges from the current vertex to the heap
            for neighbor, edge_weight in graph[current_vertex].items():
                if neighbor not in visited:
                    heapq.heappush(min_heap, (edge_weight, neighbor, current_vertex))

    return mst

# Example usage
if __name__ == "__main__":
    graph = {
        'A': {'B': 1, 'C': 4},
        'B': {'A': 1, 'C': 2, 'D': 5},
        'C': {'A': 4, 'B': 2, 'D': 1},
        'D': {'B': 5, 'C': 1}
    }
    start_vertex = 'A'
    mst = prims_algorithm(graph, start_vertex)
    print("Edges in the Minimum Spanning Tree:")
    for edge in mst:
        print(edge)