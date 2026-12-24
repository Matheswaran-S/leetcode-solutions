class Solution {
public:
    int flipLights(int n, int presses) {
        if(presses == 0) return 1;
        if(presses == 1) return min(4, n+1);
        if(n <= 2) return 2*n;
        if(presses == 2) return 7;
        return 8;
        /*
        1 1 1

        0 0 0 -> 1 1 1 , 0 1 0, 1 0 1, 1 0 0
        1 0 1 -> 0 1 0 , 1 1 1, 0 0 0, 0 0 1
        0 1 0 -> 1 0 1 , 0 0 0, 1 1 1, 1 1 0
        0 1 1 -> 1 0 0 , 0 0 1, 1 1 0, 1 1 1

        1 1 1 , 0 0 0, 0 0 1, 0 1 0, 1 0 0, 1 0 1, 1 1 0

        . . . . . . . . . .
        1 2 3 4 5 6 7 8 9 10
        1 . 3 . 5 . 7 . 9 .
        . 2 . 4 . 6 . 8 . 10
        1 . . 4 . . 7 . . 10
        . 2 3 . 5 6 . 8 9 .
        . . 3 4 5 . . . 9 10
        1 2 . . . 6 7 8 . .
        */
    }
};