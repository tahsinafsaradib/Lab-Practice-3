#include <iostream>
#include <string>
using namespace std;


namespace NoVirtual {
    class Device {
    public:
        string deviceCode;
        Device(string c) : deviceCode(c) {}
    };
    class SecurityDevice : public Device {
    public:
        SecurityDevice(string c) : Device(c) {}
    };
    class EnvironmentalDevice : public Device {
    public:
        EnvironmentalDevice(string c) : Device(c) {}
    };
    class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
    public:
        SmartHomeController(string c) : SecurityDevice(c), EnvironmentalDevice(c) {}
        void demo() {
            
            cout << "Ambiguous codes -> Security: " << SecurityDevice::deviceCode
                 << ", Env: " << EnvironmentalDevice::deviceCode << endl;
        }
    };
}


class Device {
protected:
    string deviceCode;
public:
    Device(string code) : deviceCode(code) {}
    virtual void showDetails() const {
        cout << "Device Code: " << deviceCode << endl;
    }
    virtual ~Device() {}
};

class SecurityDevice : virtual public Device {
public:
    SecurityDevice(string code) : Device(code) {}
};

class EnvironmentalDevice : virtual public Device {
public:
    EnvironmentalDevice(string code) : Device(code) {}
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
private:
    int targetTemp;
public:
    SmartHomeController(string code, int temp)
        : Device(code), SecurityDevice(code), EnvironmentalDevice(code), targetTemp(temp) {}

    void showDetails() const override {
        cout << "Smart Home Controller [" << deviceCode << "] -> Target Temp: "
             << targetTemp << "C, Security & Climate Active" << endl;
    }
};

int main() {
    NoVirtual::SmartHomeController badObj("SH-01");
    badObj.demo();

    SmartHomeController hub("SH-01", 24);
    Device* devPtr = &hub;
    devPtr->showDetails();
    return 0;
}