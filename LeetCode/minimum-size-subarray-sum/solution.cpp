= 0;

        int left = 0;
        int right = 0;

        while (left < n && right < n) {
            
            sum += nums[right];

            if (sum >= target) {
                currans = right - left + 1;
                ans = min(ans, currans);

                while (sum >= target) {
                    currans = right - left + 1;
                    ans = min(ans, currans);
                    sum -= nums[left];
                    left++;
                }
                right++ ;

            } else
                right++;
        }
        if ( ans == INT_MAX ) return 0;
        return ans;
    }
};