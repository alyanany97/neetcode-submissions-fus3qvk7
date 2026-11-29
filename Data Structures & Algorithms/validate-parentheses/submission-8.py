class Solution:
    def isValid(self, s: str) -> bool:
        brackets = {'}':'{', ')':'(', ']':'['}

        stack = []

        for char in s:
            if char in brackets.keys():#if its a closing bracket, if its an open bracketadd to the stack
                #stack is empty or the closing bracket doesnt match the open bracket on the top of the stack. if it does match pop the open bracket.
                if not stack or stack[-1] != brackets[char]:
                    return False
                else:
                    stack.pop()
            
            else:
                stack.append(char)
            
        return not stack
            