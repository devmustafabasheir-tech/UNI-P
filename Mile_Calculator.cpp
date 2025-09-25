#include <iostream>
#include <iomanip> 
using namespace std;

int main()
{
    double distanceKm;
    double consumption;
    double pricePerKwh;
    double fuelPricePerLitre;
    double fuelConsumption;

    cout << "===== Tesla EV Charging Cost Calculator =====" << endl;

    cout << "Enter distance to travel (km): ";
    cin >> distanceKm;

    cout << "Enter EV consumption (kWh per 100 km): ";
    cin >> consumption;

    cout << "Enter electricity price (per kWh): ";
    cin >> pricePerKwh;

    cout << "Enter petrol price (per litre): ";
    cin >> fuelPricePerLitre;

    cout << "Enter petrol car consumption (litre per 100 km): ";
    cin >> fuelConsumption;

    double energyNeeded = (distanceKm / 100.0) * consumption;
    double chargingCost = energyNeeded * pricePerKwh;
    double fuelNeeded = (distanceKm / 100.0) * fuelConsumption;
    double fuelCost = fuelNeeded * fuelPricePerLitre;

    cout << fixed << setprecision(2);
    cout << "\nFor a trip of " << distanceKm << " km:" << endl;
    cout << "Electricity needed: " << energyNeeded << " kWh" << endl;
    cout << "EV Charging Cost: RM " << chargingCost << endl;
    cout << "Petrol needed: " << fuelNeeded << " litres" << endl;
    cout << "Petrol Cost: RM " << fuelCost << endl;

    if (chargingCost < fuelCost)
    {
        cout << "\n>> EV is cheaper by RM " << (fuelCost - chargingCost) << " <<" << endl;
    }
    else if (chargingCost > fuelCost)
    {
        cout << "\n>> Petrol is cheaper by RM " << (chargingCost - fuelCost) << " <<" << endl;
    }
    else
    {
        cout << "\n>> Both cost the same <<" << endl;
    }

    cout << "=============================================" << endl;
    return 0;
}
