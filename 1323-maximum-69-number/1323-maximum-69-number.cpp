class Solution {
public:
    int maximum69Number(int num) {
        vector<int> a;

        while (num > 0) {
            int b = num % 10;
            a.push_back(b);
            num = num / 10;
        }

        int i = a.size() - 1;
        while (i >= 0) {
            if (a[i] == 6) {
                a[i] = 9;

                break;
            }
            i--;
        }

        int result = 0;
        for (int j = a.size() - 1; j >= 0; j--) {
            result = result * 10 + a[j];
        }
        return result;
    }
};