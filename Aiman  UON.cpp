#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;
//----------------AIRLINE RESERVATION SYSTEM----------
const int SIZE = 120;
const int MAX_STAFF = 50;
int staffCount = 20;
const int MAX_FLIGHTS = 150;
int flightCount = 100;
// I have use for define string for flight no size and update
string flightNo[SIZE] = {
    "PK101","PK102","PK103","PK104","PK105",
    "PK106","PK107","PK108","PK109","PK110",
    "PK111","PK112","PK113","PK114","PK115",
    "PK116","PK117","PK118","PK119","PK120",
    "PK101","PK102","PK103","PK104","PK105",
    "PK106","PK107","PK108","PK109","PK110",
    "PK111","PK112","PK113","PK114","PK115",
    "PK116","PK117","PK118","PK119","PK120",
    "PK121","PK122","PK123","PK124","PK125",
    "PK126","PK127","PK128","PK129","PK130",
    "PK131","PK132","PK132","PK133","PK134",
    "PK135","PK136","PK137","PK138","PK139",
    "PK140","PK141","PK142","PK143","PK144",
    "PK145","PK146","PK147","PK148","PK149",
    "PK150","PK151","PK152","PK153","PK154",
    "PK155","PK156","PK157","PK158","PK159",
    "PK160","PK161","PK162","PK163","PK164",
    "PK165","PK166","PK167","PK168","PK169",
    "PK170","PK171","PK172","PK173","PK174",
    "PK175","PK176","PK177","PK178","PK179",
    "PK180","PK181","PK182","PK183","PK184",
    "PK185","PK186","PK187","PK188","PK189",
    "PK190","PK191","PK192","PK193","PK194",
    "PK195","PK196","PK197","PK198","PK200",
};
// I have use for define string for source size and update
string source[SIZE] = {
    "Lahore","Karachi","Islamabad","Lahore","Karachi",
    "Islamabad","Lahore","Karachi","Islamabad","Lahore",
    "Karachi","Islamabad","Lahore","Karachi","Islamabad",
    "Lahore","Karachi","Islamabad","Lahore","Karachi",
    "Lahore","Karachi","Islamabad","Lahore","Karachi",
    "Islamabad","Lahore","Karachi","Islamabad","Lahore",
    "Karachi","Islamabad","Lahore","Karachi","Islamabad",
    "Lahore","Karachi","Islamabad","Lahore","Karachi","Lahore",
    "Islamabad","Lahore","Karachi","Islamabad","Lahore",
    "Karachi","Islamabad","Lahore","Karachi","Islamabad",
    "Lahore","Karachi","Islamabad","Lahore","Karachi",
    "Lahore","Karachi","Islamabad","Lahore","Karachi",
    "Islamabad","Lahore","Karachi","Islamabad","Lahore",
    "Karachi","Islamabad","Lahore","Karachi","Islamabad",
    "Lahore","Karachi","Islamabad","Lahore","Karachi",
    "Lahore","Karachi","Islamabad","Lahore","Karachi",
    "Islamabad","Lahore","Karachi","Islamabad","Lahore",
    "Karachi","Islamabad","Lahore","Karachi","Islamaba",
    "Islamabad","Lahore","Karachi","Islamabad","Lahore",
    "Karachi","Islamabad","Lahore","Karachi","Islamabad",
};
// I have use for define string for destination size and update
string destination[SIZE] = {
    "Karachi","Lahore","Quetta","Islamabad","Lahore",
    "Karachi","Quetta","Islamabad","Lahore","Karachi",
    "Islamabad","Quetta","Karachi","Islamabad","Lahore",
    "Quetta","Islamabad","Lahore","Karachi","Quetta",
    "Pakistan","India","China",          
    "United States","United Kingdom",  
    "Canada","Australia","Germany",        
    "France","Italy", "Spain","Russia",          
    "Japan","South Korea","Saudi Arabia",    
    "United Arab Emirates","Turkey",          
    "Iran","Iraq","Afghanistan",    
    "Bangladesh","Sri Lanka","Nepal",           
    "Bhutan","Maldives","Indonesia",       
    "Malaysia","Thailand","Philippines","Vietnam",         
    "Singapore","Brazil","Argentina",      
    "Chile","Colombia","Mexico",            
    "Peru","Egypt", "South Africa",    
    "Nigeria","Kenya","Ethiopia",        
    "Morocco","Algeria","Tunisia",         
    "Greece","Netherlands",     
    "Belgium","Sweden","Norway",          
    "Denmark","Finland","Switzerland",   
    "Austria","Poland","Czech Republic", 
    "Hungary","Portugal","Ireland",         
    "New Zealand","Qatar","Kuwait",          
    "Oman","Bahrain","Jordan",          
    "Lebanon","Syria","Yemen",           
    "Uzbekistan","Kazakhstan","London","New York",
		"South America","Africa","South Africa","Turkey","Indonesia",
		"India","Jamo Kashmir","japan",
};
// I have use for define string for total seats size and update
int totalSeats[SIZE] = {
    150,180,120,160,140,
    170,130,150,180,160,
    140,120,170,150,130,
    180,160,140,150,120,
    34,46,54,46,89,50,
    80,90,73,60,80,45,
    129,120,28,126,28,
    160,180,145,130,
    24,64,64,78,90,
    34,69,29,27,36,
    50,90,30,60,40,
    70,20,80,100,55,
    65,25,90,60,35,
    110,75,45,85,20,
    129,120,28,126,28,
    160,180,145,130,
    24,64,64,78,90,
    80,90,73,60,80,45,
    129,120,28,126,28,
    160,180,145,130,120,35,
    16,34,35,87,96,57
};
// I have use for define string for booked seats size and update
int bookedSeats[SIZE] = {
    50,90,30,60,40,
    70,20,80,100,55,
    65,25,90,60,35,
    110,75,45,85,20,
    34,46,54,46,89,50,
    80,90,73,60,80,45,
    129,120,28,126,28,
    160,180,145,130,
    24,64,64,78,90,
    80,90,73,60,80,45,
    34,69,29,27,36,
    50,90,30,60,40,
    24,64,64,78,90,
    80,90,73,60,80,45,
    129,120,28,126,28,
    160,180,145,130,
    34,69,29,27,36,
    50,90,30,60,40,24,46,
    55,68,97,34,57,25
};
// I have use for define string for ticket price size and update
int ticketPrice[SIZE] = {
    15000,18000,12000,
    16000,14000,17000,
    13000,15000,18000,
    16000,14000,12000,
    17000,15000,13000,
    18000,16000,14000,
    15000,12000,130500,
    12000, 13500, 15000,   
    16500, 18000, 19500,   
    21000, 22500, 24000,   
    25500, 27000, 28500,   
    30000, 31500, 33000,   
    34500, 36000, 37500,   
    39000, 40500, 42000,   
    43500, 45000, 46500,   
    48000, 49500, 51000,   
    52500, 54000, 55500,   
    57000, 58500, 60000,  
    61500, 63000, 64500,   
    66000, 67500, 69000,  
    70500, 72000, 73500,   
    75000, 76500, 78000,  
    79500, 81000, 82500,   
    84000, 85500, 87000,   
    88500, 90000, 91500,   
    93000, 94500, 96000,   
    97500, 99000, 100500,  
    102000, 103500, 105000,
    106500, 108000, 109500,
    111000, 112500, 114000,
    115500, 117000, 118500,
    120000, 121500, 123000,
    124500, 126000, 127500,
    129000,          
};
// I have use for define string for departure time size and update
string departureTime[SIZE] = {
    "08:00 AM","09:30 PM","10:00 AM",
    "11:15 AM","06:30 AM", "07:00 AM", 
    "12:00 AM","4:00 PM","5:45 PM",
    "16:00 PM","07:30 AM","08:30 AM",
    "13:30PM","1:15 PM","20:00 AM",
    "2:30 AM","09:00 AM" ,"09:30 AM", 
    "17:30 PM","06:30 AM","07:15 PM",
    "05:45 PM","10:00 AM","10:30 AM",
    "18:00 AM","11:00 AM","11:30 AM",
    "22:00 PM","12:00 PM","12:30 PM",
    "23:00 AM","01:00 PM","01:30 PM",
    "04:00 PM","02:00 PM", "02:30 PM",
    "06:00 AM", "03:00 PM","03:30 PM",
    "04:00 PM","09:30 PM","01:00 AM", 
    "04:30 PM","10:00 PM","10:30 PM",
    "05:00 PM","11:00 PM", "11:30 PM",
    "05:30 PM", "12:00 AM","12:00 AM",
    "06:00 PM", "12:30 AM","01:00 AM",
    "06:30 PM", "09:30 PM","10:00 PM", 
    "07:00 PM","10:30 PM","11:00 PM",
    "07:30 PM","11:30 PM","12:00 AM",
    "08:00 PM", "02:00 AM", "04:00 AM",
    "02:30 AM","04:30 AM","05:00 AM",
    "03:00 AM", "05:30 AM","06:15 AM",
    "03:30 AM", "07:15 AM","08:15 AM",
    "08:30 PM", "09:15 AM","10:15 AM",
    "09:00 PM","11:15 AM","12:15 PM",
    "12:30 AM", "01:15 PM","02:15 PM",
    "03:15 PM", "07:15 PM","08:15 PM",
    "04:15 PM","09:15 PM","10:15 PM",
    "05:15 PM", "11:15 PM","12:15 AM",
    "06:15 PM", "01:15 AM","02:15 AM",
    "03:15 AM","03:00 AM","04:15 PM",
    "02:30 PM"
};

