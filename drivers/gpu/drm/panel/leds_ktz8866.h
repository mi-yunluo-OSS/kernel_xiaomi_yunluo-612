#ifndef _LEDS_KTZ8866_H
#define _LEDS_KTZ8866_H

#ifndef KTZ8866_REG_WRITE
#define KTZ8866_REG_WRITE 0
#endif
#ifndef KTZ8866_REG_READ
#define KTZ8866_REG_READ 1
#endif

extern int ktz8866_bl_bias_conf_36(void);
extern int ktz8866_bl_bias_conf_44(void);
extern int ktz8866_bias_enable(int enable, int delayMs);
extern int ktz8866_brightness_set(int level);
extern int ktz8866_reg_write_bytes(unsigned char addr, unsigned char value);
extern int ktz8866_reg_read_bytes(char addr, char *buf);

#endif
