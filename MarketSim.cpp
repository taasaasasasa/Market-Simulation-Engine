#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

// Represents an economic participant
struct Agent {
    std::string name;
    double budget;
};

// The core market engine
class Market {
private:
    double price;
    double supply;
    double demand;

public:
    Market(double initialPrice) : price(initialPrice), supply(0), demand(0) {}

    // Calculate demand based on price (inverse relationship)
    void calculateDemand(double marketSize) {
        demand = marketSize / (price * 0.5);
    }

    // Calculate supply based on price (direct relationship)
    void calculateSupply(double capacity) {
        supply = capacity * (price * 0.2);
    }

    void simulateCycle() {
        calculateDemand(1000.0);
        calculateSupply(100.0);

        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Price: $" << price 
                  << " | Demand: " << demand 
                  << " | Supply: " << supply << std::endl;

        // Simple adjustment logic
        if (demand > supply) {
            price += 1.50; // Price rises when demand exceeds supply
        } else if (supply > demand) {
            price -= 1.50; // Price falls when supply exceeds demand
        }
    }
};

int main() {
    Market gameMarket(10.0); // Starting price of $10.00

    std::cout << "Starting Market Simulation..." << std::endl;

    // Simulate 10 market cycles
    for (int i = 1; i <= 10; ++i) {
        std::cout << "Cycle " << i << ": ";
        gameMarket.simulateCycle();
    }

    return 0;
}