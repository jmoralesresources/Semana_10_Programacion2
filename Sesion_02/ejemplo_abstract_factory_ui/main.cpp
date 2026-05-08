#include <iostream>
#include <string>
using namespace std;

class IBoton {
public:
    virtual void renderizar() = 0;
    virtual ~IBoton() = default;
};

class ICampoTexto {
public:
    virtual void dibujar() = 0;
    virtual ~ICampoTexto() = default;
};

class BotonModerno : public IBoton {
public:
    void renderizar() override { cout << "[Boton Moderno]\n"; }
};

class BotonClasico : public IBoton {
public:
    void renderizar() override { cout << "[Boton Clasico]\n"; }
};

class CampoModerno : public ICampoTexto {
public:
    void dibujar() override { cout << "[Campo Moderno]\n"; }
};

class CampoClasico : public ICampoTexto {
public:
    void dibujar() override { cout << "[Campo Clasico]\n"; }
};

class IFabricaUI {
public:
    virtual IBoton* crearBoton() = 0;
    virtual ICampoTexto* crearCampoTexto() = 0;
    virtual ~IFabricaUI() = default;
};

class FabricaUIModerna : public IFabricaUI {
public:
    IBoton* crearBoton() override { return new BotonModerno(); }
    ICampoTexto* crearCampoTexto() override { return new CampoModerno(); }
};

class FabricaUIClasica : public IFabricaUI {
public:
    IBoton* crearBoton() override { return new BotonClasico(); }
    ICampoTexto* crearCampoTexto() override { return new CampoClasico(); }
};

int main() {
    IFabricaUI* fab = new FabricaUIModerna();
    IBoton* b = fab->crearBoton();
    ICampoTexto* c = fab->crearCampoTexto();
    b->renderizar();
    c->dibujar();
    delete c; delete b; delete fab;
    return 0;
}