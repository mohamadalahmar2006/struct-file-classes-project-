#include<iostream>
#include<fstream>
#include<vector>
#include<limits>
#include<string>
#include"header.h"







int main() {
	



	int	choice = 0;
 getchoice(choice);

	 int clasnum = 0; 
       std::ofstream out("students grade .txt",std::ios::app );if (!out.is_open()) { std::cout << "cannot open the file please try again \n";return 0; }
       getclasnum(clasnum);
     Class* classes = new Class[clasnum];
	 


	while(choice!=5){  


       getclasnum(clasnum);
	 
	



	     switch (choice) {
			
                 case 1: { getclasnum(clasnum);
	                       addclas(clasnum, classes, out);
                           setclasnum(clasnum);
	                             }break;
                  case 2: { clearthefile(); }break;
                  case 3: { printfile(clasnum); }break;
                  case 4: {getclass(clasnum);  }break;
                  default: { std::cout << "wrong number please try again \n"; }
	           }

	



          getchoice(choice);
	}
		
	out.close();
	delete []classes ;
	return 0;
}

