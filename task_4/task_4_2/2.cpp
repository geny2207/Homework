#include <iostream>
#include <string>

void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_4_2" << std::endl;
}

struct BankAccount {
    std::string accountNumber;
    std::string owner;
    double balance;

    void deposit(double amount) {
        double doubledAmount = amount * 2;
        balance += doubledAmount;
        std::cout << "Adding funds to your account: " << amount 
                  << " (double the amount: " << doubledAmount << ")" << std::endl;
        std::cout << "Balance after replenishment: " << balance << "\n" << std::endl;
    }

    void withdraw(double amount) {
        double doubledAmount = amount * 2;
        
        if (doubledAmount <= balance) {
            balance -= doubledAmount;
            std::cout << "Withdrawal from the account: " << amount 
                      << " (double the amount: " << doubledAmount << ")" << std::endl;
            std::cout << "Balance after withdrawal: " << balance << "\n" << std::endl;
        } else {
            std::cout << "Error: Insufficient funds on the balance!" << std::endl;
            std::cout << "Attempt to remove: " << doubledAmount 
                      << ", available: " << balance << "\n" << std::endl;
        }
    }

    
    void printSummary() const {
        std::cout << "Bank Account Information" << std::endl;
        std::cout << "Account number: " << accountNumber << std::endl;
        std::cout << "Owner: " << owner << std::endl;
        std::cout << "Balance: " << balance << std::endl;
        std::cout << "=====================================\n" << std::endl;
    }
};

int main() {
    printStudentInfo();
    BankAccount account;
    account.accountNumber = "6835024591";
    account.owner = "Sidorov Ivan Fomich";
    account.balance = 1000.0;
    
    std::cout << "1. Initial account status:" << std::endl;
    account.printSummary();
    
    std::cout << "2. Top up your account for 500 (1000 will be credited):" << std::endl;
    account.deposit(500.0);
    
    std::cout << "3. Withdrawal from the account 300 (600 will be withdrawn):" << std::endl;
    account.withdraw(300.0);
    
    std::cout << "4. Attempt to withdraw 800 (will attempt to withdraw 1600):" << std::endl;
    account.withdraw(800.0);
    
    std::cout << "5. Top up your account for 200 (400 will be credited):" << std::endl;
    account.deposit(200.0);
    
    std::cout << "6. Withdrawal from the account 100 (200 will be withdrawn):" << std::endl;
    account.withdraw(100.0);
    
    std::cout << "7.Final account status:" << std::endl;
    account.printSummary();

    std::cout << "\nCreating a second account" << std::endl;
    BankAccount account2;
    account2.accountNumber = "8428674320";
    account2.owner = "Volkova Nina Petrovna";
    account2.balance = 500.0;
    
    account2.printSummary();
    
    std::cout << "Top up your second account with 100 (200 will be credited):" << std::endl;
    account2.deposit(100.0);
    
    std::cout << "Withdrawal from the second account 50 (100 will be withdrawn):" << std::endl;
    account2.withdraw(50.0);
    
    std::cout << "The final state of the second account:" << std::endl;
    account2.printSummary();
    
    return 0;
}