int staffID[SIZE] = {
    1,2,3,4,5,7,8,9,10,11,
    12,13,14,15,16,17,18,19,20,21
};

string staffName[20] = {
    "Ayman", "Aisha","Khalid", "Fatima",
    "Rayan","Zainab","Amir","Sara",
    "Hassan","Nida","Usman","Areeba",
    "Ali","Hira","Muhammad","Sumaira","Bilal",
    "Jannat","Hamza","Amina"
};

string staffRole[20] = {
    "Pilot" , 
		"Co-Pilot" , 
		"Cabin Crew",
    "Flight Attendant" ,
	  "Senior Cabin Crew",
    "Lead Cabin Crew", 
		"Purser",
    "Cabin Crew",
		"Pilot",
    "Flight Attendant", 
		"Co-Pilot",
    "Cabin Crew",
		"Senior Cabin Crew",
    "Lead Cabin Crew",
		"Purser",
    "Flight Attendant",
		"Pilot",
    "Co-Pilot",
		"Cabin Crew"
};

string staffFlight[SIZE] = {
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned",
    "Not Assigned" , "Not Assigned"
};

int bookingID[SIZE];
string passengerName[SIZE];
string bookedFlight[SIZE];
string idCardNo[SIZE];
string passportNo[SIZE];
string phoneNo[SIZE];
string mealPref[SIZE];
string fromCity[SIZE];
string toCity[SIZE];
int seatsBooked[SIZE];
int paymentAmount[SIZE];
int bookingCount = 0;
void adminLogin();
void staffLogin();
void customerMenu();
void adminMenu();
void assistantManagerMenu();
void bookingAgentMenu();
void crewMenu();
void addFlight();
void viewFlights();
void updateFlight();
void deleteFlight();
void occupancyReport();
void addBooking();
void viewBookings();
void cancelBooking();
void addStaff();
void viewStaff();
void assignStaffFlight();
void systemSummary();
int commonStaffLogin();
void printTicket(int index);
void staffMenu();
void bookingAgentLogin();
bool isvalidpassport(const string& passport);
void customerfeedback();  
void readCustomerFeedback();

string adminPass;
string password = "Allah";

void adminLogin() {
    
    cout << "\033[48;5;235m"; 
    cout << "\033[38;5;208m"; 
    cout << "\n\n";
    cout << "**************************************" << endl;
    cout << "*            SECURITY LOG IN         *" << endl;
    cout << "**************************************" << endl;
    cout << "\033[0m" << endl;
    cout<<"NAME: Maryam"<<endl;
    cout<<"ID: **786**"<<endl;
    cout<<"PASSWORD: Allah"<<endl;

    string Pass;
    string name;
    string id;
    int attempts = 0;

    while (attempts < 5) {
        cout << "\033[48;5;40m\033[38;5;15m";
        cout << " Enter your name: ";
        cout << "\033[0m" << endl;
        cin >> name;

        cout << "\033[48;5;40m\033[38;5;15m"; 
        cout << " Enter your id: ";
        cout << "\033[0m" << endl;
        cin >> id;

        cout << "\033[48;5;40m\033[38;5;15m";
        cout << " Enter password: ";
        cout << "\033[0m" << endl;
        cin >> Pass;

        if (Pass == password && name == "Maryam" && id == "**786**") {
            cout << "\033[48;5;34m\033[38;5;15m"; 
            cout << "\n Access granted!\n" << endl;
            cout << "\033[0m" << endl;
            adminMenu();
            break;
        } else {
            attempts++;
            cout << "\033[48;5;196m\033[38;5;15m"; 
            cout << " Wrong credentials!" << endl;
            cout << "\033[0m" << endl;
            cout << "Remaining attempts: " << 5 - attempts << endl;
        }
    }
}


void viewFlights() 
{
cout << "\033[48;5;197m";
cout << "\n\n******************************************* FLIGHT LIST ******************************************************";
cout << "\033[0m" << endl;

cout << "___________________________________________________________________________________________________________________" << endl;

cout << "\033[48;5;31m\033[38;5;15m"; 
cout << setw(10) << "FLIGHT NO." << setw(15) << "SOURCE";
cout << setw(21) << "DESTINATION" << setw(20);
cout << "BOOKED SEATS" << setw(18) << "TOTAL SEATS" << setw(18) << "TICKET PRICE";
cout << setw(18) << "DEPARTURE TIME" << endl;
cout << "\033[0m" << endl;
cout << "_____________________________________________________________________________________________________________________" << endl;

    for(int i=0;i<flightCount;i++)
    {
        cout << "\n"<< i+1;
				cout<<"\033[38;5;226m"<< setw(10)<<flightNo[i]<<"\033[0m";
				cout<<"\033[38;5;183m"<<setw(15)<< source[i]<<"\033[0m";
				cout<<"\033[38;5;201m"<<setw(21)<< destination[i]<<"\033[0m";
        cout<<"\033[38;5;208m"<<setw(16)<< bookedSeats[i]<<"\033[0m";
				cout<<"\033[38;5;219m"<<setw(16)<< totalSeats[i]<<"\033[0m";
        cout<<"\033[38;5;31m" <<setw(16)<< ticketPrice[i]<<"\033[0m";
        cout<<"\033[38;5;211m"<<setw(16)<< departureTime[i]<<"\033[0m";
           }
}


