/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_aac_ac_update_context(long param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0xe;
  if ((uint)(param_3 + param_4) < 0xe) {
    uVar2 = param_3 + param_4;
  }
  cVar1 = (char)uVar2 + '\x01';
  *(char *)(param_1 + 0x208) = cVar1;
  *(undefined2 *)(param_1 + 0x20a) = *(undefined2 *)(param_1 + 0x209);
  *(char *)(param_1 + 0x209) = cVar1;
  *(char *)(param_1 + param_2) = cVar1;
  return;
}

