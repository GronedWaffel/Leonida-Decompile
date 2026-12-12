/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aac_float_common_init(void)

{
  aac_tableinit();
  ff_kbd_window_init(_UNK_005e4a7c,ff_aac_kbd_long_1024,0x400);
  ff_kbd_window_init(_UNK_005e4960,ff_aac_kbd_short_128,0x80);
  ff_init_ff_sine_windows(10);
  ff_init_ff_sine_windows(7);
  return;
}

