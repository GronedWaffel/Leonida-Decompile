/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_probe_input_format2(undefined8 param_1,undefined8 param_2,int *param_3)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined8 uVar2;
  int iStack_14;
  
  iStack_14 = (int)((ulong)in_RAX >> 0x20);
  uVar1 = probe_input_format_internal(param_1,param_2,&iStack_14,0);
  uVar2 = 0;
  if (*param_3 < iStack_14) {
    *param_3 = iStack_14;
    uVar2 = uVar1;
  }
  return uVar2;
}

