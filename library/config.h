#pragma once
#include "pico/stdlib.h"

//ピン名の定義
#define SPI0_SCK_pin 2
#define SPI0_MOSI_pin 3
#define SPI0_MISO_pin 4
#define SPI0_CS_pin 5
#define push_switch_pin 6
#define buzzer_pin 7
#define stepper_reset_pin 8
#define stepper_sleep_pin 9
#define stepper_left_clock_pin 10
#define stepper_left_direction_pin 11
#define stepper_right_clock_pin 12  
#define stepper_right_direction_pin 13
#define BNO_reset_pin 16
#define servo_pin 19
#define I2C0_SDA_pin 20
#define I2C0_SCL_pin 21
#define suction_motor_pin 27

//定数
#define VL53L0X_Adress 0x29
#define I2C_port i2c0
#define SPI_port spi0