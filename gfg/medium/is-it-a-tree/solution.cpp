
class Solution {
public:

    vector<int> parent, sz;

    int find(int x) {

        if (parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    bool unite(int u, int v) {

        int pu = find(u);
        int pv = find(v);

        // Already in the same component.
        // Adding this edge creates a cycle.
        if (pu == pv) {
            return false;
        }

        // Union by size.
        if (sz[pu] < sz[pv]) {
            swap(pu, pv);
        }

        parent[pv] = pu;
        sz[pu] += sz[pv];

        return true;
    }

    bool isTree(int V, vector<vector<int>>& edges) {

        parent.resize(V);
        sz.assign(V, 1);

        // Initially, every vertex is its own parent.
        for (int i = 0; i < V; i++) {
            parent[i] = i;
        }

        // Process every edge.
        for (int i = 0; i < edges.size(); i++) {

            int u = edges[i][0];
            int v = edges[i][1];

            // Cycle detected.
            if (!unite(u, v)) {
                return false;
            }
        }

        // Check connectivity.
        int root = find(0);

        for (int i = 1; i < V; i++) {

            if (find(i) != root) {
                return false;
            }
        }

        return true;
    }
};
