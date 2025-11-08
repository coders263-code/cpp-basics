#include <iostream> 

using namespace std; 

  

int main() { 

  

      // Creating a anonymous union without a name. 

    union { 

      // Defining data members 

      int standard; 

      char section; 

    }; 

      

    // Assigning value to standard directly 

    // without any union variable. 

    standard = 8; 

    // Printing the value. 

    cout<<"Standard = "<<standard<<endl; 

      

    // Assigning value to section 

    section = 'A'; 

    // Printing the value 

    cout<<"Section = "<<section<<endl; 

    

    

    return 0; 
}