void addFlight()
{
    if(flightCount >= SIZE) 
    { 
        cout << "\nFlight limit reached!"; 
        return; 
    }
    cout << "\033[32m\033[1m" ;
    cout << "\nEnter Flight Number: "; 
    cout << "\033[0m" << endl;
    cin >> flightNo[flightCount];
    cout << "\033[32m\033[1m" ;
    cout << "Enter Source City: ";
    cout << "\033[0m" << endl;
    cin >> source[flightCount];
    cout << "\033[32m\033[1m" ;
    cout << "Enter Destination City: ";
    cout << "\033[0m" << endl;
    cin >> destination[flightCount];
    cout << "\033[32m\033[1m" ;
    cout << "Enter Total Seats: ";
    cout << "\033[0m" << endl;
    cin >> totalSeats[flightCount];
    cout << "\033[32m\033[1m" ;
    cout << "Enter Ticket Price: ";
		cout << "\033[0m" << endl; 
    cin >> ticketPrice[flightCount];
    cout << "\033[32m\033[1m" ;
    cout << "Enter Departure Time (HH:MM): ";
    cout << "\033[0m" << endl;
    cin >> departureTime[flightCount];
    bookedSeats[flightCount] = 0;
    flightCount++;
    cout<<" \033[40m\033[92m" ;
    cout << "\nFlight added successfully!";
    cout << "\033[0m" << endl;
}

void updateFlight() 
{
    string f; 
    cout << "\033[31m\033[1m" ;
    cout << "\nEnter Flight Number to Update: "; 
    cin >> f;
    cout << "\033[0m" << endl;
    for(int i=0;i<flightCount;i++) 
    {
        if(flightNo[i]==f) 
        {
            cout << "\033[31m\033[1m" ;
            cout << "Enter New Total Seats: "; 
            cin >> totalSeats[i];
            cout << "\033[0m" << endl;
            cout<<"\033[40m\033[92";
            cout << "\nFlight updated successfully!";
            cout << "\033[0m" << endl;
            return;
        }
    }
    cout<<"\033[40m\033[91" ;
    cout << "\nFlight not found!";
    cout << "\033[0m" << endl;
}

void deleteFlight() 
{
    string f; 
    cout << "\033[33m\033[1m" ;
    cout << "\nEnter Flight Number to Delete: ";
    cout << "\033[0m" << endl;
    cin >> f;
    for(int i=0;i<flightCount;i++)
    {
        if(flightNo[i]==f) {
            for(int j=i;j<flightCount-1;j++) 
            {
                flightNo[j]=flightNo[j+1];
                source[j]=source[j+1];
                destination[j]=destination[j+1];
                totalSeats[j]=totalSeats[j+1];
                bookedSeats[j]=bookedSeats[j+1];
                ticketPrice[j]=ticketPrice[j+1];
                departureTime[j]=departureTime[j+1];
            }
            flightCount--;
            cout<<" \033[40m\033[92";
            cout << "\nFlight deleted successfully!";
            cout << "\033[0m" << endl;
            return;
        }
    }
    cout<<"\033[40m\033[91" ;
    cout << "\nFlight not found!";
    cout << "\033[0m" << endl;
}

void viewStaff() {
    cout << "\n\n";
    cout << "\033[48;5;235m"; 
    cout << "\033[38;5;208m";
    cout << "************************************" << endl;
    cout << "*            STAFF LIST            *" << endl;
    cout << "*************************************" << endl;
    cout << "\033[0m" << endl;

    cout << setw(5) << "\033[48;5;40m\033[38;5;15m ID " 
         << setw(20) << "NAME" 
         << setw(20) << "ROLE" 
         << setw(35) << "FLIGHT    \033[0m" << endl;

    for(int i=0;i<staffCount;i++) {
    	  cout<<left;
				cout<<"\033[38;5;226m"      << setw(18) << staffID[i] 
           <<"\033[38;5;201m"       << setw(20) << staffName[i] 
           <<"\033[38;5;208m"       << setw(25) << staffRole[i]  
           <<"\033[38;5;211m"       << setw(28) << staffFlight[i] 
           <<endl;
    }
}

void addStaff() 
{
    cout << "\033[31m\033[1m" ;
    cout<<"\nEnter Staff ID: "; 
    cout << "\033[0m" << endl;
    cin>>staffID[staffCount];
    cout << "\033[31m\033[1m" ;
    cout<<"Enter Staff Name: "; 
    cout << "\033[0m" << endl;
    cin>>staffName[staffCount];
    cout << "\033[31m\033[1m" ;
    cout<<"Enter Staff Role (AssistantManager/BookingAgent/Crew): "; 
    cout << "\033[0m" << endl;
    cin>>staffRole[staffCount];
    staffFlight[staffCount]="Not Assigned";
    staffCount++;
    cout<<" \033[40m\033[92";
    cout<<"\nStaff added successfully!";
    cout << "\033[0m" << endl;
}

void assignStaffFlight() 
{
    if(staffCount == 0) {
        cout<<"\033[40m\033[91" ;
        cout << "\nNo staff available!";
        cout << "\033[0m" << endl;
        return;
    }
    cout<<"\033[48;5;40m\033[38;5;15m";
    cout << "======================STAFF LIST=====================";
    cout << "\033[0m" << endl;
    cout<<"-------------------------------------------------------"<<endl;
    cout << left;
   cout<< "\033[48;5;94m\033[38;5;15m"
       << setw(5)  << "ID"
       << setw(15) << "NAME"
       << setw(25) << "ROLE"
       << setw(20) << "FLIGHT";
   cout<< "\033[0m" << endl;
cout << "----------------------------------------------------------" << endl;

for(int i = 0; i < staffCount; i++)
{
    cout << left;
    cout<<"\033[38;5;226m"  << setw(5)  << staffID[i]    
        <<"\033[38;5;219m"   << setw(15) << staffName[i]  
        <<"\033[38;5;201m"  << setw(25) << staffRole[i]  
        <<"\033[38;5;31m"   << setw(20) << staffFlight[i]
        <<endl;
}
    
    int id;
    cout<<"\033[38;5;208m";
    cout << "\n\nEnter Staff ID to assign flight: ";
    cout << "\033[0m" << endl;
    cin >> id;
    int staffIndex = -1;
    for(int i = 0; i < staffCount; i++) {
        if(staffID[i] == id) {
            staffIndex = i;
            break;
        }
    }
    if(staffIndex == -1) {
        cout<<"\033[40m\033[91" ;
        cout << "\nStaff not found!";
        cout << "\033[0m" << endl;
        return;
    }
    if(flightCount == 0) {
        cout << "\nNo flights available to assign!";
        return;
    }
    cout << "\033[4m\033[34m";
    cout << "\n----- AVAILABLE FLIGHTS -----";
    cout << "\033[0m" << endl;
    for(int i = 0; i < flightCount; i++) {
        cout << "\n" << i+1 << ". " << flightNo[i] 
             << " | " << source[i] << " -> " << destination[i]
             << " | Seats: " << bookedSeats[i] << "/" << totalSeats[i];
    }
    int fChoice;
    cout << "\nEnter flight number index to assign: ";
    cin >> fChoice;
    fChoice--; 
    if(fChoice < 0 || fChoice >= flightCount) {
        cout << "\nInvalid flight choice!";
        return;
    }
    staffFlight[staffIndex] = flightNo[fChoice];
    cout<<"38;5;183m";
    cout<< "\nFlight " << flightNo[fChoice]; 
    cout<< "\033[0m" << endl;
    cout<<"\033[38;5;201m";
    cout<< " assigned to " << staffName[staffIndex] <<"\033[0m";
		cout<<"\033[38;5;22m"<< " successfully!";
		cout<< "\033[0m" << endl;
}        

