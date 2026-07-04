#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>

using namespace std;


int main()
{
    int max_count;
    double lo, hi, width;
    size_t numbers_count, bins, index;
    cerr << "Enter number count: ";
    cin >> numbers_count;
    vector <double> vec(numbers_count);

    cerr << "Enter numbers: ";
    for (int i = 0; i < numbers_count; ++i){
        cin >> vec[i];
    }

    lo = vec[0];
    hi = lo;

    for (const double& x : vec){
        if (x < lo){
            lo = x;
        } else if (x > hi){
            hi = x;
        }
    }

    bool satisfied = false;
    do{
        cerr << "Enter bins count: ";
        cin >> bins;
        vector <int> bin(bins, 0);

        width = (hi - lo) / bins;

        for(const double& x : vec){
            if (hi - lo > 0){
                index = static_cast<size_t>((x - lo) / width);
                if (index == bins){
                    index = bins - 1;
                }
            }else{
                index = 0;
            }
            bin[index]++;
        }

        max_count = 0;
        int max_asterisks = 76;
        for (const auto& count_asterisks : bin){
            if (count_asterisks > max_count){
                max_count = count_asterisks;
            }
        }

        for (const auto& count_asterisks : bin){
            int asterisks_to_draw = count_asterisks;
            if (max_count > max_asterisks){
                asterisks_to_draw = static_cast<int>(static_cast<double>(max_asterisks) * count_asterisks / max_count);
            }

            cout << setw(3) << count_asterisks << "|";

            for (int j = 0; j < asterisks_to_draw; ++j){
                cout << "*";
            }
            cout << "\n";
        }
        cout << flush;

        char choice;
        if (!(cin >> choice)){
            break;
        }
        if (choice == 'y' || choice == 'Y'){
            satisfied = true;
        }else{
            cerr << "Let's rebuild this histogram" << "\n";
        }
    } while(!satisfied);

    return 0;
}
