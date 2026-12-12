/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int exif_get_entry(long *param_1,undefined4 param_2,uint param_3,undefined8 *param_4)

{
  int iVar1;
  short *psVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_38;
  
  iVar4 = -0x16;
  if (param_1 != (long *)0x0) {
    uVar5 = (ulong)*(uint *)(param_1 + 1);
    if (uVar5 == 0) {
      iVar4 = -0x16;
      if (param_4 != (undefined8 *)0x0) {
        iVar4 = 0;
      }
    }
    else if ((param_4 != (undefined8 *)0x0) && (*param_1 != 0)) {
      psVar2 = (short *)*param_1;
      if (param_3 < 3) {
        iVar4 = 1;
        uVar3 = 0;
        lVar6 = 0;
        uStack_38 = CONCAT44(param_2,param_2) & 0xffffffffffff;
        do {
          if (*(short *)((long)psVar2 + lVar6) == (short)param_2) {
            psVar2 = (short *)((long)psVar2 + lVar6);
code_r0x001d3113:
            *param_4 = psVar2;
            return (int)uVar3 + iVar4;
          }
          if (*(int *)((long)psVar2 + lVar6 + 4) == 0xd) {
            iVar1 = exif_get_entry((long)psVar2 + lVar6 + 0x18,uStack_38._4_4_,param_3 + 1);
            if (iVar1 != 0) {
              if (iVar1 < 0) {
                iVar4 = 0;
              }
              return iVar4 + iVar1;
            }
            psVar2 = (short *)*param_1;
            uVar5 = (ulong)*(uint *)(param_1 + 1);
            iVar4 = iVar4 + *(int *)((long)psVar2 + lVar6 + 0x20);
            param_2 = (undefined4)uStack_38;
          }
          uVar3 = uVar3 + 1;
          lVar6 = lVar6 + 0x28;
        } while (uVar3 < uVar5);
      }
      else {
        iVar4 = 1;
        uVar3 = 0;
        do {
          if (*psVar2 == (short)param_2) goto code_r0x001d3113;
          if (*(int *)(psVar2 + 2) == 0xd) {
            iVar4 = iVar4 + *(int *)(psVar2 + 0x10);
          }
          uVar3 = uVar3 + 1;
          psVar2 = psVar2 + 0x14;
        } while (uVar3 < uVar5);
      }
      iVar4 = 0;
    }
  }
  return iVar4;
}

