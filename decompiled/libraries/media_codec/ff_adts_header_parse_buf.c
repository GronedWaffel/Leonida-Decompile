/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_adts_header_parse_buf(long param_1)

{
  long lStack_18;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_c = 0x38;
  if (param_1 == 0) {
    iStack_c = 0;
  }
  iStack_8 = iStack_c + 8;
  uStack_10 = 0;
  lStack_18 = param_1;
  ff_adts_header_parse(&lStack_18);
  return;
}

