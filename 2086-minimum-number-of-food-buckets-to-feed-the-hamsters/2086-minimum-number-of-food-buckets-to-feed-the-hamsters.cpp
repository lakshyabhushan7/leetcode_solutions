class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count = 0;
        int n = hamsters.length();
        vector<int> occ(n, 0);
        int i = 0;
        while (i < n) {
            if (hamsters[i] == 'H') {
                if (i > 0 && occ[i - 1] == 1) {
                    i++;
                    continue;
                }
                if (i + 1 < n && hamsters[i + 1] == '.') {  // right side ko pehle check kar rha taaki left me place na ho
                    occ[i + 1] = 1;
                    count++;
                } else if (i > 0 && hamsters[i - 1] == '.') {  // left check kar rhe taaki right agr hamster ho
                    occ[i - 1] = 1;
                    count++;
                } else {
                    return -1;
                }
            }
            i++;
        }
        return count;
    }
};