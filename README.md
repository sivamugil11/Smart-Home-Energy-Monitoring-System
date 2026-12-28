# Project 16: Smart Home Energy Monitoring System

## Project Description
The **Smart Home Energy Monitoring System** is a C application that simulates household appliance electricity consumption. It records energy usage, calculates electricity costs, identifies high-power-consuming appliances, and generates energy-saving reports.

## Main Features
- Add and manage household appliance details.
- Record daily energy consumption and sensor readings.
- Calculate electricity costs.
- Identify high-power-consuming appliances.
- Generate energy reports and energy-saving information.
- Provide a menu-driven application.

## C Programming Concepts Used
- **Arrays:** Store appliance details and daily energy consumption readings.
- **Functions:** `addAppliance()`, `recordConsumption()`, `calculateEnergyCost()` and `generateReport()`.
- **Pointers:** Pass appliance and sensor data to processing functions.
- **Structures:** Define `Appliance`, `SensorReading` and `EnergyReport`.
- **Union:** Store alternative sensor readings, such as temperature or current measurement.
- **File pointers:** Store appliance information, readings and energy reports.
- **Storage classes:** Use `static`, `register`, `auto` and `extern` for the purposes specified in the project.

## Team Member Division

| Member | Individual File | Module |
|---|---|---|
| Member 1 | `Member_1.c` | Appliance Management |
| Member 2 | `Member_2.c` | Sensor and Energy Reading |
| Member 3 | `Member_3.c` | Electricity Cost Calculation |
| Member 4 | `Member_4.c` | Energy Report Generation |

## Repository Files
- `Member_1.c` – Appliance Management module.
- `Member_2.c` – Sensor and Energy Reading module.
- `Member_3.c` – Electricity Cost Calculation module.
- `Member_4.c` – Energy Report Generation module.

**Note:** This GitHub repository contains the four individual member modules. The complete integrated program is not included in this repository.

## Development Environment
The project is developed using the C programming language and can be edited using **Dev-C++**.

The individual module files represent each member's assigned work. To compile and run the complete application in Dev-C++, the integrated program containing the `main()` function and all required modules must be available locally.

## Conclusion
The Smart Home Energy Monitoring System demonstrates the use of C programming concepts in a practical application for monitoring household energy consumption, calculating electricity costs and generating energy reports.
