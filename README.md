# Smart Plant Watering Simulation

This project simulates an automated plant watering system in C++.
![Simulation Demo](docs/resault.gif)

## How it Works
- Simulates soil moisture sensor readings.
- Turns “pump” ON if soil is dry (below threshold) and OFF after watering.
- Runs entirely on your computer; no hardware needed.

## How to Run
```bash
g++ sim_main.cpp -o sim_main
./sim_main
