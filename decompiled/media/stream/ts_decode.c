/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 ts_decode(long param_1)

{
  undefined4 uVar1;
  long lStack_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  code *pcStack_28;
  code *pcStack_20;
  code *pcStack_18;
  
  pcStack_48 = ts_read;
  pcStack_40 = ts_stop;
  pcStack_38 = ts_info;
  pcStack_30 = ts_vbuf;
  pcStack_28 = ts_vput;
  pcStack_20 = ts_aroom;
  pcStack_18 = ts_aput;
  lStack_50 = param_1;
  uVar1 = tvm_dec_run(&lStack_50,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = 1;
  return 0;
}

