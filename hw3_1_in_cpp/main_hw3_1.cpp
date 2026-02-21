/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw3_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw3_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title: main_hw3_1.cpp
 * Abstract: Simulate vertices and edges.
 * ID: 0360
 * Name: Charles Stremel
 * Date: 2/20/2026
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() 
{
    int vertices, edges;
    cin >> vertices;
    cin >> edges;
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    vector<vector<int>> lines(edges);
    
    for(int i=0; i<edges; i++) {
        int src, dest, cost;
        cin >> src >> dest >> cost;
        lines[i].push_back(src); 
        lines[i].push_back(dest); 
        lines[i].push_back(cost); 
    }

    //ChatGPT Lambda function - sort by second element
    /*
    * sort(first, last, comparison)
    *   sort(lines.begin(), lines.end(), lambda)
    * a == lines[0], b == lines[1]
    *   a[0] = lines[0][0], b[0] == lines[1][0] //Sort by vertex
    *   a[1] = lines[0][1], b[1] == lines[1],[1] //Sort by edge
    */

    /*
    * [] - no outside variables
    * const - no modifying existing variables
    * & - use reference, don't copy entire vector each time
    */ 
    sort(lines.begin(), lines.end(),
     [](const vector<int>& a, const vector<int>& b) {
        if (a[0] != b[0]) return a[0] < b[0]; //Sort by vertex
        return a[1] < b[1]; //Sort by edge
     });

    for(int i=0; i<vertices; i++) {
        bool first = true;
        for(int j=0; j<edges; j++) {
            if(i == lines[j][0] && first) {
                cout << i << "->" << lines[j][1] << "," << lines[j][2];
                first = false;
            } else if(i == lines[j][0] && !first) {
                cout << "->" << lines[j][1] << "," << lines[j][2];
            }
        }
        if(first) {
            cout << i;
        }
        cout << endl;
    }

    return 0;
}


