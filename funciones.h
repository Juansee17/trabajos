int menu();
void ingresarProductos(char nombres[][50], int demanda[], float tiempo[],float recursos[], int *n);
void mostrarProductos(char nombres[][50], int demanda[], float tiempo[],float recursos[], int n);
int buscarProducto(char nombres[][50], int n, char buscar[]);
void editarProducto(char nombres[][50], int demanda[], float tiempo[],float recursos[], int n);
void eliminarProducto(char nombres[][50], int demanda[], float tiempo[],float recursos[], int *n);
void calcularProduccion(char nombres[][50], int demanda[], float tiempo[],float recursos[], int n);