#include<iostream>
#include<fstream>
#include<vector>
#include<limits>
#include<string>
#include"header.h"




void Class:: setstudentsnumber() {
		bool input = false;

		while (!input) {

			std::cout << "enter the number of student \n";
			std::cin >> studentsnumber;
			if (std::cin.fail() || studentsnumber <= 0) {
				std::cout << "wrong input please try again \n";
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			}
			else { input = true; grades.resize(studentsnumber); }


		}
		setclasssize(studentsnumber);
	}
void Class:: setstudentsgrade() {

		for (int i = 0;i < studentsnumber;i++) {
			bool	  input = false;
			while (!input) {

				std::cout << "enter student grade[" << i << "] :\n";
				std::cin >> grades[i];

				if (std::cin.fail() || grades[i] < 0||grades[i]>100) {
					std::cout << "wrong input please try again \n";
					std::cin.clear();
					std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				}
				else { input = true; }
			}

		}

	}

void Class::printinfile(std::ofstream& file, int clasnum) {
		file << "---------------------class " << clasnum << '\n';
		int locations = file.tellp();
		std::ofstream location("location.txt", std::ios::app);
		location << locations << std::endl;
		location.close();
		for (int i = 0;i < studentsnumber;i++) {

			file << grades[i] << '\n';


		}

		file.flush();



	

	}

void resetclassessize() {
	std::ofstream out("classessize.txt");
	if (!out.is_open()) { std::cout << "cannot open the file please try again \n";return; }
	out.close();
}
void  setclasssize(int size) {

	std::ofstream out("classessize.txt", std::ios::app);
	if (!out.is_open()) { std::cout << "cannot open the file please try again \n";return; }
	out << size << std::endl;
	out.close();
}
void addclas(int& clasnum, Class*& class_, std::ofstream& file)
{



	clasnum++;
	Class* class_2 = new Class[clasnum];
	for (int i = 0;i < clasnum - 1;i++) {

		class_2[i] = class_[i];
	}
	delete[]class_;
	class_ = class_2;
	class_[clasnum - 1].setstudentsnumber();
	class_[clasnum - 1].setstudentsgrade();
	class_[clasnum - 1].printinfile(file, clasnum);

}
void getclasnum(int& clasnum) {
	std::ifstream clasnumfile("clasnum.txt");if (!clasnumfile.is_open()) { std::cout << "cannot open the file please try again \n";return; }
	clasnumfile >> clasnum;
	clasnumfile.close();
}
void setclasnum(int  clasnum) {
	std::ofstream out("clasnum.txt");
	out << clasnum;


	out.close();



}
void resetlocation() {

	std::ofstream out("location.txt");
	out.close();

	out.close();
}
void resetclasnum() {

	std::ofstream out("clasnum.txt");
	out << 0;

	out.close();


}
void  resetstudentsgradefile() {
	std::ofstream out("students grade .txt");
	out.close();
}
void clearthefile() {
	resetclasnum();
	resetstudentsgradefile();
	resetlocation();
	resetclassessize();
	std::cout << "the file is clear now \n";
}
void getclass(int clasnum) {
	if (clasnum <= 0) { std::cout << "the file is empty \n";return; }
	int location = 0;
	int classnumber = 0;
	int sizeclass = 0;
	bool check = false;
	int grade = 0;
	while (!check) {
		std::cout << "enter the number of array you want \n";
		std::cin >> classnumber;
		if (std::cin.fail()) {
			std::cout << "wrong input please try again \n";
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}

		else if (classnumber <=0) {
			std::cout << "enter number bigger than zero \n";

		}
		else if (clasnum < classnumber) { std::cout << "enter a number smaller than " << clasnum << std::endl; }

		else { check = true; }


	}

	std::fstream getlocation("location.txt", std::ios::in | std::ios::out);
	std::fstream getsizeclass("classessize.txt", std::ios::in | std::ios::out);
	std::fstream getclass("students grade .txt", std::ios::in | std::ios::out);
	getlocation.seekg(0);
	getsizeclass.seekg(0);
	for (int i = 0;i < classnumber;i++) {



		getlocation >> location;

		getsizeclass >> sizeclass;




	}

	getclass.seekg(location);
	std::cout << "the class is \n";
	for (int i = 0;i < sizeclass;i++) {

		getclass >> grade;
		std::cout << grade << std::endl;



	}
	getlocation.close();
	getsizeclass.close();
	getclass.close();








}
void  getchoice(int& choice_) {


	bool input = false;



	while (input == false) {

		std::cout << "----------WELCOME------------\n";
		std::cout << "1)add new class \n2)delete all classes\n3)print all classes\n4)show specific class\n5)end the program\n";
		std::cin >> choice_;
		if (std::cin.fail()) {

			std::cout << "wrong input please try again \n"; std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		}
		else if ((choice_ < 0 || choice_>5) && !std::cin.fail()) {
			std::cout << "wrong input rechoice\n";

		}
		else { input = true; }
	}



}
void printfile(int clasnum) {
	if (clasnum <= 0) { std::cout << "the file is empty \n"; return; }


	std::string all;






	std::fstream print("students grade .txt", std::ios::in | std::ios::out);
	while (getline(print, all))

	{
		std::cout << all << std::endl;
	}


}





