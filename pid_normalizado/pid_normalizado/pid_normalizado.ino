double umbral[6];
double resultado[6];
bool sensor_sobre_negro[6];


//=====DE OTRA PARTE DEL CÓDIGO =====
int pines[6];
int minimos[6];
int maximos[6];//int porque el valor va de 0 a 4096
double pesos[6] = {-24, -16, -8, 8, 16, 24};
  
void calcular_umbrales(){
  for (int i = 0; i < 6;i++){
    umbral[i] = minimos[i] + ((maximos[i] - minimos[i]) / 2);
  }
}



void leerLinea() {
  for (int i = 0; i < 6; i++) {
    int lectura_sensor = analogRead(pines[i]);
    resultado[i] = map(lectura_sensor, 0, 4096, 0, 1);
    if (lectura_sensor > umbral[i]){ //creo que 4096 era negro
      sensor_sobre_negro[i] = true;
    } else {
      sensor_sobre_negro[i] = false;
    }
  }
}


double calcularError(double &resultado) {
  double valor_pesos = 0;
  double suma_normalizada = 0;
  
  for (int i = 0; i < 6; i++){
    valor_pesos += pesos[i] * sensor_sobre_negro[i];
    suma_normalizada += resultado;
  }

  return (valor_pesos/suma_normalizada);
}

void setup(){}

void loop(){}
