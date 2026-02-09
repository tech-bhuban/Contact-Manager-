

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

class Contact {
public:
    std::string name;
    std::string phone;
    std::string email;
    
    Contact(std::string n, std::string p, std::string e) 
        : name(n), phone(p), email(e) {}
    
    void display() {
        std::cout << name << " | Phone: " << phone 
                  << " | Email: " << email << "\n";
    }
};

class ContactManager {
    std::vector<Contact> contacts;
public:
    void addContact(std::string name, std::string phone, std::string email) {
        contacts.push_back(Contact(name, phone, email));
        std::cout << "Contact added: " << name << "\n";
    }
    
    void searchContact(std::string name) {
        std::cout << "\nSearch results for '" << name << "':\n";
        for(auto& contact : contacts) {
            if(contact.name.find(name) != std::string::npos) {
                contact.display();
            }
        }
    }
    
    void showAll() {
        std::cout << "\n=== All Contacts ===\n";
        for(auto& contact : contacts) contact.display();
    }
    
    int count() { return contacts.size(); }
};

int main() {
    ContactManager manager;
    manager.addContact("John Doe", "123-456-7890", "john@email.com");
    manager.addContact("Jane Smith", "987-654-3210", "jane@email.com");
    manager.searchContact("John");
    manager.showAll();
    std::cout << "Total contacts: " << manager.count() << "\n";
    return 0;
}

