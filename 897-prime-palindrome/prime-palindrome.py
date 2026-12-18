class Solution:
    def primePalindrome(self, n: int) -> int:

        def isPrime(num):
            if num < 2:
                return False

            if num % 2 == 0:
                return num == 2

            i = 3
            while i * i <= num:
                if num % i == 0:
                    return False
                i += 2

            return True

        if 8 <= n <= 11:
            return 11

        for length in range(len(str(n)), 10):

            half = (length + 1) // 2

            start = 10 ** (half - 1)
            end = 10 ** half

            for i in range(start, end):
                s = str(i)
                palindrome = int(s + s[-2::-1])

                if palindrome >= n and isPrime(palindrome):
                    return palindrome

        return 100030001