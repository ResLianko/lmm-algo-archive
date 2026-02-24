//package 语句要删
/*
import java.util.*;
import java.io.*;
import java.math.*;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        long n = scanner.nextLong();
        scanner.close();

        long cnt = 0;
        while (n != 0) {
            if (n % 10 == 4 || n % 10 == 7) {
                cnt++;
            }
            n /= 10;
        }

        if (cnt == 0) {
            System.out.println("NO");
            return;
        }

        boolean isLuc = true;
        while (cnt != 0) {
            if ((cnt % 10) != 4 && (cnt % 10) != 7) {
                isLuc = false;
                break;
            }
            cnt /= 10;
        }

        if (isLuc) {
            System.out.println("YES");
        } else {
            System.out.println("NO");
        }
    }
}
*/

//AC
