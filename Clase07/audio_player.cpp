#include <iostream>
#include <string>

class AudioPlayer {
private:
    int volume;
    std::string* deviceName; //puntero a string para el nombre del dispositivo
public:
    AudioPlayer(int startVolume, const std::string& name)
        : volume(startVolume), deviceName(new std::string(name)) {
        std::cout << "Initializing new audio player with volume "
                  << volume << " and name " << *deviceName << std::endl;
    }

    // Constructor copia (cuando se necesita copiar punteros)
    // rhs: Right Hand Side
    AudioPlayer(const AudioPlayer& rhs /* other */ )
        : volume(rhs.volume), deviceName{ new std::string{ *rhs.deviceName }  } {
            std::cout << "Creating a copy of AudioPlayer" << std::endl;
    }

    ~AudioPlayer() {
        delete deviceName;
        std::cout << "Deleting audio player" << std::endl;
    }
    void setVolume(int newVolume) {
        volume = newVolume;
    }
    void printVolume() const {
        std::cout << "Current volume is: " << volume << std::endl;
    }
    void printName() const {
        std::cout << "Device name: " << *deviceName << std::endl;
        std::cout << "Device address: " << deviceName << std::endl;
    }
};

int main() {
    {   
        AudioPlayer radioHuevo{
            50,
            "Radio Huevo"
        };
        radioHuevo.printVolume();
        radioHuevo.setVolume(75);
        radioHuevo.printVolume();
        radioHuevo.printName();

        AudioPlayer copiaRadio = radioHuevo;

        copiaRadio.printName();
    } // elimina copiaRadio - radioHuevo

    std::cout << "Un mensaje importante después de eliminar el audio player" << std::endl;
}