add_library(VL53L0X VL53L0X.c)

target_link_libraries(VL53L0X pico_stdlib hardware_i2c)