void viewBookings()
{
    cout << "\033[4m\033[34m"; 
    cout << "\n\n----- BOOKING DETAILS -----";
    cout << "\033[0m" << endl;

    if (bookingCount == 0) {  
        cout << "\033[48;5;196m\033[38;5;15m"; 
        cout << "\nNO BOOKINGS AVAILABLE!\n";
        cout << "\033[0m" << endl;
    } else {
        for(int i = 0; i < bookingCount; i++) {
            cout << "\033[48;5;250m\033[38;5;27m"; 
            cout << "\n>>> Booking #" << i+1 << " <<<\n";
            cout << "\033[0m" << endl;
            printTicket(i);
        }
    }
}

void occupancyReport() 
{
    cout << "\033[4m\033[34m";
    cout << "\n\n============ OCCUPANCY REPORT===========";
    cout << "\033[0m" << endl;
    for(int i=0;i<flightCount;i++)
        cout << "\nFlight " << flightNo[i] << " | Available Seats: " 
             << (totalSeats[i]-bookedSeats[i]);
}
void changePassword() 
{
	cout << "\033[38;5;201m";
    cout<<"\nEnter New Admin Password: "; 
    cout << "\033[0m" << endl;
    cin>>adminPass;
    cout<<"\033[40m\033[92m\033[1m" ;
    cout<<"\nPassword changed!";
    cout << "\033[0m" << endl;
}
void systemSummary() 
{
    cout << "\033[4m\033[34m";
    cout<<"\n\n===== SYSTEM SUMMARY =====";
    cout << "\033[0m" << endl;
    cout << "\033[38;5;46m";
    cout<<"\nTotal Flights: "<<flightCount;
    cout<<"\nTotal Bookings: "<<bookingCount;
    cout<<"\nTotal Staff Members: "<<staffCount;
    cout << "\033[0m" << endl;
}
void readCustomerFeedback()
{
	
    ifstream file("feedback.txt");

    if (!file)
    {
        cout << "No Feedback!" << endl;
        return;
    }

    string line;
    cout << "\033[48;5;31m\033[38;5;15m"; 
    cout << "\n====== CUSTOMER FEEDBACK ======\n\n";
    cout<<"\033[0m";
     cout << "\033[48;5;100m\033[38;5;15m";
    while (getline(file, line))
    {
        cout << line << endl;
    }
    cout<<"\033[0m";
    file.close();
}
void adminMenu() {
    int choice;
    do {
        cout << "\033[4m\033[38;5;208m"<<endl;
        cout << "\n\n========= ADMIN CONTROL PANEL =========";
        cout << "\033[0m" << endl;
        cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" <<endl;
        cout << "\033[48;5;40m\033[38;5;15m1.  Add New Flight     \033[0m" << endl;
        cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" <<"\n"<< endl;
        
        cout << "\033[48;5;100m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[48;5;100m\033[38;5;15m2.  View All Flights   \033[0m" << endl;
        cout << "\033[48;5;100m\033[38;5;15m=======================\033[0m" <<"\n"<< endl;
        
        cout << "\033[48;5;208m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[48;5;208m\033[38;5;15m3.Update Flight Seats  \033[0m" << endl;
        cout << "\033[48;5;208m\033[38;5;15m=======================\033[0m" << "\n"<<endl;
        
        cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[48;5;197m\033[38;5;15m 4.   Delete Flight    \033[0m" << endl;
        cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m" << endl;
        cout << endl;
        cout << "\033[48;5;31m\033[38;5;15m===========================\033[0m" << endl;
        cout << "\033[48;5;31m\033[38;5;15m5.Flight Occupancy Report  \033[0m" << endl;
        cout << "\033[48;5;31m\033[38;5;15m===========================\033[0m" << endl;
        cout << endl;
        cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[48;5;57m\033[38;5;15m6.   View Bookings     \033[0m" << endl;
        cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
       cout << endl;
        cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
        cout << "\033[48;5;226m\033[38;5;0m7.  Add Staff Member   \033[0m" << endl;
        cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
       cout << endl;
        cout << "\033[48;5;201m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[48;5;201m\033[38;5;15m8.     View Staff      \033[0m" << endl;
        cout << "\033[48;5;201m\033[38;5;15m=======================\033[0m" << endl;
       cout << endl;
        cout << "\033[48;5;94m\033[38;5;15m=========================\033[0m" << endl;
        cout << "\033[48;5;94m\033[38;5;15m9.Assign Flight to Staff \033[0m" << endl;
        cout << "\033[48;5;94m\033[38;5;15m=========================\033[0m" << endl;
       cout << endl;
        cout << "\033[48;5;160m\033[38;5;15m========================\033[0m" << endl;
        cout << "\033[48;5;160m\033[38;5;15m10.Change Admin Password\033[0m" << endl;
        cout << "\033[48;5;160m\033[38;5;15m========================\033[0m" << endl;
       cout << endl;
        cout << "\033[48;5;63m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[48;5;63m\033[38;5;15m11.  System Summary    \033[0m" << endl;
        cout << "\033[48;5;63m\033[38;5;15m=======================\033[0m" << endl;
       cout << endl;
       cout << "\033[48;5;100m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[48;5;100m\033[38;5;15m12. Customer's Feedback \033[0m" << endl;
        cout << "\033[48;5;100m\033[38;5;15m=======================\033[0m" <<"\n"<< endl;
        cout << "\033[48;5;196m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[48;5;196m\033[38;5;15m13.      Logout        \033[0m" << endl;
        cout << "\033[48;5;196m\033[38;5;15m=======================\033[0m" << endl;
        cout << "\033[4m\033[38;5;208m"<<endl;
        
        cout << "\n======================================";
        cout << "\033[0m" << endl;
        cout << "\033[47m\033[31m\033[1m" << endl;
        cout << "\nEnter choice: ";
        cout << "\033[0m" << endl;
        cin >> choice;
        switch(choice) {
            case 1: 
                addFlight(); 
                break;
            case 2:
                viewFlights(); 
                break;
            case 3: 
                updateFlight(); 
                break;
            case 4:
                deleteFlight();
                break;
            case 5:
                occupancyReport();
                break;
            case 6:
                viewBookings(); 
                break;
            case 7: 
                addStaff(); 
                break;
            case 8:
                viewStaff();
                break;
            case 9:
                assignStaffFlight();
                break;
            case 10:
                changePassword(); 
                break;
            case 11:
            
                systemSummary(); 
                break;
            case 12:
                 readCustomerFeedback();
            case 13:
						    cout<<"\033[38;5;208m"; 
                cout << "\nAdmin Logged Out Successfully."; break;
                cout << "\033[0m" << endl;
            default:
            	cout<<"\033[40m\033[91m\033[1m" ;
                cout << "\nInvalid Choice!";
                cout << "\033[0m" << endl;
        }
    } while(choice != 13);
}

int commonStaffLogin() 
{
    cout << "\033[38;5;201m";
    cout << "********* SECURITY LOG IN ******* " << endl;
    cout << "\033[0m" << endl;
    cout<<"NAME:Staff"<<endl;
    cout<<"ID:**786**"<<endl;
    cout<<"PASSWORD:BrainBlazers"<<endl;
    string password = "BrainBlazers";
    string input;
    string name;
    string id;
    int attempts = 0;
    while (attempts < 5)
    {
        cout << "\033[38;5;208m" << endl;
        cout << "Enter your name: ";
        cout << "\033[0m" << endl;
        cin  >> name;
        cout << "\033[38;5;208m" << endl;
        cout << "Enter your id: ";
        cout << "\033[0m" << endl;
        cin  >> id; 
        cout << "\033[38;5;208m" << endl;
        cout << "Enter password: ";
        cout << "\033[0m" << endl;
        cin >> input;
        if (input == password && name == "Staff" && id == "**786**")
        {
            cout<<"\033[40m\033[92m\033[1m" ;
            cout << "\n Access granted!\n" << endl;
            cout << "\033[0m" << endl;
            staffMenu();
            break;  
        }
        else
        {
            attempts++;
            cout<<"\033[40m\033[91m\033[1m" ;
            cout << " Wrong credentials!" << endl;
            cout << "\033[0m" << endl;
            cout << "Remaining attempts: " << 5 - attempts << endl;
        }
    }
    return 0;
}

void assistantManagerLogin() 
{
    cout << "\033[38;5;226m";
    cout << "********* SECURITY LOG IN ******* " << endl;
    cout << "\033[0m" << endl;
    cout<<"NAME:AssistantManager"<<endl;
    cout<<"ID:**786**"<<endl;
    cout<<"PASSWORD:ThoughtTitans"<<endl;
    string password = "ThoughtTitans";
    string input;
    string name;
    string id;
    int attempts = 0;
    while (attempts < 5)
    {
        cout << "\033[38;5;219m" << endl;
        cout << "Enter your name: ";
        cout << "\033[0m" << endl;
        cin >> name;
        cout << "\033[38;5;219m" << endl;
        cout << "Enter your id: ";
        cout << "\033[0m" << endl;
        cin >> id;
        cout << "\033[38;5;219m" << endl;
        cout << "Enter password: ";
        cout << "\033[0m" << endl;
        cin >> input;
        if (input == password && name == "AssistantManager" && id == "**786**")
        {
            cout<<"\033[40m\033[92m\033[1m" ;
            cout << "\n Access granted!\n" << endl;
            cout << "\033[0m" << endl;
            assistantManagerMenu();
            break;  
        }
        else
        {
            attempts++;
            cout<<"\033[40m\033[91m\033[1m" ;
            cout << " Wrong credentials!" << endl;
            cout << "\033[0m" << endl;
             cout<<"\033[38;5;201m" ;
            cout << "Remaining attempts: " << 5 - attempts << endl;
            cout << "\033[0m" << endl;
        }
    }
}

void assistantManagerMenu() 
{
    int choice;
    do 
    {
        cout << "\033[38;5;208m";
cout << "\n========ASSISTANT MANAGER PANEL ===========";
cout << "\033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m    1. View Flights    \033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m"<< endl;
cout <<endl;

cout << "\033[48;5;100m\033[38;5;15m";
cout << "\033[48;5;100m\033[38;5;15m========================\033[0m"<< endl;
cout << "\033[48;5;100m\033[38;5;15m 2. Update Flight Seats \033[0m"<< endl;
cout << "\033[48;5;100m\033[38;5;15m========================\033[0m "<< endl;
cout <<  endl;
cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m "<< endl;
cout << "\033[48;5;197m\033[38;5;15m 3.   View Bookings    \033[0m "<< endl;
cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m "<< endl;
cout << endl;

cout << "\033[48;5;57m\033[38;5;15m"<<endl; 
cout << "\033[48;5;57m\033[38;5;15m========================\033[0m "<< endl;
cout << "\033[48;5;57m\033[38;5;15m4. Assign Staff Flight  \033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15m========================\033[0m "<< endl;
cout<< endl;

cout << "\033[48;5;31m\033[38;5;15m"<<endl;
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m "<< endl;
cout << "\033[48;5;31m\033[38;5;15m5.       Logout        \033[0m" << endl;
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m"<< endl;
cout  << endl;

cout << "\033[48;5;226m\033[38;5;0m"<<endl; 
cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
cout <<"\033[48;5;226m\033[38;5;0m      Enter choice:    \033[0m"<<endl;
cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
cout<< endl;
cin>>choice;
        switch(choice) 
        {
            case 1:
                viewFlights(); 
                break;
            case 2:
                updateFlight();
                break;
            case 3: 
                viewBookings(); 
                break;
            case 4: 
                assignStaffFlight(); 
                break;
            case 5: 
                cout << "\nLogged Out"; 
                break;
            default:
                cout << "\nInvalid Choice!";
        }
    } while(choice != 5);
}

void bookingAgentLogin() 
{
    cout << "\033[38;5;22m";
    cout << "********* SECURITY LOG IN ******* " << endl;
    cout << "\033[0m" << endl;
    cout<<"NAME:BookingAgent"<<endl;
    cout<<"ID:**786**"<<endl;
    cout<<"PASSWORD:NovaLine"<<endl;
    string password = "NovaLine";
    string input;
    string name;
    string id;
    int attempts = 0;
    while (attempts < 5)
    {
        cout << "\033[38;5;183m" << endl;
        cout << "Enter your name: ";
        cout << "\033[0m" << endl;
        cin >> name;
        cout << "\033[38;5;183m" << endl;
        cout << "Enter your id: ";
        cout << "\033[0m" << endl;
        cin >> id;
        cout << "\033[38;5;183m" << endl;
        cout << "Enter password: ";
        cout << "\033[0m" << endl;
        cin >> input;
        if (input == password && name == "BookingAgent" && id == "**786**")
        {
            cout<<"\033[40m\033[92m\033[1m" ;
            cout << "\n Access granted!\n" << endl;
            cout << "\033[0m" << endl;
            bookingAgentMenu();
            break;  
        }
        else
        {
            attempts++;
            cout<<"\033[40m\033[91m\033[1m" ;
            cout << " Wrong credentials!" << endl;
            cout << "\033[0m" << endl;
            cout << "\033[38;5;201m" << endl;
            cout << "Remaining attempts: " << 5 - attempts << endl;
            cout << "\033[0m" << endl;
        }
    }
}

void bookingAgentMenu() 
{
    int choice;
    do
    {
cout << "\n\033[4m\033[38;5;208m=======================\033[0m" << endl;
cout << "\033[4m\033[38;5;208mBOOKING AGENT PANEL  \033[0m "<< endl;
cout << "\033[4m\033[38;5;208m========================\033[0m "<< endl;
cout <<  endl;
cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m 1.    Book Ticket     \033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m"<< endl;
cout << endl;
cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;197m\033[38;5;15m 2.   Cancel Booking   \033[0m "<< endl;
cout << "\033[48;5;197m\033[38;5;15m======================\033[0m "<< endl;
cout << endl;
cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m "<< endl;
cout << "\033[48;5;57m\033[38;5;15m 3.    View Flights    \033[0m "<< endl;
cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
cout << endl;
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;31m\033[38;5;15m 4.       Logout       \033[0m" << endl;
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m" << endl;
cout << endl;
cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m "<< endl;
cout << "\033[48;5;226m\033[38;5;0m    Enter choice:      \033[0m"<<endl;
cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
cout << endl;
cin >> choice;

        if(choice == 1)
            addBooking();
        else if(choice == 2)
            cancelBooking();
        else if(choice == 3) 
            viewFlights();
        else if(choice == 4) 
            cout << "\nLogged Out";
        else cout << "\nInvalid Choice!";
    } while(choice != 4);
}

void crewLogin()
{
    cout << "\033[38;5;46m";
    cout << "********* SECURITY LOG IN ******* " << endl;
    cout << "\033[0m" << endl;
    cout<<"NAME:CrewStaff"<<endl;
    cout<<"ID:**786**"<<endl;
    cout<<"PASSWORD:Lumix"<<endl;
    string Pass;
    string password = "Lumix";
    string name;
    string id;
    int attempts = 0;
    while (attempts < 5)
    {
        cout << "\033[38;5;20m" << endl;
        cout << "Enter your name: ";
        cout << "\033[0m" << endl;
        cin >> name;
        cout << "\033[38;5;20m" << endl;
        cout << "Enter your id: ";
        cout << "\033[0m" << endl;
        cin >> id;
        cout << "\033[38;5;20m" << endl;
        cout << "Enter password: ";
        cout << "\033[0m" << endl;
        cin >> Pass;
        if (Pass == password && name == "CrewStaff" && id == "**786**")
        {
            cout<<"\033[40m\033[92m\033[1m";
            cout << "\n Access granted!\n" << endl;
            cout << "\033[0m" << endl;
            crewMenu();
            break;  
        }
        else
        {
            attempts++;
            cout<<"\033[40m\033[91m\033[1m";
            cout << "Wrong credentials!" << endl;
            cout << "\033[0m" << endl;
            cout<<"\033[38;5;201m";
            cout << "Remaining attempts: " << 5 - attempts << endl;
            cout << "\033[0m" << endl;
        }
    }
}

void crewMenu() 
{
    int choice;
    do 
    {
        cout << "\033[38;5;94m";
cout << "\n ====CREW STAFF PANEL ===="<<endl;
cout << "\033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m"; 
cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" << endl;
cout << " \033[48;5;40m\033[38;5;15m 1. VIEW STAFF DETAIL \033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m "<< endl;
cout << "\033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15m 2.   VIEW YOUR DUTY   \033[0m "<< endl;
cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
cout <<  endl;
cout << "\033[48;5;31m\033[38;5;15m"; 
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m "<< endl;
cout << "\033[48;5;31m\033[38;5;15m3.      LOG OUT       \033[0m "<< endl;
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m" << endl;
cout << endl;
cout << "\033[48;5;226m\033[38;5;0m"; 
cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
cout << "\033[48;5;226m\033[38;5;0m     Enter choice:     \033[0m"<<endl;
cout << " \033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
cout <<  endl;
cout << "\033[48;5;57m\033[38;5;15m";
cin >> choice;
cout << "\033[0m" << endl;
        if(choice == 1) 
            viewFlights();
        else if (choice == 2)
            viewStaff();
        else if(choice == 3) 
            cout << "\nLogged Out";
        else 
            cout << "\nInvalid Choice!";
    } while(choice != 3);
}
void staffMenu()
{
int cho;    
cout << "\n\033[48;5;57m\033[38;5;15m==================================\033[0m" << endl;
cout <<"\033[48;5;57m\033[38;5;15m        WELCOME TO STAFF PANEL     \033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15m==================================\033[0m" << endl;
cout << endl;
cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m1. ASSISTANT MANAGER   \033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" << endl;
cout << endl;
cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15m2.  BOOKING AGENT      \033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
cout << endl;
cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;197m\033[38;5;15m3.      CREW STAFF     \033[0m" << endl;
cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m" << endl;
cout << endl;
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;31m\033[38;5;15m4.      LOG OUT        \033[0m" << endl;
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m" << endl;
cout << endl;
cout << "\033[48;5;57m\033[38;5;15m========================\033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15mENTER YOUR CHOICE SIR:  \033[0m"<<endl;
cout << "\033[48;5;57m\033[38;5;15m========================\033[0m" << endl;
cout << endl;
cout<<"\033[48;5;40m\033[38;5;15m";
cin >> cho;
cout << "\033[0m" << endl;
    switch (cho)
    {
    case 1:
        assistantManagerLogin();
        break;
    case 2:
        bookingAgentLogin();
        break;
    case 3:
        crewLogin();
        break;
    case 4:
        cout << "\033[44m\033[37m\033[1m";
        cout << "=== LOG OUT ===" << endl;
        cout << "\033[0m" << endl;
        break;
    default:
    	cout<<"\033[40m\033[91m\033[1m";
        cout << "Invalid choice!" << endl;
        cout << "\033[0m" << endl;
    }
} 
bool isvalidpassport(const string& passport)
{
    if(passport.length() != 9)
    {
    	cout<<"\033[40m\033[91m\033[1m";
        cout<<"INVALID PASSPORT NO."<<endl;
        cout << "\033[0m" << endl;
        return false;
    }
    
    if(!isalpha(passport[0]) || !isalpha(passport[1]))
    {
    	cout<<"\033[40m\033[91m\033[1m";
        cout<<"INVALID PASSPORT NO."<<endl;
        cout << "\033[0m" << endl;
        return false;
    }
    
    for(int i = 2; i < 9; i++)
    {
        if(!isdigit(passport[i]))
        {
        	cout<<"\033[40m\033[91m\033[1m";
            cout<<"INVALID PASSPORT NO."<<endl;
            cout << "\033[0m" << endl;
            return false;
        }
    }
    cout<<"\033[40m\033[92m\033[1m";
    cout<<"CORRECT PASSPORT NO."<<endl;
    cout << "\033[0m" << endl;
    return true;
}
void addBooking() {
    if(bookingCount >= SIZE) {
        cout << "\033[48;5;196m\033[38;5;15m NO MORE BOOKINGS ALLOWED \033[0m\n";
        return;
    }

    cout << "\033[48;5;27m\033[38;5;15m ENTER PASSENGER NAME \033[0m\n";
    cin >> passengerName[bookingCount];

    while(true) {
        cout << "\033[48;5;27m\033[38;5;15m ENTER CNIC (13 DIGITS) \033[0m\n";
        cin >> idCardNo[bookingCount];
        if(idCardNo[bookingCount].length() == 13) {
            cout << "\033[48;5;34m\033[38;5;15m CNIC VERIFIED \033[0m\n";
            break;
        } else {
            cout << "\033[48;5;196m\033[38;5;15m INVALID CNIC \033[0m\n";
        }
    }

    while(true) {
        cout << "\033[48;5;27m\033[38;5;15m ENTER PASSPORT NO \033[0m\n";
        cin >> passportNo[bookingCount];
        if(isvalidpassport(passportNo[bookingCount])) break;
    }

    cout << "\033[48;5;27m\033[38;5;15m ENTER PHONE NO \033[0m\n";
    cin >> phoneNo[bookingCount];

    cout << "\n\033[48;5;24m\033[38;5;15m AVAILABLE FLIGHTS \033[0m\n";
    cout << setw(5) << "\033[48;5;250m\033[38;5;19m INDEX " 
         << setw(10) << "FLIGHT NO" 
         << setw(15) << "\033[48;5;40m\033[38;5;15m SOURCE " 
         << setw(15) << "\033[48;5;57m\033[38;5;15m DESTINATION " 
         << setw(15) << "\033[48;5;197m\033[38;5;15m DEPARTURE TIME " 
         << setw(10) << "\033[48;5;31m\033[38;5;15m PRICE " 
         << setw(10) << "\033[48;5;34m\033[38;5;15m SEATS LEFT \033[0m\n";

    for(int i = 0; i < flightCount; i++) {
        cout << setw(5) << "\033[48;5;250m\033[38;5;19m " << i+1 
             << setw(10) << flightNo[i] 
             << setw(15) << "\033[48;5;40m\033[38;5;15m " << source[i] 
             << setw(15) << "\033[48;5;57m\033[38;5;15m " << destination[i] 
             << setw(15) << "\033[48;5;197m\033[38;5;15m " << departureTime[i] 
             << setw(10) << "\033[48;5;31m\033[38;5;15m Rs " << ticketPrice[i] 
             << setw(10) << "\033[48;5;34m\033[38;5;15m " << (totalSeats[i] - bookedSeats[i]) 
             << " \033[0m\n";
    }

    int fChoice;
    cout << "\n\033[48;5;28m\033[38;5;15m SELECT FLIGHT INDEX \033[0m\n";
    cin >> fChoice;
    fChoice--;

    if(fChoice < 0 || fChoice >= flightCount) {
        cout << "\033[48;5;196m\033[38;5;15m INVALID FLIGHT SELECTION \033[0m\n";
        return;
    }

    bookedFlight[bookingCount] = flightNo[fChoice];
    fromCity[bookingCount] = source[fChoice];
    toCity[bookingCount] = destination[fChoice];

    int seats;
    cout << "\033[48;5;28m\033[38;5;15m ENTER SEATS TO BOOK \033[0m\n";
    cin >> seats;

    if(seats <= 0 || seats > (totalSeats[fChoice] - bookedSeats[fChoice])) {
        cout << "\033[48;5;196m\033[38;5;15m NOT ENOUGH SEATS \033[0m\n";
        return;
    }

    seatsBooked[bookingCount] = seats;
    bookedSeats[fChoice] += seats;
    paymentAmount[bookingCount] = seats * ticketPrice[fChoice];
    bookingID[bookingCount] = bookingCount + 100;
    bookingCount++;

    cout << "\n\033[48;5;34m\033[38;5;15m BOOKING SUCCESSFUL \033[0m\n";
    printTicket(bookingCount - 1);
}



void printTicket(int index) {
    cout << "\033[48;5;235m"; 
    cout << "\033[38;5;208m"; 
    cout << "\n\n";
    cout << "*********************************************" << endl;
    cout << "*               TICKET DETAILS              *" << endl;
    cout << "*********************************************" << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;40m\033[38;5;15m"; 
    cout << " Booking ID: ";
    cout << "\033[48;5;15m\033[38;5;40m"; 
    cout << bookingID[index] << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;40m\033[38;5;15m"; 
    cout << " Name: ";
    cout << "\033[48;5;15m\033[38;5;40m"; 
    cout << passengerName[index] << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;40m\033[38;5;15m"; 
    cout << " ID Card: ";
    cout << "\033[48;5;15m\033[38;5;40m";
    cout << idCardNo[index] << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;40m\033[38;5;15m";
    cout << " Passport: ";
    cout << "\033[48;5;15m\033[38;5;40m"; 
    cout << passportNo[index] << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;40m\033[38;5;15m";
    cout << " Phone No: ";
    cout << "\033[48;5;15m\033[38;5;40m"; 
    if(phoneNo[index].length() == 11) cout << phoneNo[index];
    else cout << "\033[38;5;196m Invalid (11 digits required)";
    cout << "\033[0m" << endl;
    cout << "\033[48;5;57m\033[38;5;15m"; 
    cout << " Flight No: ";
    cout << "\033[48;5;15m\033[38;5;57m"; 
    cout << bookedFlight[index] << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;57m\033[38;5;15m"; 
    cout << " Source: ";
    cout << "\033[48;5;15m\033[38;5;57m"; 
    cout << source[index] << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;57m\033[38;5;15m"; 
    cout << " Destination: ";
    cout << "\033[48;5;15m\033[38;5;57m"; 
    cout << destination[index] << endl;
    cout << "\033[0m" << endl;
    for(int i = 0; i < flightCount; i++) {
        if(flightNo[i] == bookedFlight[index]) {
            cout << "\033[48;5;197m\033[38;5;15m";
            cout << " Departure Time: ";
            cout << "\033[48;5;15m\033[38;5;197m"; 
            cout << departureTime[i] << endl;
            cout << "\033[0m" << endl;
            cout << "\033[48;5;197m\033[38;5;15m"; 
            cout << " Price per Seat: ";
            cout << "\033[48;5;15m\033[38;5;197m"; 
            cout << ticketPrice[i] << endl;
            cout << "\033[0m" << endl;
            break;
        }
    }
    cout << "\033[48;5;31m\033[38;5;15m"; 
    cout << " Seats Booked: ";
    cout << "\033[48;5;15m\033[38;5;31m"; 
    cout << seatsBooked[index] << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;31m\033[38;5;15m"; 
    cout << " Total Payment: ";
    cout << "\033[48;5;15m\033[38;5;31m"; 
    cout << paymentAmount[index] << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;40m\033[38;5;15m"; 
    cout << "*********************************************" << endl;
    cout << "*             THANK YOU FOR BOOKING!         *" << endl;
    cout << "*********************************************" << endl;
    cout << "\033[0m" << endl;
}
void cancelBooking() 
{
    int id;
    cout << "\033[38;5;201m" << endl;
    cout << "\nEnter Booking ID to cancel: "; 
    cout << "\033[0m" << endl;
    cin >> id;
    for(int i = 0; i < bookingCount; i++) {
        if(bookingID[i] == id) {
            for(int j = i; j < bookingCount - 1; j++) {
                bookingID[j] = bookingID[j+1];
                passengerName[j] = passengerName[j+1];
                bookedFlight[j] = bookedFlight[j+1];
                idCardNo[j] = idCardNo[j+1];
                passportNo[j] = passportNo[j+1];
                phoneNo[j] = phoneNo[j+1];
                fromCity[j] = fromCity[j+1];
                toCity[j] = toCity[j+1];
                seatsBooked[j] = seatsBooked[j+1];
                paymentAmount[j] = paymentAmount[j+1];
            }
            bookingCount--;
            cout<<"\033[40m\033[91m\033[1m";
            cout << "\nBooking cancelled!";
            cout << "\033[0m" << endl;
            return;
        }
    }
    cout<<"\033[38;5;201m";
    cout << "\nBooking ID not found!";
    cout << "\033[0m" << endl;
}
void customerfeedback()
{
    ofstream file;
    file.open("feedback.txt", ios::app); 

    if (!file)
    {
        cout << "No Feedback!" << endl;
        return;
    }

    string name, feedback;

    cin.ignore();
    cout << "Enter your Name: ";
    getline(cin, name);

    cout << "Feedback: ";
    getline(cin, feedback);

    file << "Customer Name: " << name << endl;
    file << "Feedback: " << feedback << endl;
    file << "---------------------------" << endl;

    file.close();

    cout << "Thank you! For Your Feeback." << endl;
    }

void customerMenu() 
{
    int choice;
    do
    {
cout << "\033[48;5;235m"; 
cout << "\033[38;5;208m"; 
cout << "\n\n";
cout << "*************************************" << endl;
cout << "*           \033[1mCUSTOMER PORTAL         \033[38;5;208m*" << endl;
cout << "*************************************" << endl;
cout << "\033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m";
cout << "\033[48;5;40m\033[38;5;15m===========================\033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m1. View Available Flights  \033[0m" << endl;
cout << "\033[48;5;40m\033[38;5;15m===========================\033[0m"<< endl;
cout << endl;
cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15m2.   Book a Ticket     \033[0m" << endl;
cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
cout <<  endl;
cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;197m\033[38;5;15m3.  Cancel Booking     \033[0m" << endl;
cout << "\033[48;5;197m\033[38;5;15m=======================\033[0m" << endl;
cout <<  endl;
cout << "\033[48;5;100m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;100m\033[38;5;15m4.   Give Feedback     \033[0m" << endl;
cout << "\033[48;5;100m\033[38;5;15m=======================\033[0m "<< endl;
cout << endl;
cout << "\033[48;5;31m\033[38;5;15m=======================\033[0m" << endl;
cout << "\033[48;5;31m\033[38;5;15m5.         Exit        \033[0m" << endl;
cout <<"\033[48;5;31m\033[38;5;15m=======================\033[0m" << endl;
cout <<  endl;
cout << "\033[48;5;226m\033[38;5;0m"; 
cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
cout << "\033[48;5;226m\033[38;5;0m      Enter choice:    \033[0m"<<endl;
cout << "\033[48;5;226m\033[38;5;0m=======================\033[0m" << endl;
cout<< endl;
cout<<"\033[48;5;40m\033[38;5;15m";
cin >> choice;
cout << "033[0m" << endl;
        if(choice == 1){
            viewFlights();}
        else if(choice == 2){
            addBooking();}
        else if(choice == 3){
            cancelBooking();}
        else if(choice == 4) {
            customerfeedback();}
        else if(choice == 5){
        cout<<"\033[40m\033[92m\033[1m";
            cout << "\nThank you for choosing our Airline!";
            cout << "\033[0m" << endl;}
        else
				{
        cout<<"\033[40m\033[91m\033[1m";
            cout << "\nInvalid Choice!";
            cout << "\033[0m" << endl;
						}
    } while(choice != 5);
}
int main() {
	
int choice;
cout << "\033[41m\033[37m\033[1m";
cout << "\t*****************************************************************************************" << endl;
cout << "\t*                                 AIRLINE RESERVATION SYSTEM                             " << endl;
cout << "\t*****************************************************************************************" << endl;
cout << "\033[0m" << endl;
cout << "\033[45m\033[37m\033[1m";
cout << "\t=========================================================================================" << endl;
cout << "\t                                  ASSALAM-O-ALAIKUM                                      " << endl;
cout << "\t=========================================================================================" << endl;
cout << "\033[0m" << endl;
cout << "\033[42m\033[37m\033[1m";
cout << "\t*****************************************************************************************" << endl;
cout << "\t                           WELCOME TO TRAVEL AGENCY                                      " << endl;
cout << "\t*****************************************************************************************" << endl;
cout << "\033[0m" << endl;
do {
    cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" << endl;
    cout << "\033[48;5;40m\033[38;5;15m1.    Admin Login      \033[0m" << endl;
    cout << "\033[48;5;40m\033[38;5;15m=======================\033[0m" << endl;
    cout  << endl;
    cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
    cout << "\033[48;5;57m\033[38;5;15m2.     Staff Login     \033[0m" << endl;
    cout << "\033[48;5;57m\033[38;5;15m=======================\033[0m" << endl;
    cout << endl;
    cout << "\033[48;5;197m\033[38;5;15m";
    cout << "\033[48;5;197m\033[38;5;15m=====================\033[0m" << endl;
    cout << "\033[48;5;197m\033[38;5;15m 3.  Customer Portal \033[0m" << endl;
    cout << "\033[48;5;197m\033[38;5;15m=====================\033[0m" << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;31m\033[38;5;15m======================\033[0m" << endl;
    cout << "\033[48;5;31m\033[38;5;15m4.        Exit        \033[0m" << endl;
    cout << "\033[48;5;31m\033[38;5;15m======================\033[0m" << endl;
    cout << "\033[0m" << endl;
    cout << "\033[48;5;40m=======================\033[0m" << endl;
    cout << "\033[48;5;40m  ENTER YOUR CHOICE    \033[0m"     << endl;
    cout << "\033[48;5;40m=======================\033[0m" << endl;
    cout << "\033[0m" << endl;
    cin >> choice;
    switch(choice) {
        case 1: 
        adminLogin(); 
        break;
        case 2: 
        commonStaffLogin();
         break;
        case 3: 
        customerMenu();
         break;
        case 4: 
        cout << "\nExiting...";
         break;
        default: 
        cout << "\nInvalid Choice!";
    }

} while(choice != 4);

return 0;
}
    
