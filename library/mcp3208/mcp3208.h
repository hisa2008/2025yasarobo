#pragma once

#include <stdio.h>
#include <string.h>
#include "pico/stdlib.h"
#include "hardware/spi.h"
#include "../config.h"

void mcp3208_setup();
void mcp3208_read(uint8_t ch);