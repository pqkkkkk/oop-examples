#include "BusinessGate.h"
#include "BusinessPorter.h"
void BusinessGate::setUpGate()
{
	p = new BusinessPorter();
	p->Input();

}
bool BusinessGate::PassGate(Prince& pr)
{
	return pr.getBudget() >= p->getCondition();
}
void BusinessGate::updatePrince(Prince& pr)
{
	pr.setBudget(p->getCondition());
}