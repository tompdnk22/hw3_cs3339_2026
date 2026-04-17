#include<iostream>
#include<cstdlib>
using namespace std;


int main(int argc, char* argv[]){

    if(argc != 4){
        cout << "Usage: " << endl;
        cout << "   ./cache_sim num_entries associativity filename" << endl;
        return 0;
    }

    int entries = atoi(argv[1]);
    int associat= atoi(argv[2]);
    string inputf = argv[3];

    //rest should be constructing cache and running hit/miss loop

    return 0;
}