#include "Vampire.h"
#include <iostream>

ActionResult VampireBat::performAttack()
{
    ++turnCounter;

    
    if (turnCounter % 3 == 0)
    {
        std::cout << "  >> " << m_name << " sinks its fangs in and drains your life!\n";
        
       
        return ActionResult{ ActionResult::Type::Heal, 20 };
    }
    else {
        std::cout << m_name << "perform a swift attack!" << std::endl;
        return ActionResult{ ActionResult::Type::Damage, 15 };
    }
   
}