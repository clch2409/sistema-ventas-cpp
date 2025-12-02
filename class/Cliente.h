// class/Cliente.h
#include <string>

class Cliente{
  private:
    int id, edad; 
    std::string nombre, apPaterno, apMaterno, telefono;
    float totalCompras;

  public:
    Cliente();
    // Constructor actualizado
    Cliente(int id, std::string nombre, std::string apPaterno, std::string apMaterno
      ,std::string telefono,int edad,
      float totalCompras);
    
    void setId(int id);
    void setNombre(std::string nombre);
    void setApPaterno(std::string apPaterno);
    void setApMaterno(std::string apMaterno);
    void setTelefono(std::string telefono);
    void setEdad(int edad);         //M (METODO EDAD)
    void setTotalCompras(float compras); //M (METODO TOTAL COMPRAS)
         

    int getId();
    std::string getNombre();
    std::string getApPaterno(); 
    std::string getApMaterno(); 
    std::string getTelefono(); 
    int getEdad();                  //M GET EDAD
    float getTotalCompras();        //M GET TOTAL COMPRAS
    
    void mostrarInfo(); 
};

