class Solution(object):
    def kthDistinct(self, arr, k):
        """
        :type arr: List[str]
        :type k: int
        :rtype: str
        """
        counts = Counter(arr)
        ans = []
        
        for i in arr:
            if counts[i] == 1:
                ans.append(i)

        if len(ans) < k:
            return ""
        return ans[k - 1]