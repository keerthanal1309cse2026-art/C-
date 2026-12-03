
#include <iostream>
#include <vector>

using namespace std;

// Template function to process numeric data
template <typename T>
vector<T> processData(const vector<T>& data)
{
    vector<T> result;

    // Filter positive numbers and multiply by 2
    for (size_t i = 0; i < data.size(); i++)
    {
        if (data[i] > 0)
        {
            result.push_back(data[i] * 2);
        }
    }

    return result;
}

int main()
{
    // Original data
    vector<int> data = {-5, 10, 20, -3, 15, 30};

    // Process the data
    vector<int> result = processData(data);

    cout << "Original Data: ";

    for (int value : data)
    {
        cout << value << " ";
    }

    cout << "\nProcessed Data: ";

    for (int value : result)
    {
        cout << value << " ";
    }

    cout << endl;

    return 0;
}
