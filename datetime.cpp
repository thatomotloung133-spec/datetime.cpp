#include <iostream>
#include <ctime>

int main()
{
    // ---------- PA1901: Compile date and time ----------
    std::cout << "--- PA1901: Date and Time Header Compiled ---" << std::endl;
    std::cout << "<ctime> library included successfully." << std::endl;

    // ---------- PA1903: Date and time now ----------
    time_t now = time(0); // gets the current calendar time
    std::cout << "\n--- PA1903: Current Date and Time ---" << std::endl;
    std::cout << "Raw time value: " << now << std::endl;

    // ---------- PA1904: Date and time print ----------
    char* dateTimeStr = ctime(&now); // converts raw time into a readable string
    std::cout << "\n--- PA1904: Printing Date and Time ---" << std::endl;
    std::cout << "Current date and time: " << dateTimeStr;

    // ---------- PA1905: Date and time format ----------
    tm* localTime = localtime(&now); // breaks time down into structured components
    std::cout << "\n--- PA1905: Formatted Date and Time ---" << std::endl;
    std::cout << "Formatted: "
              << (localTime->tm_year + 1900) << "-"
              << (localTime->tm_mon + 1) << "-"
              << localTime->tm_mday << " "
              << localTime->tm_hour << ":"
              << localTime->tm_min << ":"
              << localTime->tm_sec << std::endl;

    // ---------- PA1902: Compare date and time ----------
    std::cout << "\n--- PA1902: Comparing Two Times ---" << std::endl;
    time_t earlier = now;
    // simulate a bit of time passing
    for (volatile long i = 0; i < 100000000; i++); // small delay loop
    time_t later = time(0);

    double difference = difftime(later, earlier); // compares two time values
    std::cout << "Seconds passed between 'earlier' and 'later': " << difference << std::endl;

    if (later >= earlier)
    {
        std::cout << "'later' is the same as or after 'earlier'." << std::endl;
    }

    return 0;
}