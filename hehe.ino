#define BLYNK_TEMPLATE_ID "TMPL6CB69Q8jF"
#define BLYNK_TEMPLATE_NAME "BRIGHTNESS"
#define BLYNK_AUTH_TOKEN "QfJ6FkKkkFd0y8pPRaZuZQIuBSbMmmxL"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "Poulta 901";
char pass[] = "poulta1234";

const int LED_PIN = 2;

// Called whenever the slider (V0) value changes
BLYNK_WRITE(V0)
{
  int brightness = param.asInt();   // 0–255
  ledcWrite(LED_PIN, brightness);
}

void setup()
{
  Serial.begin(115200);

  // Attach PWM to GPIO 2
  ledcAttach(LED_PIN, 5000, 8);

  // Connect to Wi-Fi and Blynk
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  Serial.println("Connected to Blynk!");
}

void loop()
{
  Blynk.run();
}