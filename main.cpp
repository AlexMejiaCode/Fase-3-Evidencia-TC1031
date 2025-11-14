#include <iostream>
#include <ctime>
#include <string>
#include <utility>
#include <algorithm>
#include <vector>

using std::cout;
using std::cin;
using std::string;
using std::vector;
using std::pair;

// Struct representing an IP address
struct ip {
    int o1;
    int o2;
    int o3;
    int o4;
};

// Struct representing a log event (connection between two nodes)
// ts: Date-time of the event as ctime's tm (check docs: https://cplusplus.com/reference/ctime/tm/)
// ip_o: IP of the origin node
// port_o: Port of the origin node
// domain_o: Domain of the origin node
// ip_d: IP of the destination node
// port_d: Port of the destination node
// domain_d: Domain of the destination node
struct event {
  struct std::tm ts;
  struct ip ip_o;
  string port_o;
  string domain_o;
  struct ip ip_d;
  string port_d;
  string domain_d;
};

// Overload of << operator for struct ip
// If IP starts with 0 (o1 == 0) prints '-' instead
std::ostream& operator<<(std::ostream &os, const ip &i) {
    if(i.o1 == 0) {
        os << "-";
    } else {
       os << i.o1 << "." << i.o2 << "." << i.o3 << "." << i.o4;   
    }
    return os;
}

// Overload of << operator for struct event
// Prints event using same format as log
std::ostream& operator<<(std::ostream &os, const event &e) {
    char date_output[20];
    strftime(date_output, 20, "%d-%m-%Y,%T", &e.ts);
    os << date_output << "," << e.ip_o << "," << e.port_o << "," 
		<< e.domain_o << "," << e.ip_d << "," << e.port_d << "," 
		<< e.domain_d;
    return os;
}

// Overload of << operator for pair<ip, int>
std::ostream& operator<<(std::ostream &os, const pair<ip, int> &p) {
    os << p.first << ": " << p.second; // ip: count
    return os;
}

// TODO
// Overload of < operator for pair<ip, int>
// Will be used by make_heap to determine max value
// Should compare pairs based on their counts
bool operator<(const pair<ip, int> &p1, const pair<ip, int> &p2)
{
    return false;
}

// TODO
int main()
{
    // Declare vector of pairs of <ip, int>
    vector<pair<ip, int>> v{};
    // Open the log
        // For each unique destination ip create a pair<ip, int>
            // First element of pair will store destination ip
            // Second element of pair will store counter for that ip
            // Remember, log is already sorted by ip, so counting should be easy
        // Store each pair in a vector
    // Rearrange the vector into a heap
    // Ask the user for a number N
    // Show the N ips with the highest counter
}