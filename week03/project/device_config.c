#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

uint8_t THRESHOLD_MIN = 10, THRESHOLD_MAX = 200;

typedef enum {
    MODE_IDLE = 0,
    MODE_RUN  = 1
} DeviceMode;

typedef struct {
    DeviceMode mode;
    uint8_t threshold;
    uint8_t flags;
} DeviceConfig;

bool Validate(const DeviceConfig *cfg) 
{
    if (cfg->mode != MODE_IDLE && cfg->mode != MODE_RUN) return false;
    if (cfg->threshold < THRESHOLD_MIN || cfg->threshold > THRESHOLD_MAX) return false;
    if(cfg->flags > 100) return false;
    return true;
}

void set(DeviceConfig *cfg, DeviceMode new_mode) 
{
    cfg->mode = new_mode;
}

void print(DeviceConfig *cfg)
{
  printf("flags:%hhu, threshold:%hhu, mode:%d \n", cfg->flags, cfg->threshold, cfg->mode);
}


void run_device_config_tests(void) 
{
    DeviceConfig cfg1 = { MODE_IDLE, 100u, 5u };
    printf("Config1:");
    print(&cfg1);
    printf("Config1 Validate: %d\n", Validate(&cfg1));

    DeviceConfig cfg2 = { MODE_RUN, 250u, 1u };
    printf("Config2:");
    print(&cfg2);
    printf("Config2 Validate: %d\n", Validate(&cfg2));

    DeviceConfig cfg3 = { MODE_IDLE, 50u, 0xA5u };
    printf("Config3:");
    print(&cfg3);
    set(&cfg3, MODE_RUN);
    printf("Config3:");
    print(&cfg3);
    
    DeviceConfig cfg4 = { MODE_IDLE, 50u, 0xFFu };
    set(&cfg4, MODE_RUN);
    printf("Config4:");
    print(&cfg4);
    printf("Config4 Validate: %d\n", Validate(&cfg4));
    
    printf("size: %d\n", sizeof(DeviceConfig));
}