#include "AcademicGate.h"
#include "AcademicPorter.h"
void AcademicGate::setUpGate()
{
	p = new AcademicPorter();
	p->Input();

}
bool AcademicGate::PassGate(Prince& pr)
{
	return pr.getIQ() >= p->getCondition();
}
void AcademicGate::updatePrince(Prince& pr)
{}