/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_md5_final(ulong *param_1,undefined4 *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar2 = *param_1;
  puVar1 = param_1 + 1;
  uVar4 = uVar2 + 1;
  *param_1 = uVar4;
  if ((uVar2 & 0x3f) == 0) {
    *(undefined1 *)puVar1 = 0x80;
    uVar5 = (uint)uVar4;
  }
  else {
    *(undefined1 *)((long)puVar1 + (ulong)((uint)uVar2 & 0x3f)) = 0x80;
    if (((uint)uVar2 & 0x3f) == 0x3f) {
      body(param_1 + 9,puVar1,1);
      uVar4 = *param_1;
    }
    uVar5 = (uint)uVar4;
  }
  uVar6 = (ulong)(uVar5 & 0x3f);
  if (uVar6 != 0x38) {
    uVar3 = uVar4;
    do {
      uVar4 = uVar3 + 1;
      *param_1 = uVar4;
      if ((uVar3 & 0x3f) == 0) {
        *(undefined1 *)puVar1 = 0;
      }
      else {
        *(undefined1 *)((long)puVar1 + uVar6) = 0;
        if (((uint)uVar3 & 0x3f) == 0x3f) {
          body(param_1 + 9,puVar1,1);
          uVar4 = *param_1;
        }
      }
      uVar6 = (ulong)((uint)uVar4 & 0x3f);
      uVar3 = uVar4;
    } while (uVar6 != 0x38);
  }
  *param_1 = uVar4 + 8;
  param_1[8] = uVar2 * 8;
  body(param_1 + 9,puVar1,1);
  body(param_1 + 9,&stack0xffffffffffffffd8,0);
  *param_2 = *(undefined4 *)((long)param_1 + 0x54);
  param_2[1] = (int)param_1[10];
  param_2[2] = *(undefined4 *)((long)param_1 + 0x4c);
  param_2[3] = (int)param_1[9];
  return;
}

