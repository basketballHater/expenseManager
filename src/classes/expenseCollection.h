#pragma once
#include "expense.h"
#include "member.h"
#include <vector>

using namespace std;

class ExpenseCollection
{
    string name;
    string date;
    double total;
    vector<Expense> expenses;
    vector<Member> members;
    double average;
    double unpaidDifference;

    void addToTotal(double value){
        total += value;
    }

    void calculateAverage(){
        average = total / expenses.size();
    }

    void calculateDueAmounts(){
        for(int i = 0; i <= members.size(); i++){
            members[i].amountPaid = 0; // reseting AmountPaid of each Member Entry to Zero
        }

        for(int i = 0; i <= expenses.size(); i++){
            for(int j = 0; j <= expenses[i].collaborators.size(); j++){
                expenses[i].collaborators[j].member.amountPaid += expenses[i].collaborators[j].value;
            }
        }

        for(int i = 0; i <= members.size(); i++){
            double amountPerMember = total / members.size();
            members[i].amountDue = amountPerMember - members[i].amountPaid;
        }

    }

public:
    ExpenseCollection(string collectionName, string collectionDate){
            name = collectionName;
            date = collectionDate;
            total = 0;
            average = 0;
        }

    void addExpense(float expenseValue, string expenseName){
        int expenseNum = expenses.size();
        Expense expense(expenseValue, expenseName, expenseNum);
        expenses.push_back(expense);

        addToTotal(expense.value);
        calculateAverage();
    }

    void addMember(string memberName){
        Member member(memberName);
        members.push_back(member);
    }

    void findWhoOwesWho(){
        calculateDueAmounts(){
            double totalAmountPaid = 0;
            for(int i = 0; i <= members.size(); i++){
                totalAmountPaid += members[i].amountPaid;
            }
            unpaidDifference = total - totalAmountPaid;
        }

    }



    

};