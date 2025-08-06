import java.io.*;
import java.util.*;
import java.text.*;
import java.math.*;
import java.util.regex.*;

class Main {
    // Function to count number of divisors of n
    static long countDivisors(long n) {
        long cnt = 0;
        for (long i = 1; i * i <= n; ++i) {
            if (n % i == 0) {
                cnt++; // i is a divisor
                if (i != n / i) cnt++; // n/i is also a divisor if not same
            }
        }
        return cnt;
    }

    // Function to compute GCD
    static long gcd(long a, long b) {
        while (b != 0) {
            long temp = a % b;
            a = b;
            b = temp;
        }
        return a;
    }

    public static void main(String[] args) {
        /* Enter your code here. Read input from STDIN. Print output to STDOUT. */
        Scanner sc = new Scanner(System.in);

        long M = sc.nextLong();
        int Q = sc.nextInt();

        while (Q-- > 0) {
            int T = sc.nextInt();
            long R = sc.nextLong();

            if (T == 1) {
                long g = gcd(M, R);
                System.out.println(countDivisors(g));
            } else if (T == 2) {
                if (M % R != 0) {
                    System.out.println(0);
                } else {
                    long x = M / R;
                    System.out.println(countDivisors(x));
                }
            } else if (T == 3) {
                long total = countDivisors(M);
                long divisible = 0;
                if (M % R == 0) {
                    long x = M / R;
                    divisible = countDivisors(x);
                }
                System.out.println(total - divisible);
            }
        }
    }
}
