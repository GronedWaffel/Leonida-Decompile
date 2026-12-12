/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint latm_parse(long *param_1,undefined8 param_2,long *param_3,uint *param_4,long param_5,
               uint param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uStack_24;
  long lStack_20;
  
  uVar5 = param_6;
  if ((*(byte *)(param_1 + 0x17) & 1) != 0) goto code_r0x0030e74b;
  lVar1 = *param_1;
  uVar2 = *(uint *)(lVar1 + 0x14);
  iVar3 = *(int *)(lVar1 + 0x18);
  if (iVar3 == 0) {
    if (0 < (int)param_6) {
      uVar4 = 0;
      do {
        uVar5 = uVar2 & 0xffe0;
        uVar2 = (uint)*(byte *)(param_5 + uVar4) | uVar2 << 8;
        if (uVar5 == 0x56e0) {
          *(uint *)(lVar1 + 0x30) = ~(uint)uVar4;
          iVar3 = 1;
          goto joined_r0x0030e727;
        }
        uVar4 = uVar4 + 1;
      } while (param_6 != uVar4);
    }
    iVar3 = 0;
code_r0x0030e709:
    *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + param_6;
    uVar5 = 0xffffff9c;
code_r0x0030e712:
    *(int *)(lVar1 + 0x18) = iVar3;
    *(uint *)(lVar1 + 0x14) = uVar2;
  }
  else {
joined_r0x0030e727:
    if (param_6 != 0) {
      uVar5 = (uVar2 & 0x1fff) - *(int *)(lVar1 + 0x30);
      if (param_6 < uVar5) goto code_r0x0030e709;
      uVar2 = 0xffffffff;
      iVar3 = 0;
      goto code_r0x0030e712;
    }
    uVar5 = 0;
  }
  uStack_24 = param_6;
  lStack_20 = param_5;
  iVar3 = ff_combine_frame(lVar1,uVar5,&lStack_20,&uStack_24);
  param_5 = lStack_20;
  param_6 = uStack_24;
  if (iVar3 < 0) {
    *param_3 = 0;
    *param_4 = 0;
    return uStack_24;
  }
code_r0x0030e74b:
  *param_3 = param_5;
  *param_4 = param_6;
  return uVar5;
}

