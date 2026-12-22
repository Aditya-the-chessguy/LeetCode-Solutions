class Solution(object):
    def minDeletion(self, s, k):
        """
        :type s: str
        :type k: int
        :rtype: int
        """
        d = {}
        for i in s:
            d[i] = d.get(i, 0) + 1

        # 1. If distinct already <= k, no deletion
        if len(d) <= k:
            return 0

        # 2. Sort frequencies smallest -> largest
        freqs = sorted(d.values())  # e.g. [1, 2, 5]

        # 3. How many whole characters to delete?
        to_delete_chars = len(d) - k

        # 4. Sum of smallest frequencies = answer
        deleted_count = sum(freqs[:to_delete_chars])

        return deleted_count