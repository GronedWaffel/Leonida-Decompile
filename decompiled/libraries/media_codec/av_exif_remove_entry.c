/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_exif_remove_entry(undefined8 param_1,long *param_2,short param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  
  uVar2 = 0x7fffffff;
  if ((param_4 & 1) != 0) {
    uVar2 = 0;
  }
  if (param_2 == (long *)0x0) {
    return 0xffffffea;
  }
  uVar3 = (ulong)*(uint *)(param_2 + 1);
  if (uVar3 != 0) {
    if (*param_2 == 0) {
      return 0xffffffea;
    }
    if (uVar2 < 3) {
      lVar8 = 0x18;
      uVar7 = 0;
      do {
        psVar5 = (short *)*param_2;
        if (*(short *)((long)psVar5 + lVar8 + -0x18) == param_3) {
code_r0x001d3362:
          uVar3 = 0;
          iVar6 = (int)uVar7;
          if (-1 < iVar6) {
            if (*(int *)(psVar5 + uVar7 * 0x14 + 2) == 0xd) {
              av_exif_free();
            }
            else {
              av_freep(psVar5 + uVar7 * 0x14 + 0xc);
            }
            av_freep(psVar5 + uVar7 * 0x14 + 8);
            iVar1 = (int)param_2[1] + -1;
            *(int *)(param_2 + 1) = iVar1;
            uVar2 = iVar1 - iVar6;
            if (uVar2 == 0) {
              uVar3 = 1;
              if (uVar7 == 0) {
                av_freep(param_2);
                uVar3 = 1;
                *(undefined4 *)((long)param_2 + 0xc) = 0;
              }
            }
            else {
              (*(code *)PTR_memmove_0058b670)
                        (*param_2 + uVar7 * 0x28,*param_2 + 0x28 + uVar7 * 0x28,(ulong)uVar2 * 0x28)
              ;
              uVar3 = (ulong)(((int)param_2[1] - iVar6) + 1);
            }
          }
          return uVar3;
        }
        if (*(int *)((long)psVar5 + lVar8 + -0x14) == 0xd) {
          uVar3 = exif_remove_entry((long)psVar5 + lVar8,param_3,uVar2 + 1);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = (ulong)*(uint *)(param_2 + 1);
        }
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 0x28;
      } while (uVar7 < uVar3);
    }
    else {
      psVar5 = (short *)*param_2;
      uVar7 = 0;
      psVar4 = psVar5;
      do {
        if (*psVar4 == param_3) goto code_r0x001d3362;
        uVar7 = uVar7 + 1;
        psVar4 = psVar4 + 0x14;
      } while (uVar7 < uVar3);
    }
  }
  return 0;
}

