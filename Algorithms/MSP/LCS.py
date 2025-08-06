def lcs(s1, s2, m, n, memo):
    if n == 0 or m == 0:
        return 0
    elif memo[m][n] != -1:
        return memo[m][n]
    elif s1[m - 1] == s2[n - 1]:
        memo[m][n] = 1 + lcs(s1, s2, m - 1, n - 1, memo)
        return memo[m][n]
    else:
        memo[m][n] = max(lcs(s1, s2, m - 1, n, memo), lcs(s1, s2, m, n - 1, memo))
        return memo[m][n]

def print_lcs(s1, s2, m, n, memo):
    if n == 0 or m == 0:
        return ""
    elif s1[m - 1] == s2[n - 1]:
        return print_lcs(s1, s2, m - 1, n - 1, memo) + s1[m - 1]
    else:
        # Compare the lengths of the LCS excluding the current character in s1 and s2
        if memo[m - 1][n] > memo[m][n - 1]:
            return print_lcs(s1, s2, m - 1, n, memo)
        else:
            return print_lcs(s1, s2, m, n - 1, memo)

if __name__ == "__main__":
    s1 = "AGGTAB"
    s2 = "GXTXAYB"

    m = len(s1)
    n = len(s2)
    memo = [[-1 for _ in range(n + 1)] for _ in range(m + 1)]
    print(print_lcs(s1, s2, m, n, memo))