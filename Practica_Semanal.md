| <div align="right"><img src="../../Logo-UNA-Rojo_FondoTransparente%20(2).png" width="120" alt="Logo UNA" /></div> | | <p align="right"><img src="../../images.jpeg" width="120" alt="Logo EscINF" /></p> |
|:----------------------------------------------------|:-------------------------------------------------------------:|------------------------------------------------------------:|

**Programa de curso** · **Programación II**  
**Carrera:** Ingeniería de Sistemas de Información con grado en Bachillerato y salida lateral de Diplomado en Programación de Aplicaciones Informáticas.

---

# Semana 10 – Práctica semanal

**Contenidos:** Principio de Inversión de Dependencias, Patrón Abstract Factory.  
**Nota:** Entrega del segundo proyecto (asignación, según cronograma).

---

## Actividad 1 (DIP)

- Implemente `INotificador` con `void enviar(const std::string& msg)`. Clases concretas: `NotificadorEmail`, `NotificadorSMS`.
- `ServicioNotificaciones` recibe `INotificador*` por constructor (inyección). En `main` cree el servicio con cada notificador sin modificar la clase servicio.
- Añada `NotificadorPush` y úselo sin cambiar `ServicioNotificaciones`. Documente en MD cómo se cumple DIP.

---

## Actividad 2 (Abstract Factory)

- Interfaz `IFabricaUI` con `IBoton* crearBoton()` y `ICampoTexto* crearCampoTexto()`. Dos fábricas: `FabricaUIModerna` y `FabricaUIClasica`.
- En `main` use una fábrica para crear botón y campo y llame métodos de cada uno. Cambie de fábrica y verifique que cambia el comportamiento/apariencia.

---

## Actividad 3 (Diagrama y comparación)

- Incluya en MD el diagrama de Abstract Factory (fábrica abstracta, dos concretas, productos abstractos y concretos).
- Redacte un párrafo comparando Abstract Factory y Factory Method.

---

**Formato de entrega:** Código y documentación en **archivo(s) MD (Markdown)**.
