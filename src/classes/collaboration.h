#pragma once
#include "expense.h"
#include "member.h"
#include <vector>

class Collaboration
{
    Member member;
    double amount;
    int order;

public:
    Collaboration(Member collabMember, double collabAmount, int collabOrder){
        member = collabMember;
        amount = collabAmount;
        order = collabOrder;
    }

    void editCollaboration(Member collabMember = member, double collabAmount = amount, int collabOrder = order){
        member = collabMember;
        amount = collabAmount;
        order = collabOrder;
    }

};