
  //task 1
//#include <iostream>
//using namespace std;
//class Book {
//	private:
//	string title;
//	string author;
//public:
//	Book(string t, string a) : title(t), author(a) {}
//	string getTitle() const { return title; }
//	string getAuthor() const { return author; }
//};
//class Library {
//	private:
//	Book* books[100];
//	int bookCount;
//public:
//	Library() : bookCount(0) {}
//	void addBook(const string& title, const string& author) {
//		if (bookCount < 100) {
//			books[bookCount++] = new Book(title, author);
//		}
//	}
//	void removeBook(const string& title) {
//		for (int i = 0; i < bookCount; ++i) {
//			if (books[i]->getTitle() == title) {
//				delete books[i];
//				books[i] = books[--bookCount];
//				return;
//			}
//		}
//	}
//	void searchByTitle(const string& title) const {
//		for (int i = 0; i < bookCount; ++i) {
//			if (books[i]->getTitle() == title) {
//				cout << "Found: " << books[i]->getTitle() << " by " << books[i]->getAuthor() << endl;
//				return;
//			}
//		}
//		cout << "Book not found." << endl;
//	}
//	void searchByAuthor(const string& author) const {
//		for (int i = 0; i < bookCount; ++i) {
//			if (books[i]->getAuthor() == author) {
//				cout << "Found: " << books[i]->getTitle() << " by " << books[i]->getAuthor() << endl;
//			}
//		}
//	}
//	~Library() {
//		for (int i = 0; i < bookCount; ++i) {
//			delete books[i];
//		}
//	}
//};
//int main() {
//	Library lib;
//	lib.addBook("1984", "George Orwell");
//	lib.addBook("To Kill a Mockingbird", "Harper Lee");
//	lib.searchByTitle("1984");
//	lib.searchByAuthor("Harper Lee");
//	lib.removeBook("1984");
//	lib.searchByTitle("1984");
//	return 0;
//}

//task 2
//#include <iostream>
//using namespace std;
//class Department {
//private:
//	string name;
//	string faculty[100];
//	string students[100];
//	string courses[100];
//	int facultyCount;
//	int studentCount;
//	int courseCount;
//public:
//	Department(string n) : name(n), facultyCount(0), studentCount(0), courseCount(0) {}
//	void addFaculty(const string& f) {
//		if (facultyCount < 100) {
//			faculty[facultyCount++] = f;
//		}
//	}
//	void addStudent(const string& s) {
//		if (studentCount < 100) {
//			students[studentCount++] = s;
//		}
//	}
//	void addCourse(const string& c) {
//		if (courseCount < 100) {
//			courses[courseCount++] = c;
//		}
//	}
//	void displayInfo() const {
//		cout << "Department: " << name << endl;
//		cout << "Faculty Members:" << endl;
//		for (int i = 0; i < facultyCount; ++i) {
//			cout << "- " << faculty[i] << endl;
//		}
//		cout << "Students:" << endl;
//		for (int i = 0; i < studentCount; ++i) {
//			cout << "- " << students[i] << endl;
//		}
//		cout << "Courses Offered:" << endl;
//		for (int i = 0; i < courseCount; ++i) {
//			cout << "- " << courses[i] << endl;
//		}
//	}
//};
//class University {
//	private:
//	string name;
//	Department* departments[10];
//	int deptCount;
//public:
//	University(string n) : name(n), deptCount(0) {}
//	void addDepartment(Department* dept) {
//		if (deptCount < 10) {
//			departments[deptCount++] = dept;
//		}
//	}
//	void displayInfo() const {
//		cout << "University: " << name << endl;
//		for (int i = 0; i < deptCount; ++i) {
//			departments[i]->displayInfo();
//		}
//	}
//};
//int main() {
//	University uni("Tech University");
//	Department* csDept = new Department("Computer Science");
//	csDept->addFaculty("Dr. Smith");
//	csDept->addStudent("Alice");
//	csDept->addCourse("Data Structures");
//	uni.addDepartment(csDept);
//	uni.displayInfo();
//	delete csDept;
//	return 0;
//}

