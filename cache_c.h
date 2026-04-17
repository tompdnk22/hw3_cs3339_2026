#ifndef cache_c
#define cache_c
#include<iostream>
#include<fstream>
using namespace std;

class c_entry {
    public:
        entry();
        ~entry();

        void output(ofstream& outfile);

        void set_tag(int Tag);
        int get_tag();

        void set_valid(bool Valid);
        bool is_valid();



    
    private:
        bool valid;
        int tag;
        //int ref;

}

class Cache {

    public:
        Cache(int Assoc, int entries);
        ~Cache();

        void output(ofstream& outfile);

        int get_index(unsigned long addr);
        int get_tag(unsigned long addr);

        unsigned long retrieve_addr(int way, int index);



    private:
        int assoc;
        int entry_num;
        int set_num;
        int *table;

}