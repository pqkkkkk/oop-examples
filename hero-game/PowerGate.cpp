#include "PowerGate.h"
#include "PowerPorter.h"
void PowerGate::setUpGate()
{
	p = new PowerPorter();
	p->Input();

}
bool PowerGate::PassGate(Prince& pr)
{
	return pr.getPower() >= p->getCondition();
}
void PowerGate::updatePrince(Prince& pr)
{
	pr.setPower(p->getCondition());
}