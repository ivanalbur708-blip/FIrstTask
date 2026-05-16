#include <iostream>

using namespace std;

int main(){

    {
        //Task 1
        int tt_sec;

        cout << "Enter second:";
        cin >> tt_sec;

        int hour = tt_sec / 3600;

        int min = (tt_sec % 3600) / 60;

        int sec = tt_sec % 60;

        cout << hour << " hours, " << min << " minutes, " << sec << " second." << '\n';
    }   

   {
       //Task 2
       double amount;
       cout << "Enter double num: ";
       cin >> amount;

       int total_shahs = (int)(amount * 100 + 0.5);

       int grn = total_shahs / 100;
       int shahs = total_shahs % 100;

       cout << amount << " There should be a transformation to the form " << grn << " grn " << shahs << " steps.\n";

   }
       
        {
            //Task 3
            double distance, time_input;

            cout << "Calculating running speed.\n";
            cout << "Enter the distance (meters) = ";
            cin >> distance;
            cout << "Enter the time (min.sec) = ";
            cin >> time_input;

            int minutes = (int)time_input;

            int seconds = (int)((time_input - minutes) * 100 + 0.5);

            int total_seconds = minutes * 60 + seconds;
            double speed_kmh = (distance / total_seconds) * 3.6;

            cout << "\nDistance: " << distance << " m.\n";
            cout << "Time: " << minutes << " min " << seconds << " sec = " << total_seconds << " sec\n";
            cout << " You ran at speed  " << speed_kmh << " km/hour.\n";
        }
        
        {
            //Task 4 
            int days;
            cout << "Enter the number of days: ";
            cin >> days;

            int weeks = days / 7;
            int remaining_days = days % 7;

            cout << weeks << " weeks and " << remaining_days << " days.\n";
        }

        {
		  //Task 5
           double distance, time;

           cout << "Enter the distance to the airport (km): ";
           cin >> distance;
           cout << "Enter the time (hours): ";
           cin >> time;

           double speed = distance / time;

           cout << "The speed required to reach the airport: " << speed << " km/h.\n";
		}

        {
            //Task 6
            double distance, consumption, price1, price2, price3;

            cout << "Enter the distance (km): ";
            cin >> distance;
            cout << "Enter the fuel consumption per 100 km: ";
            cin >> consumption;
            cout << "Enter the price of the 1st type of fuel: ";
            cin >> price1;
            cout << "Enter the price of the 2nd type of fuel: ";
            cin >> price2;
            cout << "Enter the price of the 3rd type of fuel: ";
            cin >> price3;

            double fuel_needed = (distance / 100.0) * consumption;

            cout << "\nComparative table of trip costs:\n";
            cout << "-----------------------------------------\n";
            cout << "| Type of fuel \t| Trip cost (UAH)|\n";
            cout << "-----------------------------------------\n";
            cout << "| Type 1 \t| " << fuel_needed * price1 << "\n";
            cout << "| Type 2 \t| " << fuel_needed * price2 << "\n";
            cout << "| Type 3 \t| " << fuel_needed * price3 << "\n";
            cout << "-----------------------------------------\n";
        }

        {
            //Task 7
            long passed_seconds;
            cout << "Enter the number of seconds passed since the beginning of the day: ";
            cin >> passed_seconds;

            long current_hours = passed_seconds / 3600;
            long current_minutes = (passed_seconds % 3600) / 60;
            long current_seconds = passed_seconds % 60;

            long left_seconds = 86400 - passed_seconds;

            long left_hours = left_seconds / 3600;
            long left_minutes = (left_seconds % 3600) / 60;
            long left_sec = left_seconds % 60;

            cout << "\nCurrent time: " << current_hours << " hours " << current_minutes << " minutes " << current_seconds << " seconds.\n";
            cout << "Time left until midnight: " << left_hours << " hours " << left_minutes << " minutes " << left_sec << " seconds.\n";
        }

        {
            //Task 8
            long passed_seconds;
            cout << "Enter the number of seconds passed since the beginning of the workday: ";
            cin >> passed_seconds;

            long work_day_seconds = 8 * 3600;
            long left_seconds = work_day_seconds - passed_seconds;

            if (left_seconds << 0) {
                cout << "The workday has already ended!\n";
            }
            else {
                long left_full_hours = left_seconds / 3600;
                cout << "Full hours left to work: " << left_full_hours << "\n";
            }

        }
}




