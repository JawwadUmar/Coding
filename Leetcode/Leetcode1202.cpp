#include <bits/stdc++.h>
using namespace std;

class DSU{
    public:
    int n;
    vector<int> parent;
    vector<long long> size;

    DSU(int n){
        parent.resize(n+1);
        for(int i = 0; i<=n; i++){
            parent[i] = i;
        }
        size.resize(n+1, 1);
    }

    int findUltimateParent(int node){
        if(parent[node] == node){
            return node;
        }

        return parent[node] = findUltimateParent(parent[node]);
    }

    void unionBySize(int u, int v){
        int u_p_u = findUltimateParent(u);
        int u_p_v = findUltimateParent(v);

        if(u_p_u == u_p_v){
            return;
        }

        if(size[u_p_u] > size[u_p_v]){
            size[u_p_u]+=size[u_p_v];
            parent[u_p_v] = u_p_u;
        }
        else{
            size[u_p_v]+=size[u_p_u];
            parent[u_p_u] = u_p_v;
        }
    }
};

class Solution {
public:

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU ds(n);

        for(vector<int> p: pairs){
            int u = p[0];
            int v = p[1];
            ds.unionBySize(u, v);
        }

        
        map<int, set<int>> ultimateParents;
        set<int> apprearedIndex;

        for(vector<int> p: pairs){
            int u = p[0];
            int v = p[1];
            
            int u_p_u = ds.findUltimateParent(u);
            int u_p_v = ds.findUltimateParent(v);

            ultimateParents[u_p_u].insert(u);
            ultimateParents[u_p_u].insert(u_p_u);

            ultimateParents[u_p_v].insert(v);
            ultimateParents[u_p_v].insert(u_p_v);

            apprearedIndex.insert(u);
            apprearedIndex.insert(v);
            
        }

        string temp = s;

        for(int x: apprearedIndex){
            int ultimateParent = ds.findUltimateParent(x);

            if(ultimateParents.find(ultimateParent) == ultimateParents.end()){
                continue;
            }
            set<int> connectedIndexes = ultimateParents[ultimateParent];
            vector<int> indices(connectedIndexes.begin(), connectedIndexes.end());

            sort(indices.begin(), indices.end(), [&temp](int idx1, int idx2){
                return temp[idx1] < temp[idx2];
            });

            int index = 0;
            for(int idx: connectedIndexes){
                s[idx] = temp[indices[index]];
                index++;
            }

            ultimateParents.erase(ultimateParent);
        }

        return s;

    }
};