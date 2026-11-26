#pragma once

struct Class {

	int studentsnumber = 0;
	std::vector<int>grades;
	
	
	void setstudentsnumber();
	void setstudentsgrade();

	void printinfile(std::ofstream& file, int clasnum);

};

void setclasnum(int  clasnum);
void getclasnum(int& clasnum);
void addclas(int& clasnum, Class*& class_, std::ofstream& file);

void setclasssize(int size);
void resetclassessize();
void printfile(int clasnum);
void  getchoice(int& choice_);
void getclass(int clasnum);
void clearthefile();
void  resetstudentsgradefile();
void resetclasnum();
void resetlocation();

























