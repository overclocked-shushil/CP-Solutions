class Solution:
    def decryptMessage(self, s: str) -> str:
        lt = []
        lt = (s.split())
        ans = []
        for t in lt:
            word ,key = t.split('#')
            key = int(key)
            temp = ""
            for ch in word:
                temp += chr(ord('a') + (ord(ch) - ord('a') - key % 26 + 26) % 26)

            ans.append(temp)

        return " ".join(ans)
        
        