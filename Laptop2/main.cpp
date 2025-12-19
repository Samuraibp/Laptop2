#include <iostream>
using namespace std;

class Battery
{
	string Name;
	int Power;
public:
	Battery() : Name(""), Power(0) {}
	Battery(const string& name, int power): Name(name), Power(power) {}
	void SetName(const string& new_name)
	{
		Name = new_name;
	}
	void SetPower(int new_power)
	{
		Power = new_power;
	}
	string GetName()
	{
		return Name;
	}
	int GetPower()
	{
		return Power;
	}
	void Print() const
	{
		cout << "Battery: " << Name << ", Power: " << Power << " mAh" << endl;
	}
};

class SDD
{
	string Name;
	int Memory;
public:
	SDD(): Name(""), Memory(0) {}
	SDD(const string& name, int mem): Name(name), Memory(mem) {}
	void SetName(const string& new_name)
	{
		Name = new_name;
	}
	string GetName()
	{
		return Name;
	}
	void SetMemory(int mem)
	{
		Memory = mem;
	}
	int GetMemory()
	{
		return Memory;
	}
	void Print() const
	{
		cout << "SDD: " << Name << ", Memory: " << Memory << " GB" << endl;
	}
};

class RAM
{
	string Name;
	int Memory;
public:
	RAM() : Name(""), Memory(0) {}
	RAM(const string& name, int mem) : Name(name), Memory(mem) {}
	void SetName(const string& new_name)
	{
		Name = new_name;
	}
	string GetName()
	{
		return Name;
	}
	void SetMemory(int mem)
	{
		Memory = mem;
	}
	int GetMemory()
	{
		return Memory;
	}
	void Print() const
	{
		cout << "RAM: " << Name << ", Memory: " << Memory << " GB" << endl;
	}
};

class CPU
{
	string Name;
	int Core;
public:
	CPU(): Name(""), Core(0) {}
	CPU(const string& name, int core) : Name(name), Core(core) {}
	void SetName(const string& new_name)
	{
		Name = new_name;
	}
	string GetName()
	{
		return Name;
	}
	void SetCore(int core)
	{
		Core = core;
	}
	int GetCore()
	{
		return Core;
	}
	void Print() const
	{
		cout << "CPU: " << Name << ", Cores: " << Core << endl;
	}
};

class  GPU
{
	string Name;
	int Memory;
public:
	GPU() : Name(""), Memory(0) {}
	GPU(const string& name, int mem) : Name(name), Memory(mem) {}
	void SetName(const string& new_name)
	{
		Name = new_name;
	}
	string GetName()
	{
		return Name;
	}
	void SetMemory(int mem)
	{
		Memory = mem;
	}
	int GetMemory()
	{
		return Memory;
	}
	void Print() const
	{
		cout << "GPU: " << Name << ", Memory: " << Memory << " GB" << endl;
	}
};

class Matrix
{
	string Name;
	string Extension;
public:
	Matrix(): Name(""), Extension("") {}
	Matrix(const string& name, const string& ex): Name(name), Extension(ex) {}
	void SetName(const string& new_name)
	{
		Name = new_name;
	}
	string GetName()
	{
		return Name;
	}
	void SetExtension(const string& ex)
	{
		Extension = ex;
	}
	string GetExtension()
	{
		return Extension;
	}
	void Print() const
	{
		cout << "Matrix: " << Name << ", Resolution: " << Extension << endl;
	}
};

class Motherboard
{
	string Name;
	string Size;
public:
	Motherboard(): Name(""), Size("") {}
	Motherboard(const string& name, const string& size): Name(name), Size(size) {}
	void SetName(const string& new_name)
	{
		Name = new_name;
	}
	string GetName()
	{
		return Name;
	}
	void SetSize(const string& size)
	{
		Size = size;
	}
	string GetSize()
	{
		return Size;
	}
	void Print() const
	{
		cout << "Motherboard: " << Name << ", Size: " << Size << endl;
	}
};

class Laptop
{
	Battery* battery;
	SDD* sdd;
	RAM* ram;

	CPU cpu;
	GPU gpu;
	Matrix matrix;
	Motherboard motherboard;

	string Name;
	int Price;
public:
	Laptop() : Name(""), Price(0), cpu(), gpu(), matrix(), motherboard()
	{
		battery = new Battery();
		sdd = new SDD();
		ram = new RAM();
	}
	Laptop(
		const string& name,
		int price,
		const Battery& bat,
		const SDD& sd,
		const RAM& r,
		const CPU& c,
		const GPU& g,
		const Matrix& m,
		const Motherboard& mb)
		: Name(name), Price(price), cpu(c), gpu(g), matrix(m), motherboard(mb)
	{
		battery = new Battery(bat);
		sdd = new SDD(sd);
		ram = new RAM(r);
	}

	
	void SetName(const string& new_name) { Name = new_name; }
	void SetPrice(int price) { Price = price; }
	void SetBattery(const Battery& bat) { *battery = bat; }
	void SetSDD(const SDD& sd) { *sdd = sd; }
	void SetRAM(const RAM& r) { *ram = r; }
	void SetCPU(const CPU& c) { cpu = c; }
	void SetGPU(const GPU& g) { gpu = g; }
	void SetMatrix(const Matrix& m) { matrix = m; }
	void SetMotherboard(const Motherboard& mb) { motherboard = mb; }

	
	string GetName() const { return Name; }
	int GetPrice() const { return Price; }
	Battery GetBattery() const { return *battery; }
	SDD GetSDD() const { return *sdd; }
	RAM GetRAM() const { return *ram; }
	CPU GetCPU() const { return cpu; }
	GPU GetGPU() const { return gpu; }
	Matrix GetMatrix() const { return matrix; }
	Motherboard GetMotherboard() const { return motherboard; }

	void PrintInfo() const
	{
		cout << "Laptop: " << Name << ", Price: $" << Price << endl;
		battery->Print();
		sdd->Print();
		ram->Print();
		cpu.Print();
		gpu.Print();
		matrix.Print();
		motherboard.Print();
		cout << "----------------------------------" << endl;
	}
};

int main()
{
	Battery bat("HP", 5000);
	SDD sdd("Samsung", 1024);
	RAM ram("Kingston", 16);
	CPU cpu("Intel i7", 8);
	GPU gpu("RTX 3060", 6);
	Matrix matrix("IPS", "1920x1080");
	Motherboard mb("ASUS", "ATX");

	Laptop laptop("MyLaptop", 1500, bat, sdd, ram, cpu, gpu, matrix, mb);

	laptop.PrintInfo();

	laptop.SetPrice(1600);
	laptop.SetBattery(Battery("Dell", 6000));
	laptop.SetRAM(RAM("Corsair", 32));

	cout << "\nAfter updating:" << endl;
	laptop.PrintInfo();


}