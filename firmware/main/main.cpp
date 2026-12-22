
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "esp_log.h"


static const char* TAG = "ESP32_IDF_TEST";

extern "C" void app_main(void)
{
    ESP_LOGI(TAG, "ESP32-C3 Testprojekt gestartet");

    while (true)
    {
        ESP_LOGI(TAG, "System laeuft");

        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}
