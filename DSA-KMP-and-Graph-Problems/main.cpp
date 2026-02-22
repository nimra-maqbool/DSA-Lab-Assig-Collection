#include <iostream>
#include "Functions.h"
#include <string>

using namespace std;

//
//int main() {
//
//    // Call all functions one by one here to test the output
//
//    int opt;
//    int v;
//    do {
//        cout << "\nCHOOSE OPTION." << endl;
//        cout << "1.RAT IN A MAZE." << endl;
//        cout << "2.N QUEEN PROBLEM." << endl;
//        cout << "3.EXIT." << endl;
//        cin >> opt;
//        if (opt == 1) {
//            graph g(v);
//            g.addEdges();
//            cout << "THE MATRIX IS . ";
//            g.displayMat();
//            cout << "THE SOLUTION MATRIX IS . ";
//            g.findSolution();
//        }
//        if (opt == 2) {
//            graph g(v);
//            cout<<"THE SAFE PLACES OF QUEEN ."<<endl;
//            g.queenPlace();
//        }
//        if (opt == 3) {
//            cout << "YOU CHOOSE TO EXIT." << endl;
//            exit(3);
//        }
//        if (opt != 1 && opt != 2 && opt != 3) {
//            cout << "YOU HAVE ENTERED INVALID ARGUMENT." << endl;
//        }
//    }while(opt>=1 && opt<=3);
//    return 0;
//}
int main() {
    string s;
    string p;
    cout << "ENTER TEXT = ";
    cin >> s;
    cout << "ENTER THE PATTERN YOU WANT TO CHECK = ";
    cin >> p;
    kmp p1(s,p);
    p1.kmpPatternSearch(p, s);
}