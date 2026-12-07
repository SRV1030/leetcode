class Solution {
public:
    int minimumBuckets(string hamsters) {
        int bucket = 0;
        int size = hamsters.size();
        for(int ind = 0; ind < size; ++ind){
            if(hamsters[ind] != 'H')
                continue;
            if(ind + 1 < size && hamsters[ind + 1] == '.'){
                ++bucket;
                ind += 2;
            }
            else if(ind > 0 && hamsters[ind - 1] == '.'){
                ++bucket;
            }
            else
                return -1;
        }
        return bucket;
    }
};