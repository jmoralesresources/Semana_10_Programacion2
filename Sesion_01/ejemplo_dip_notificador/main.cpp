#include <iostream>
#include <string>
using namespace std;

// --------------------------------------------------------------
// Abstracción: todos los notificadores deben implementar enviar()
// --------------------------------------------------------------
class INotificador {
public:
    virtual void enviar(const string& msg) = 0;
    virtual ~INotificador() = default;
};

// Notificador concreto: Email
class NotificadorEmail : public INotificador {
public:
    void enviar(const string& msg) override {
        cout << "[Email] " << msg << endl;
    }
};

// Notificador concreto: SMS
class NotificadorSMS : public INotificador {
public:
    void enviar(const string& msg) override {
        cout << "[SMS] " << msg << endl;
    }
};

// --------------------------------------------------------------
// Notificador Push
// Extensibilidad gracias a DIP.
// --------------------------------------------------------------
class NotificadorPush : public INotificador {
public:
    void enviar(const string& msg) override {
        cout << "[Push] " << msg << endl;
    }
};

// --------------------------------------------------------------
// Servicio de alto nivel que depende de la abstracción INotificador
// Cumple DIP: no depende de clases concretas.
// --------------------------------------------------------------
class ServicioNotificaciones {
    INotificador* notificador;
public:
    // La dependencia se inyecta por constructor (inyección de dependencias)
    ServicioNotificaciones(INotificador* n) : notificador(n) {
        if (!notificador) {
            cerr << "Error: notificador nulo" << endl;
        }
    }
    void notificar(const string& msg) {
        if (notificador) {
            notificador->enviar(msg);
        }
    }
};

int main() {
    // Usando Email
    NotificadorEmail email;
    ServicioNotificaciones servEmail(&email);
    servEmail.notificar("Hola por email");

    // Usando SMS
    NotificadorSMS sms;
    ServicioNotificaciones servSMS(&sms);
    servSMS.notificar("Hola por SMS");

    NotificadorPush push;
    ServicioNotificaciones servPush(&push);
    servPush.notificar("Notificacion push directa");

    return 0;
}