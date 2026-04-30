struct DirectedCycle {
    int n;
    vector<vector<int>> adj;
    vector<int> color; // 0: unvisited, 1: visiting, 2: visited
    vector<int> parent;
    int cycle_start, cycle_end;

    DirectedCycle(int n) : n(n), adj(n), color(n, 0), parent(n, -1) {
        cycle_start = -1;
    }

    void add_edge(int u, int v) {
        adj[u].push_back(v);
    }

    bool dfs(int v) {
        color[v] = 1;
        for (int u : adj[v]) {
            if (color[u] == 0) {
                parent[u] = v;
                if (dfs(u)) return true;
            } else if (color[u] == 1) {
                cycle_end = v;
                cycle_start = u;
                return true;
            }
        }
        color[v] = 2;
        return false;
    }

    vector<int> get_cycle() {
        for (int i = 0; i < n; i++) {
            if (color[i] == 0 && dfs(i)) break;
        }

        if (cycle_start == -1) return {};

        vector<int> cycle;
        cycle.push_back(cycle_start);
        for (int v = cycle_end; v != cycle_start; v = parent[v]) {
            cycle.push_back(v);
        }
        cycle.push_back(cycle_start);
        reverse(cycle.begin(), cycle.end());
        return cycle;
    }
};

struct UndirectedCycle {
    int n;
    vector<vector<pair<int, int>>> adj; // {neighbor, edge_id}
    vector<int> vis;
    vector<int> parent_node, parent_edge;
    int cycle_start = -1, cycle_end = -1;

    UndirectedCycle(int n) : n(n), adj(n), vis(n, 0), parent_node(n, -1), parent_edge(n, -1) {}

    void add_edge(int u, int v, int id) {
        adj[u].push_back({v, id});
        adj[v].push_back({u, id});
    }

    bool dfs(int v, int p_edge) {
        vis[v] = 1;
        for (auto& edge : adj[v]) {
            int u = edge.first;
            int id = edge.second;
            if (id == p_edge) continue; // Don't go back through the same edge
            if (vis[u]) {
                cycle_start = u;
                cycle_end = v;
                return true;
            }
            parent_node[u] = v;
            parent_edge[u] = id;
            if (dfs(u, id)) return true;
        }
        return false;
    }

    vector<int> get_cycle() {
        for (int i = 0; i < n; i++) {
            if (!vis[i] && dfs(i, -1)) break;
        }
        if (cycle_start == -1) return {};
        vector<int> cycle;
        for (int v = cycle_end; v != cycle_start; v = parent_node[v]) {
            cycle.push_back(v);
        }
        cycle.push_back(cycle_start);
        return cycle;
    }
};