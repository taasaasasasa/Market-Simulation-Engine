A lightweight, console-based market equilibrium simulator written in C++. This project demonstrates core microeconomic principles, specifically the relationships between supply, demand, and price through an agent-based modeling approach.

Project Overview
The simulation models a dynamic marketplace where price fluctuates based on the variance between supply and demand. It serves as a practical implementation of Object-Oriented Programming (OOP) in C++, utilizing classes to manage simulation cycles and economic state.

Features
Dynamic Equilibrium: Automatically adjusts prices based on market conditions across multiple simulation cycles.

Object-Oriented Design: Encapsulated Market class logic for clean, modular code.

Customizable Parameters: Easily modify base supply/demand constants to observe different economic scenarios (e.g., price elasticity).

Getting Started
Prerequisites
A C++ compiler (such as g++ or clang).

Compilation
To compile the program, navigate to the project directory in your terminal and run:

Bash
g++ -o market_sim main.cpp
Running the Simulation
Execute the compiled binary:

Bash
./market_sim
Example Output
The program outputs the status of the market at every cycle, allowing you to track how the price converges toward equilibrium:

Plaintext
Cycle 1: Price: $10.00 | Demand: 200.00 | Supply: 200.00
Cycle 2: Price: $11.50 | Demand: 173.91 | Supply: 230.00
...
Future Development
Individual Agent Tracking: Implementing an Agent class to track individual budgets and consumption habits.

Data Export: Adding functionality to output simulation results to a .csv file for external data visualization.

License
Distributed under the MIT License. See LICENSE for more information.