//task 3
//#include <iostream>
//using namespace std;
//class Song {
//	private:
//	string title;
//	string artist;
//	int duration; 
//public:
//	Song(string t, string a, int d) : title(t), artist(a), duration(d) {}
//	string getTitle() const { return title; }
//	string getArtist() const { return artist; }
//	int getDuration() const { return duration; }
//};
//class Playlist {
//	private:
//	Song* songs[100];
//	int songCount;
//public:
//	Playlist() : songCount(0) {}
//	void addSong(const string& title, const string& artist, int duration) {
//		if (songCount < 100) {
//			songs[songCount++] = new Song(title, artist, duration);
//		}
//	}
//	void removeSong(const string& title) {
//		for (int i = 0; i < songCount; ++i) {
//			if (songs[i]->getTitle() == title) {
//				delete songs[i];
//				songs[i] = songs[--songCount];
//				return;
//			}
//		}
//	}
//	void playSongs() const {
//		for (int i = 0; i < songCount; ++i) {
//			cout << "Playing: " << songs[i]->getTitle() << " by " << songs[i]->getArtist() << endl;
//		}
//	}
//	~Playlist() {
//		for (int i = 0; i < songCount; ++i) {
//			delete songs[i];
//		}
//	}
//};
//int main() {
//	Playlist myPlaylist;
//	myPlaylist.addSong("Song A", "Artist 1", 210);
//	myPlaylist.addSong("Song B", "Artist 2", 180);
//	myPlaylist.playSongs();
//	myPlaylist.removeSong("Song A");
//	myPlaylist.playSongs();
//	return 0;
//}

//task 4
//#include <iostream>
//using namespace std;
//class Room {
//	private:
//	double area;
//	int windows;
//	int doors;
//public:
//	Room(double a, int w, int d) : area(a), windows(w), doors(d) {}
//	void displayInfo() const {
//		cout << "Area: " << area << " sq ft, Windows: " << windows << ", Doors: " << doors << endl;
//	}
//};
//class House {
//	private:
//	Room livingRoom;
//	Room bedroom;
//	Room kitchen;
//public:
//	House(Room lr, Room br, Room k) : livingRoom(lr), bedroom(br), kitchen(k) {}
//	void displayInfo() const {
//		cout << "Living Room: ";
//		livingRoom.displayInfo();
//		cout << "Bedroom: ";
//		bedroom.displayInfo();
//		cout << "Kitchen: ";
//		kitchen.displayInfo();
//	}
//};
//int main() {
//	Room livingRoom(300.0, 2, 1);
//	Room bedroom(200.0, 1, 1);
//	Room kitchen(150.0, 1, 1);
//	House myHouse(livingRoom, bedroom, kitchen);
//	myHouse.displayInfo();
//	return 0;
//}

// task 5
//#include <iostream>
//#include <string>
//using namespace std;
//class Engine {
//	private:
//	int horsepower;
//	bool is_running;
//public:
//	Engine(int hp) : horsepower(hp), is_running(false) {}
//	void start() {
//		is_running = true;
//		cout << "Engine started with " << horsepower << " horsepower." << endl;
//	}
//	void stop() {
//		is_running = false;
//		cout << "Engine stopped." << endl;
//	}
//	int get_horsepower() const { return horsepower; }
//	bool isRunning() const { return is_running; }
//};
//class Wheel {
//	private:
//	int size;
//	int pressure;
//public:
//	Wheel() : size(0), pressure(0) {} 
//	Wheel(int s, int p) : size(s), pressure(p) {}
//	void rotate() const {
//		cout << "Wheel of size " << size << " inches is rotating." << endl;
//	}
//	int getPressure() const { return pressure; }
//	void setPressure(int p) { pressure = p; }
//};
//class Car {
//	private:
//	string make;
//	string model;
//	Engine engine;
//	Wheel wheels[4];
//public:
//	Car(string mk, string mdl, int hp, int wheelSize, int wheelPressure)
//		: make(mk), model(mdl), engine(hp) {
//		for (int i = 0; i < 4; ++i) {
//			wheels[i] = Wheel(wheelSize, wheelPressure);
//		}
//	}
//	void start_car() {
//		engine.start();
//	}
//	void stop_car() {
//		engine.stop();
//	}
//	void drive() {
//		if (engine.isRunning()) {
//			cout << "Driving the " << make << " " << model << "!" << endl;
//			for (int i = 0; i < 4; ++i) {
//				wheels[i].rotate();
//			}
//		} else {
//			cout << "Cannot drive. The engine is not running." << endl;
//		}
//	}
//};
//int main() {
//	Car myCar("BMW", "M5", 200, 16, 32);
//	myCar.start_car();
//	myCar.drive();
//	myCar.stop_car();
//	return 0;
//}

