int factori(int n, int m) {
    int count = 0;
    int d = 2;
    while (n > 1 && m > 1) {
        if (n % d == 0 && m % d == 0) {
            count++;
            while (n % d == 0) n /= d;
            while (m % d == 0) m /= d;
        } else {
            if (n % d == 0) {
                while (n % d == 0) n /= d;
            }
            if (m % d == 0) {
                while (m % d == 0) m /= d;
            }
        }
        d++;
        if (d * d > n && d * d > m) {
            break;
        }
    }
    if (n > 1 && m > 1 && n == m) {
        count++;
    }
    return count;
}