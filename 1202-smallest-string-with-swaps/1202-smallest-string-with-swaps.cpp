class Solution {
public:
    class UnionFind{
        int sizeOfNodes;
        vector<int> parents, ranks;
    public:
        UnionFind(int _sizeOfNodes){
            sizeOfNodes = _sizeOfNodes;
            parents = vector<int> (sizeOfNodes);
            ranks = vector<int> (sizeOfNodes, 1);
            iota(parents.begin(), parents.end(), 0);
        }

        int findParent(int node){
            if(node != parents[node])
                return parents[node] = findParent(parents[node]);
            return node;
        }

        bool unite(int node1, int node2){
            int parentOfNode1 = findParent(node1), parentOfNode2 = findParent(node2);
            if(parentOfNode1 == parentOfNode2)
                return false;
            if(ranks[parentOfNode1] < ranks[parentOfNode2]){
                parents[parentOfNode1] = parentOfNode2;
                ranks[parentOfNode2] += ranks[parentOfNode1];
            }
            else{
                parents[parentOfNode2] = parentOfNode1;
                ranks[parentOfNode1] += ranks[parentOfNode2];
            }
            return true;
        }
    };
    string smallestStringWithSwaps(string word, vector<vector<int>>& pairs) {
        int sizeOfWord = word.size();
        UnionFind unionFind(sizeOfWord);
        for(auto& pair: pairs){
            unionFind.unite(pair[0], pair[1]);
        }
        // string smallestValidStrig(sizeOfWord,' ');
        vector<vector<int>> indicesGroup(sizeOfWord);
        for(int index = 0; index < sizeOfWord; index++){
            indicesGroup[unionFind.findParent(index)].push_back(index);
        }
        for(auto& group: indicesGroup){
            if(!group.size())
                continue;
            string sortedCharacters;
            for(auto& index: group){
                sortedCharacters.push_back(word[index]);
            }
            sort(sortedCharacters.begin(), sortedCharacters.end());
            for(int id = 0; id < group.size(); id++)
                word[group[id]] = sortedCharacters[id];
        }
        return word;
    }
};