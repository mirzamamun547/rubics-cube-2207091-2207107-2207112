#include <iostream>
#include <string>
using namespace std;

enum Color { W, Y, R, O, B, G };
Color cube[6][2][2]; 

void initializeCube() {
    for (int f = 0; f < 6; f++)
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                cube[f][i][j] = static_cast<Color>(f);
}

void printCube() {
    string faces[6] = {"U","D","F","B","L","R"};
    for(int f=0; f<6; f++){
        cout << faces[f] << " face:\n";
        for(int i=0;i<2;i++){
            for(int j=0;j<2;j++)
                cout << cube[f][i][j] << " ";
            cout << endl;
        }
        cout << endl;
    }
}


void rotateFaceClockwise(int face){
    Color temp = cube[face][0][0];
    cube[face][0][0] = cube[face][1][0];
    cube[face][1][0] = cube[face][1][1];
    cube[face][1][1] = cube[face][0][1];
    cube[face][0][1] = temp;
}


void rotateUp(){
    rotateFaceClockwise(0); 
    Color temp[2] = {cube[4][0][0], cube[4][0][1]};

    cube[4][0][0] = cube[3][0][0];
    cube[4][0][1] = cube[3][0][1];

    cube[3][0][0] = cube[5][0][0];
    cube[3][0][1] = cube[5][0][1];

    cube[5][0][0] = cube[2][0][0];
    cube[5][0][1] = cube[2][0][1];

    cube[2][0][0] = temp[0];
    cube[2][0][1] = temp[1];
}

int main(){
    string move;
    cout << "Enter rotation (up, down, left, right): ";
    cin >> move;

    initializeCube(); 

    if(move=="up") rotateUp();
    

    printCube(); 

    return 0;
}
