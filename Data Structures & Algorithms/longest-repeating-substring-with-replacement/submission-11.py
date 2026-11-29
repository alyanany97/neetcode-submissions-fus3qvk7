from collections import defaultdict

class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        
        count = defaultdict(int)
        
        left = 0
        res = 0

        for right in range(len(s)):
            count[s[right]] += 1
            changesNeeded = (right - left + 1) -max(count.values())
            while changesNeeded > k: # the current window needs too many changes, shrink the window from the left, remove from dict first to subtract count, and the move the pointer to the right. and recalclate changes needed to check the while condition again. 
                count[s[left]] -= 1
                left += 1
                changesNeeded = (right - left + 1) -max(count.values())

            #runs when the number of letters that isnt the most common is less than k, meaning this window we are at currently works. 
            res = max(res, right - left + 1)
        
        return res
                
            





            
            
        


        