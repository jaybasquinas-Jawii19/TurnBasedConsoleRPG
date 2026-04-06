#pragma once
#ifndef VAMPIRE_H
#define VAMPIRE_H

#include "Enemy.h"
#include "ActionResult.h"
class VampireBat : public Enemy {
private:
	int turnCounter;

public:
	// Requirement 1: 100 HP, 40 Toughness
	// Provide a name to match Enemy(std::string, int, int) constructor.
	VampireBat() : Enemy("Vampire Bat", 100, 40), turnCounter(0) {}

	// Requirement 2, 3, & 4: Override attack logic
	ActionResult performAttack() override;
};

#endif