// task 6
//#include <iostream>
//using namespace std;
//class CPU {
//	private:
//	string model;
//	int cores;
//public:
//	CPU(string m, int c) : model(m), cores(c) {}
//	void displayStatus() const {
//		cout << "CPU Model: " << model << ", Cores: " << cores << endl;
//	}
//	void upgrade(int newCores) {
//		cores = newCores;
//		cout << "CPU upgraded to " << cores << " cores." << endl;
//	}
//};
//class RAM {
//	private:
//		int size;
//public:
//	RAM(int s) : size(s) {}
//	void displayStatus() const {
//		cout << "RAM Size: " << size << " GB" << endl;
//	}
//	void upgrade(int newSize) {
//		size = newSize;
//		cout << "RAM upgraded to " << size << " GB." << endl;
//	}
//};
//class Storage {
//	private:
//		int capacity;
//public:
//	Storage(int c) : capacity(c) {}
//	void displayStatus() const {
//		cout << "Storage Capacity: " << capacity << " GB" << endl;
//	}
//	void upgrade(int newCapacity) {
//		capacity = newCapacity;
//		cout << "Storage upgraded to " << capacity << " GB." << endl;
//	}
//};
//class Computer {
//	private:
//	CPU cpu;
//	RAM ram;
//	Storage storage;
//public:
//	Computer(CPU c, RAM r, Storage s) : cpu(c), ram(r), storage(s) {}
//	void checkStatus() const {
//		cpu.displayStatus();
//		ram.displayStatus();
//		storage.displayStatus();
//	}
//	void upgradeCPU(int newCores) {
//		cpu.upgrade(newCores);
//	}
//	void upgradeRAM(int newSize) {
//		ram.upgrade(newSize);
//	}
//	void upgradeStorage(int newCapacity) {
//		storage.upgrade(newCapacity);
//	}
//};
//int main() {
//	CPU myCPU("Intel i7", 4);
//	RAM myRAM(16);
//	Storage myStorage(512);
//	Computer myComputer(myCPU, myRAM, myStorage);
//	myComputer.checkStatus();
//	myComputer.upgradeCPU(8);
//	myComputer.upgradeRAM(32);
//	myComputer.upgradeStorage(1024);
//	myComputer.checkStatus();
//	return 0;
//}

// task 7
//#include <iostream>
//using namespace std;
//
//class Car;
//
//class Body {
//private:
//    Car* car;
//
//public:
//    void attachCar(Car* c) {
//        car = c;
//    }
//
//    void showBody() {
//        cout << "Body OK\n";
//    }
//};
//
//class Engine {
//public:
//    void start() { cout << "Engine start\n"; }
//    void stop() { cout << "Engine stop\n"; }
//};
//
//class Wheel {
//public:
//    void rotate() { cout << "Wheel rotating\n"; }
//};
//
//class Driver {
//public:
//    void drive() { cout << "Driver driving\n"; }
//};
//
//class Passenger {
//public:
//    void sit() { cout << "Passenger sitting\n"; }
//};
//
//class Car {
//private:
//    Body body;
//    Engine* engine;
//    Wheel wheels[4];
//    Driver* driver;
//    Passenger* passengers[7];
//    int passengerCount;
//
//public:
//    Car(Engine* e, Driver* d) {
//        engine = e;
//        driver = d;
//        passengerCount = 0;
//        body.attachCar(this);
//    }
//
//    void addPassenger(Passenger* p) {
//        if (passengerCount < 7) passengers[passengerCount++] = p;
//    }
//
//    void start() {
//        body.showBody();
//        engine->start();
//        cout << "Car starting\n";
//    }
//
//    void drive() {
//        driver->drive();
//        for (int i = 0; i < 4; i++) wheels[i].rotate();
//        cout << "Car moving\n";
//    }
//
//    void stop() {
//        engine->stop();
//        cout << "Car stopped\n";
//    }
//};
//
//int main() {
//    Engine eng;
//    Driver d;
//    Passenger p1, p2;
//
//    Car myCar(&eng, &d);
//
//    myCar.addPassenger(&p1);
//    myCar.addPassenger(&p2);
//
//    myCar.start();
//    myCar.drive();
//    myCar.stop();
//
//    return 0;
//}
