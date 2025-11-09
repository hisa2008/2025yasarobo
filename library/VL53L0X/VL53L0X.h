#ifndef VL53L0X_h
#define VL53L0X_h

#include <pico/stdlib.h>
#include "hardware/i2c.h"
#include "../config.h"

//関数など
bool VL53L0X_init(i2c_inst_t *i2c_port, uint sda_pin, uint scl_pin);
uint16_t VL53L0X_read_distance(void);