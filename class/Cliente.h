#include <string>

class Cliente{
  private:
    int id, edad; //Edad: Nuevo atributo
    std::string nombre, apPaterno, apMaterno, telefono;
    float totalCompras; //Nuevo atributo
    

  public:
    Cliente();
    Cliente(int id, const std::string& nombre, const std::string& apPaterno, const std::string& apMaterno, const std::string& telefono);
    //Agregar set y get de totalCompras y edad
    void setId(int id);
    void setNombre(const std::string nombre);
    void setApPaterno(const std::string apPaterno);
    void setApMaterno(const std::string apMaterno);
    void setTelefono(const std::string telefono);
    int getId() const;
    std::string getNombre() const;
    std::string getApPaterno() const;
    std::string getApMaterno() const;
    std::string getTelefono() const;
    void mostrarInfo() const;
};

