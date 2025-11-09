add_library(Vl53L0X
    Vl53L0X.c
)

target_link_libraries(Vl53L0X
    pico_stdlib
    hardware_i2c
)

