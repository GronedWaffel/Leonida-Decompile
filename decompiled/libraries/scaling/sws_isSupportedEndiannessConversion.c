/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

byte sws_isSupportedEndiannessConversion(uint param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  if (param_1 < 0x10a) {
    bVar1 = (byte)legacy_format_entries[param_1] >> 2 & 1;
  }
  return bVar1;
}

