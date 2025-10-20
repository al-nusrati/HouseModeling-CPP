#include <iostream>
#include <string>
using namespace std;

class Room {
private:
    string roomName;
    double area;
    bool hasWindow;
public:
    Room(const string& name, double area, bool window)
        : roomName(name), area(area), hasWindow(window) {}
    
    void displayRoom() const {
        cout << "Room Name: " << roomName << "\n";
        cout << "Area: " << area << " sq ft\n";
        cout << "Has Window: " << (hasWindow ? "Yes" : "No") << "\n";
    }
};

class House {
private:
    int houseID;
    string ownerName;
    int numberOfRooms;
    Room** rooms;
public:
    House(int id, const string& owner, int numRooms)
        : houseID(id), ownerName(owner), numberOfRooms(numRooms) {
        rooms = new Room*[numberOfRooms];
    }

    void addRooms() {
        for (int i = 0; i < numberOfRooms; ++i) {
            string name;
            double area;
            char windowChar;
            bool window;
            cout << "Enter details for Room " << (i + 1) << ":\n";
            cout << "Room Name: ";
            getline(cin, name);
            cout << "Area (sq ft): ";
            cin >> area;
            cout << "Has Window (y/n): ";
            cin >> windowChar;
            window = (windowChar == 'y' || windowChar == 'Y');
            cin.ignore(); 
            rooms[i] = new Room(name, area, window);
        }
    }

    void displayHouse() const {
        cout << "House ID: " << houseID << "\n";
        cout << "Owner Name: " << ownerName << "\n";
        cout << "Number of Rooms: " << numberOfRooms << "\n";
        for (int i = 0; i < numberOfRooms; ++i) {
            cout << "Room " << (i + 1) << " Details:\n";
            rooms[i] -> displayRoom();                          // <---
        }
        cout << "\n";
    }

    ~House() {
        for (int i = 0; i < numberOfRooms; ++i) {
            delete rooms[i]; 
        }
        delete[] rooms;
    }
};

int main() {
    House house1(1, "Jawad", 1);
    House house2(2, "Ashir", 1);

    cout << "Enter details for House 1:\n";
    house1.addRooms();

    cout << "\nEnter details for House 2:\n";
    house2.addRooms();

    cout << "\nDisplaying House Information:\n";
    house1.displayHouse();
    house2.displayHouse();

	system("pause>0");
    return 0;
}
