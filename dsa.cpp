#include <bits/stdc++.h>
using namespace std;

class Expense {
public:
    string category;
    double amount;
    string date;

    Expense(string c, double a, string d) {
        category = c;
        amount = a;
        date = d;
    }
};

class ExpenseTracker {
public:
    vector<Expense> expenses;

    void addExpense() {
        string category, date;
        double amount;

        cout << "Enter Category: ";
        cin >> category;
        cout << "Enter Amount: ";
        cin >> amount;
        cout << "Enter Date (DD-MM-YYYY): ";
        cin >> date;

        expenses.push_back(Expense(category, amount, date));
        cout << "Expense Added Successfully!\n";
    }

    void viewExpenses() {
        if (expenses.empty()) {
            cout << "No expenses found.\n";
            return;
        }

        cout << "\n---- All Expenses ----\n";
        for (auto &e : expenses) {
            cout << "Category: " << e.category
                 << " | Amount: " << e.amount
                 << " | Date: " << e.date << "\n";
        }
    }

    void totalSpent() {
        double total = 0;
        for (auto &e : expenses) total += e.amount;

        cout << "\nTotal Money Spent: " << total << "\n";
    }

    void sortByAmount() {
        sort(expenses.begin(), expenses.end(),
            [](Expense &a, Expense &b){ return a.amount < b.amount; });

        cout << "Expenses sorted by amount!\n";
        viewExpenses();
    }

    void searchByCategory() {
        string cat;
        cout << "Enter category to search: ";
        cin >> cat;

        bool found = false;
        for (auto &e : expenses) {
            if (e.category == cat) {
                cout << "Found -> Amount: " << e.amount 
                     << " | Date: " << e.date << "\n";
                found = true;
            }
        }

        if (!found) cout << "No expense found in this category.\n";
    }
};

int main() {
    ExpenseTracker tracker;
    int choice;

    while (true) {
        cout << "\n==== Expense Tracker Menu ====\n";
        cout << "1. Add Expense\n";
        cout << "2. View All Expenses\n";
        cout << "3. Total Spending\n";
        cout << "4. Sort by Amount\n";
        cout << "5. Search by Category\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: tracker.addExpense(); break;
            case 2: tracker.viewExpenses(); break;
            case 3: tracker.totalSpent(); break;
            case 4: tracker.sortByAmount(); break;
            case 5: tracker.searchByCategory(); break;
            case 6: cout << "Exiting...\n"; return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}
