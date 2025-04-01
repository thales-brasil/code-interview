#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class Radar
{
public:
    std::string addPositiveMeasurement(int measurement)
    {
        std::string error = "";

        if (measurement < 0)
        {
            error = "Negative Value!!";
        }
        measurements.push_back(measurement);
        return error;
    }

    double calculateAverage()
    {
        int sum = 0;
        for (int measurement : measurements)
        {
            sum += measurement;
        }
        return sum / measurements.size();
    }

    void printErrors(std::vector<std::string> errorList)
    {
        std::cout << "Errors:" << std::endl;
        for (const auto& error : errorList)
        {
            std::cout << error << std::endl;
        }
    }

private:
    std::vector<int> measurements;
};

int main()
{
    Radar                    radar;
    std::vector<std::string> errList;
    std::string              err = "";

    err = radar.addPositiveMeasurement(-5);
    if (err != "")
    {
        errList.push_back(err);
    }

    err = radar.addPositiveMeasurement(10);
    if (err != "")
    {
        errList.push_back(err);
    }

    err = radar.addPositiveMeasurement(15);
    if (err != "")
    {
        errList.push_back(err);
    }

    try
    {
        std::cout << "Average measurement: " << radar.calculateAverage() << std::endl;
    }
    catch (const std::runtime_error& e)
    {
        std::cerr << e.what() << std::endl;
    }

    radar.printErrors(errList);

    return 0;
}