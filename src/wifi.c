// libc
#include <stdio.h>
#include <string.h>

// freertos
#include <freertos/FreeRTOS.h>
#include <freertos/semphr.h>

// esp
#include <esp_system.h>
#include <esp_event.h>
#include <esp_log.h>
#include <esp_wifi.h>
#include<esp_netif.h>

// propias
#include "config.h"

static const char *TAG="STF_P2:TASK_WIFI";

//const char html[] = "<!DOCTYPE html><html><body><h1>HOLA MUNDO</h1></body></html>";

wifi_config_t ap_config = {
    .ap = {
        .ssid="ESPEPE",
        .password="ESPESPESP",
        .ssid_len=0,
        .channel=1,
        .authmode = WIFI_AUTH_WPA2_PSK,
        .max_connection = 2,
        .beacon_interval = 100
    },
};


wifi_mode_t mode = WIFI_MODE_AP;

SYSTEM_TASK(TASK_WIFI)
{
    TASK_BEGIN();
    ESP_LOGI(TAG, "Task wifi running");

    wifi_init_config_t cfg = WIFI_INIT_CONFIG_DEFAULT();

    ESP_ERROR_CHECK(esp_wifi_init(&cfg));
    
    ESP_ERROR_CHECK(esp_wifi_set_mode(mode));

    ESP_ERROR_CHECK(esp_wifi_set_config(WIFI_IF_AP, &ap_config));

    ESP_ERROR_CHECK(esp_wifi_start());

    TASK_LOOP()
    {

    }

}