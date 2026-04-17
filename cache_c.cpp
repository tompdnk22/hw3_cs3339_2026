#include "cache_c.h"
#include<iostream>
#include<fstream>
using namespace std;

//for entry class
c_entry::entry(){
    tag = 0;
    valid = false;
}

c_entry::~entry(){
    delete this;
}

void c_entry::set_tag(int Tag){
    this->tag = Tag;
}

int c_entry::get_tag(){
    return this->tag;
}

void c_entry::set_valid(bool Valid){
    this->valid = Valid;
}

bool c_entry::is_valid(){
    return this->valid;
}

//for Cache class
cache_c::Cache(int Assoc, int entries){
    table = new int[entries];
    set_num = entries / Assoc;
}