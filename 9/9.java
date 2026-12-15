class Solution {
    public boolean isPalindrome(int x) {
        if (x < 0 || (x != 0 && x%10 == 0)) return false;

        int backwards = 0;
        // Reverse the order of x
        while(x > backwards){
            backwards = backwards*10 + x%10;
            x = x/10;
        }
        return (x == backwards || x == backwards/10);
    }
}
