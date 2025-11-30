#include <iostream>
#include <string>
using namespace std;

class User {
private:
    int id;
    string password;

public:
    string username;

    // Constructor
    User(int id) {
        this->id = id;
    }

    // Getter for password
    string getPassword() {
        return password;
    }

    // Setter for password
    void setPassword(string password) {
        this->password = password;
    }
};

int main() {  // Corrected the typo here
    User user1(101);
    user1.username = "kartik";
    user1.setPassword("kkch");

    cout << "Username: " << user1.username << endl;
    cout << "Password: " << user1.getPassword() << endl;

    return 0;
}
