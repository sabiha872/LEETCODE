class Solution {
public:
 // kahns algo : topological sorting
 vector<int> topoSort(int n, vector<vector<int>>& adj) {
    vector<int> indegree(n, 0);

    // calculate indegree
    for(int i = 0; i < n; i++) {
        for(int v : adj[i]) {
            indegree[v]++;
        }
    }
    queue<int> q;

    for(int i = 0; i < n; i++) {
        if(indegree[i] == 0) {
            q.push(i);
        }
    }
    vector<int> ans;
    //BFS
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        ans.push_back(u);

        for(int v : adj[u]) {
            indegree[v]--;

            if(indegree[v] == 0) {
                q.push(v);
            }
        }
    }
    //Cycle detection
    if(ans.size() != n) {
        return {};
    }
    return ans;
 }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
      
        // assign unique groups to ungrouped itema
        int totalGroups = m;
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = totalGroups++;
            }
        }
        // step 2: create 2 graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(totalGroups);
        // build graphs
        for(int i = 0; i < n; i++) {
            for(int prev : beforeItems[i]) {
                //item depedency
                itemGraph[prev].push_back(i);
                // group dependency
                if(group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                }
            }
        }
        // step 4 : topological sort of groups
        vector<int> groupOrder = topoSort(totalGroups, groupGraph);
        if(groupOrder.empty()) {
            return {};
        }
        // step 5 : topological sort of items
        vector<int> itemOrder = topoSort(n, itemGraph);
        if(itemOrder.empty()) {
            return {};
        }
        // step 6 : put item into their resp group
        vector<vector<int>> groupedItems(totalGroups);
        for(int item: itemOrder) {
            groupedItems[group[item]].push_back(item);
        }
        // step 7 : Build final answer
        vector<int> ans;
        for(int g: groupOrder) {
            for(int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }
        return ans;
    }
};