//
// Created by Lenovo on 11/13/2022.
//

#ifndef INC_2022_FALL_CE200_PROJECT_TEAM_D_FUNCTIONS_H
#define INC_2022_FALL_CE200_PROJECT_TEAM_D_FUNCTIONS_H

#endif //INC_2022_FALL_CE200_PROJECT_TEAM_D_FUNCTIONS_H

#include <iostream>
#include <iomanip>
#include <string>
#include <utility>

using namespace std;
//
//class graph {
//public:
//    int ver;                                                                        //declaring
//    int **mat;
//    int **solArray;
//    int rightPath;
//    int downPath;
//
//    explicit graph(int v) {
//        cout << "ENTER THE NUMBER OF VERTEX = ";
//        cin >> v;
//        ver = v;                            //copying
//        rightPath = 0;
//        downPath = 0;
//        mat = new int *[ver];                                                       //allocating memory to rows
//        for (int i = 0; i < ver; i++) {
//            mat[i] = new int[ver];                                   //allocating memory to each column
//            for (int j = 0; j < ver; j++) {
//                mat[i][j] = 0;                                 //at first storing zeros
//            }
//        }
//        solArray = new int *[ver];                                                       //allocating memory to rows
//        for (int i = 0; i < ver; i++) {
//            solArray[i] = new int[ver];                                   //allocating memory to each column
//            for (int j = 0; j < ver; j++) {
//                solArray[i][j] = 0;                                 //at first storing zeros
//            }
//        }
//    }
//
//    void displayMat() const {
//        cout << "\n\n" << setw(4) << " ";
//        for (int i = 0; i < ver; i++) {
//            cout << setw(3) << "( " << i << " )";           //displaying the nodes 0,1,2,3 etc.
//        }
//        cout << "\n\n";
//        for (int i = 0; i < ver; i++) {
//            cout << setw(3) << "( " << i << " )" << " ";             //displaying the nodes
//            for (int j = 0; j < ver; j++) {
//                cout << setw(4) << mat[i][j]
//                     << " ";                    //displaying that weather the nodes is present at that point or not by zero or 1
//            }
//            cout << "\n\n";
//        }
//    }
//
//    void displaySolutionMat() const {
//        cout << "\n\n" << setw(4) << " ";
//        for (int i = 0; i < ver; i++) {
//            cout << setw(3) << "( " << i << " )";           //displaying the nodes 0,1,2,3 etc.
//        }
//        cout << "\n\n";
//        for (int i = 0; i < ver; i++) {
//            cout << setw(3) << "( " << i << " )" << " ";             //displaying the nodes
//            for (int j = 0; j < ver; j++) {
//                cout << setw(4) << solArray[i][j]
//                     << " ";                    //displaying that weather the nodes is present at that point or not by zero or 1
//            }
//            cout << "\n\n";
//        }
//    }
//
//    void addEdges() const {
//        for (int i = 0; i < ver; i++) {
//            for (int j = 0; j < ver; j++) {                                         //loops for adding an edge
//                if (i != j) {             //if i and j are not equal.
//                    cout << "ENTER 1 IF THE VERTEX " << i << " IS ADJACENT TO " << j << ",OTHERWISE ENTER 0";
//                    cin
//                            >> mat[i][j];                      //entering zero and 1,1 if the nodes are present and zero if not
//                    if (mat[i][j] != 1) {
//                        if (mat[i][j] !=
//                            0) {                       //checking if the user has enter a number other than 1 and zero
//                            cout << "INVALID ARGUMENT." << endl;
//                            exit(3);
//                        }
//                    }
//                }
//                if (i == j) {
//                    cout << "ENTER 1 IF THE VERTEX " << i << " IS ADJACENT TO " << j << ",OTHERWISE ENTER 0";
//                    cin >> mat[i][j];
//                    if (mat[i][j] != 1) {
//                        if (mat[i][j] !=
//                            0) {                       //checking if the user has enter a number other than 1 and zero
//                            cout << "INVALID ARGUMENT." << endl;
//                            exit(3);
//                        }
//                    }
//                }
//            }
//        }
//    }
//
//
//    bool safePath(int x, int y) {
//        rightPath = x;
//        downPath = y;
//        if ((rightPath >= 0 && rightPath < ver) && (downPath >= 0 && downPath < ver) && mat[rightPath][downPath] == 1 &&
//            solArray[rightPath][downPath] != 1) {
//            return true;
//        } else {
//            return false;
//        }
//    }
//
//    bool ratInMaze(int x, int y) {
//        rightPath = x;
//        downPath = y;
//        if (rightPath == ver - 1 && downPath == ver - 1) {
//            solArray[rightPath][downPath] = 1;
//            return true;
//        }
//        if (safePath(x, y)) {
//            solArray[rightPath][downPath] = 1;
//            if (ratInMaze(x + 1, y)){
//                return true;
//            }
//            if (ratInMaze(x, y+1)){
//                return true;
//            }
//            solArray[rightPath][downPath] = 0;
//            return false;
//        }
//        return false;
//    }
//
//    bool findSolution() {
//        if (!ratInMaze(0, 0)) {
//            return false;
//        }
//        displaySolutionMat();
//        return true;
//    }
//    bool safeMove(int x,int y) const{
//        for(int row=0;row<ver;row++){
//            if(mat[row][y]==1){
//                return false;
//            }
//        }
//        int row=x;
//        int col=y;
//        while(row>=0 && col>=0){
//            if(mat[row][col]==1){
//                return false;
//            }
//            row--;
//            col--;
//        }
//        row=x;
//        col=y;
//        while(row>=0 && col<ver){
//            if(mat[row][col]==1){
//                return false;
//            }
//            row--;
//            col++;
//        }
//        return true;
//    }
//    bool nQueen(int x) {
//        if (x >= ver) {
//            return true;
//        }
//        for (int col = 0; col < ver; col++) {
//            if (safeMove(x, col)) {
//                mat[x][col] = 1;
//                if (nQueen(x+1)) {
//                    return true;
//                }
//                mat[x][col] = 0;
//            }
//        }
//        return false;
//    }
//    bool queenPlace(){
//        if (!nQueen(0)) { //starting from 0th column
//            cout << "Solution does not exist";
//            return false;
//        }
//        displayMat();
//        return true;
//    }
//};

class kmp {
public:
    string pat;
    string text;
    kmp(string s,string p){
        text=s;
        pat=p;
    }
    void computePrefix(string p, int m, int lps[]) {
        int l = 0;
        pat=p;
        lps[0] = 0;
        int i = 1;
        while (i < m) {
            if (pat[i] == pat[l]) {
                l++;
                lps[i] = l;
                i++;
            } else {
                if (l != 0) {
                    l = lps[l - 1];

                } else {
                    lps[i] = 0;
                    i++;
                }
            }
        }
    }

    void kmpPatternSearch(string p, string S) {
        pat=p;
        text=S;
        int m = pat.length();
        int n = text.length();
        int lps[m];
        computePrefix(pat, m, lps);
        int i = 0;
        int j = 0;
        while (i < n) {
            if (pat[j] == text[i]) {
                j++;
                i++;
            }
            if (j == m) {
                cout << "Pattern found at location: " << i - j << "\n";
                j = lps[j - 1];
            }
            else if (i < n && pat[j] != text[i]) {
                if (j != 0)
                    j = lps[j - 1];
                else
                    i = i + 1;
            }
        }
    }

};