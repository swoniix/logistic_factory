#include <iostream>
#include <string>
using namespace std;

class Transport
{
public:
  virtual void Deliver(const string &prod) = 0;
};

class Truck : public Transport
{
public:
  void Deliver(const string &prod) override
  {
    cout << "Truck delivers: " << prod << " by road" << endl;
  }
};

class Ship : public Transport
{
public:
  void Deliver(const string &prod) override
  {
    cout << "Ship delivers " << endl;
  }
};
class Logistics
{
public:
  virtual Transport *CreateTransport() = 0;
  void PlanDelivery(const string &prod)
  {
    Transport *t = CreateTransport();
    t->Deliver(prod);
    delete t;
  }
};
class RoadLogistics : public Logistics
{
public:
  Transport *CreateTransport() override
  {
    return new Truck();
  }
};

class SeaLogistics : public Logistics
{
public:
  Transport *CreateTransport() override
  {
    return new Ship();
  }
};
int main()
{
  Logistics *logistics = nullptr;
  logistics = new RoadLogistics();
  logistics->PlanDelivery("Food");
  delete logistics;
  logistics = new SeaLogistics();
  logistics->PlanDelivery("Cars");
  delete logistics;
}