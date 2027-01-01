import java.util.Arrays;

class Solution {
    public int maxEnvelopes(int[][] envelopes) {
        if (envelopes == null || envelopes.length == 0) {
            return 0;
        }

        // Sort by width ascending; if widths tie, sort by height descending
        Arrays.sort(envelopes, (a, b) -> {
            if (a[0] == b[0]) {
                return Integer.compare(b[1], a[1]);
            }
            return Integer.compare(a[0], b[0]);
        });

        int n = envelopes.length;
        int[] dp = new int[n];
        int len = 0;

        // Find the Longest Increasing Subsequence (LIS) on heights
        for (int i = 0; i < n; i++) {
            int height = envelopes[i][1];
            int left = 0;
            int right = len;

            while (left < right) {
                int mid = left + (right - left) / 2;
                if (dp[mid] < height) {
                    left = mid + 1;
                } else {
                    right = mid;
                }
            }

            dp[left] = height;
            if (left == len) {
                len++;
            }
        }

        return len;
    }
}