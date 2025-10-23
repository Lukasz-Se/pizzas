#include "Margherita.hpp"
#include "Funghi.hpp"
#include "Pizzeria.hpp"
#include "Timer.hpp"

int main()
{
    Timer* pTimer = new Timer;
    Pizzeria bravo("Bravo Pizza", pTimer);
    Pizzas pizzas = {new Margherita{25.0}, new Funghi{30.0}};
    
    auto orderId = bravo.makeOrder(pizzas);
    auto price = bravo.calculatePrice(orderId);
    bravo.bakePizzas(orderId);
    bravo.completeOrder(orderId);

    delete pTimer;

    return 0;
}
