class Solution {
public:
    int minimumBuckets(string h) {
        
        int cnt = 0, n = h.size();

        if ((n == 1 && h[0] == 'H') || (n == 2 && h[0] == 'H' && h[1] == 'H'))
            return -1;
        else if (n == 1)
            return 0;
        else if (n == 2)
            return (h[0] == 'H' || h[1] == 'H');

        for (int i = 0; i < n; i++) {
            if ((i == 0 || h[i - 1] == 'H') && h[i] == 'H' && (i == n - 1 || h[i + 1] == 'H'))
                return -1;

            else if (i != n - 1 && h[i] == 'H' && h[i + 1] == 'H')
                cnt += (h[i - 1] != 'X');

            else if (i != 0 && h[i] == 'H' && h[i - 1] != 'X')
                if (i == n - 1)
                    cnt++;
                else
                    cnt++, h[i + 1] = 'X';
            
            else if (i == 0 && h[i] == 'H')
                cnt++, h[i + 1] = 'X';
        }
        
        return cnt;

    }
};