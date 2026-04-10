#include <cstdlib>
#include <iostream>
#include "magic-instruction.h"
using namespace std;

int main(int argc, char* argv[]){
	
	if(argc == 1){
		printf("No command given\n");
	}else{
		string c1 = "";
		for(int i  = 1; i < argc; i++){
			c1 = c1 + argv[i] + " ";
		}
		printf("Command to execute: %s\n", c1.c_str());		
		MAGIC(1);
		int returnCode = system(c1.c_str());//("sudo runcpu --config=simics.cfg --action=build 519.lbm_r");
		MAGIC(1);
		if(returnCode == 0){
			printf("Command executed succerssfuly.\n");
		}else{
			printf("Command failed->code: %i\n", returnCode);
		}
	}
	return 0;
}