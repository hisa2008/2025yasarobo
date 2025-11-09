#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/i2c.h"
#include "../config.h"
#include "Vl53L0X.h"

static i2c_inst_t *vl_i2c;
static uint8_t vl_addr = VL53L0X_DEFAULT_ADDR;

bool VL53L0X_init(i2c_inst_t *i2c_port, uint sda_pin, uint scl_pin) {
    vl_i2c = i2c_port;
    vl_addr = VL53L0X_adress;

    i2c_init(vl_i2c, 100 * 1000);  // 100kHz
    gpio_set_function(I20_SDA_PIN, GPIO_FUNC_I2C);
    gpio_set_function(I2C0_SCL_PIN, GPIO_FUNC_I2C);
    gpio_pull_up(I2C_SDA_PIN);
    gpio_pull_up(I2C_SCL_PIN);

    // デバイスの存在確認
    uint8_t reg = 0xC0; // WHO_AM_I的なテストレジスタ（例）
    uint8_t buf;
    int ret = i2c_write_blocking(vl_i2c, vl_addr, &reg, 1, true);
    if (ret < 0) {
        printf("VL53L0X not responding\n");
        return false;
    }
    return true;
}

uint16_t VL53LOX_read_distance(void) {
    // 本来はセンサ初期化後に正しい測距レジスタを読む処理を記述
    // ここではダミー例
    uint8_t reg = 0x14;
    uint8_t buf[2];

    i2c_write_blocking(vl_i2c, vl_addr, &reg, 1, true);
    i2c_read_blocking(vl_i2c, vl_addr, buf, 2, false);

    uint16_t distance = (buf[0] << 8) | buf[1];
    return distance;
}

