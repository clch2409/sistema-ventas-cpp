class Cliente{
  private:
    int id;
    char nombre[30], apPaterno[25], apMaterno[25];

  public:
    Cliente();
    Cliente(int id, const char* nombre, const char* apPaterno, const char* apMaterno);
    void setNombre(const char* nombre);
    void mostrarInfo() const;
};

