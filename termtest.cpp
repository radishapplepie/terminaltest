//simple script that gives a menu and options to update, upgrade, and test the fan.

#include <iostream>
#include <string>
#include <cstdlib> // Required for the system() function

int main() {
    std::string choice;
    std::string update = "sudo apt update";
    std::string upgrade = "sudo apt upgrade";
    std::string fanon = "echo 1 | sudo tee /sys/class/thermal/cooling_device0/cur_state";
    std::string fanoff = "echo 0 | sudo tee /sys/class/thermal/cooling_device0/cur_state";
    bool menu = true;
    bool fan = false;
    
    while (menu == true) {
    	// Prompt the user for a command
    	std::cout << "'1' to update\n'2' to upgrade\n'f1' for fan test(lvl 1)\n'f0' to turn fan off\n'3'to exit" << std::endl;
    	// Read the entire line of input
    	std::getline(std::cin, choice);
    	
    	// conditional to run the "menu" as a while loop
    	if (choice == "1") {
    		// Use the system() function to execute the command
    		// userCommand.c_str() converts the C++ string to a C-style string
    		system(update.c_str());
    	} else if (choice == "2") {
    		// userCommand.c_str() converts the C++ string to a C-style string
    		// Use the system() function to execute the command
    		system(upgrade.c_str());
    	} else if (choice == "f1") {
    		fan = true;
    		system(fanon.c_str());
    	} else if (choice == "f0") {
    		fan = false;
    		system(fanoff.c_str());   		
    	} else if (choice == "3") {
    		if (fan == true) {
    			system(fanoff.c_str());
    			fan = false;
    		}
    		// sets the bool to false resulting in the loop closing and the menu terminating
    		menu = false;
    	} else {
    		std::cout << "you've made an invalid selection\nchoices are '1' to update, '2' to upgrade, and '3' to exit.." << std::endl;
    	}
    }

    return 0;
}
