/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_exif_get_entry(undefined8 param_1,long *param_2,undefined4 param_3,ulong param_4,
                     undefined8 *param_5)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uStack_38;
  
  uVar1 = 0x7fffffff;
  if ((param_4 & 1) != 0) {
    uVar1 = 0;
  }
  iVar5 = -0x16;
  if (param_2 != (long *)0x0) {
    uVar6 = (ulong)*(uint *)(param_2 + 1);
    if (uVar6 == 0) {
      iVar5 = -0x16;
      if (param_5 != (undefined8 *)0x0) {
        iVar5 = 0;
      }
    }
    else if ((param_5 != (undefined8 *)0x0) && (*param_2 != 0)) {
      psVar3 = (short *)*param_2;
      if (uVar1 < 3) {
        iVar5 = 1;
        uVar4 = 0;
        lVar7 = 0;
        uStack_38 = CONCAT44(param_3,param_3) & 0xffffffffffff;
        do {
          if (*(short *)((long)psVar3 + lVar7) == (short)param_3) {
            psVar3 = (short *)((long)psVar3 + lVar7);
code_r0x001d3113:
            *param_5 = psVar3;
            return (int)uVar4 + iVar5;
          }
          if (*(int *)((long)psVar3 + lVar7 + 4) == 0xd) {
            iVar2 = exif_get_entry((long)psVar3 + lVar7 + 0x18,uStack_38._4_4_,uVar1 + 1);
            if (iVar2 != 0) {
              if (iVar2 < 0) {
                iVar5 = 0;
              }
              return iVar5 + iVar2;
            }
            psVar3 = (short *)*param_2;
            uVar6 = (ulong)*(uint *)(param_2 + 1);
            iVar5 = iVar5 + *(int *)((long)psVar3 + lVar7 + 0x20);
            param_3 = (undefined4)uStack_38;
          }
          uVar4 = uVar4 + 1;
          lVar7 = lVar7 + 0x28;
        } while (uVar4 < uVar6);
      }
      else {
        iVar5 = 1;
        uVar4 = 0;
        do {
          if (*psVar3 == (short)param_3) goto code_r0x001d3113;
          if (*(int *)(psVar3 + 2) == 0xd) {
            iVar5 = iVar5 + *(int *)(psVar3 + 0x10);
          }
          uVar4 = uVar4 + 1;
          psVar3 = psVar3 + 0x14;
        } while (uVar4 < uVar6);
      }
      iVar5 = 0;
    }
  }
  return iVar5;
}

