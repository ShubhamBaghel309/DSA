import java.io.*;
import java.util.*;
import java.text.*;
import java.math.*;
import java.util.regex.*;

class Main {
    public static int sumOfDigits(String s) {
        int sum = 0;
        for (char c : s.toCharArray()) {
            sum += c - '0';
        }
        return sum;
    }

    public static String isSecretMessage(String s) {
        int n = s.length();
        return canSplit(s, 0, -1, 0) ? "YES" : "NO";
    }
    
    private static boolean canSplit(String s, int index, int targetSum, int partCount) {
        if (index == s.length()) {
            return partCount >= 2;
        }
        
        for (int len = 1; len <= s.length() - index; len++) {
            String substring = s.substring(index, index + len);
            int currentSum = sumOfDigits(substring);
            
            if (targetSum == -1) {
                if (canSplit(s, index + len, currentSum, partCount + 1)) {
                    return true;
                }
            }
            else if (currentSum == targetSum) {
                if (canSplit(s, index + len, targetSum, partCount + 1)) {
                    return true;
                }
            }
        }
        
        return false;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        String s = sc.next();
        System.out.println(isSecretMessage(s));
        sc.close();
    }
}