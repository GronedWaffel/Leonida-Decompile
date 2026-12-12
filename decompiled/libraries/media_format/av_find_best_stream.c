/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_find_best_stream(long param_1,int param_2,uint param_3,int param_4,long *param_5)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  long lStack_68;
  long lStack_58;
  long lStack_50;
  ulong uStack_48;
  
  if (((int)param_3 < 0 && -1 < param_4) && ((ulong)*(uint *)(param_1 + 0xa4) != 0)) {
    uVar8 = 0;
    do {
      lVar10 = *(long *)(*(long *)(param_1 + 0xa8) + uVar8 * 8);
      if (lVar10 != 0) {
        uVar11 = *(uint *)(lVar10 + 0x18);
        uStack_48 = (ulong)uVar11;
        if (uStack_48 != 0) {
          lVar10 = *(long *)(lVar10 + 0x10);
          uVar9 = 0;
          do {
            if (*(int *)(lVar10 + uVar9 * 4) == param_4) goto joined_r0x0017bca6;
            uVar9 = uVar9 + 1;
          } while (uStack_48 != uVar9);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(uint *)(param_1 + 0xa4));
  }
  lVar10 = 0;
  uStack_48 = (ulong)*(uint *)(param_1 + 0x2c);
  uVar11 = *(uint *)(param_1 + 0x2c);
joined_r0x0017bca6:
  if (uVar11 == 0) {
    uVar11 = 0xadabac08;
    lStack_50 = 0;
  }
  else {
    uVar7 = 0;
    uVar11 = 0xadabac08;
    lStack_58 = -1;
    iStack_74 = -1;
    iStack_7c = -1;
    iStack_78 = -1;
    lStack_50 = 0;
    lStack_68 = 0;
    do {
      uVar12 = uVar7;
      if (lVar10 != 0) {
        uVar12 = *(uint *)(lVar10 + (ulong)uVar7 * 4);
      }
      lVar2 = *(long *)(*(long *)(param_1 + 0x30) + (long)(int)uVar12 * 8);
      piVar3 = *(int **)(lVar2 + 0x10);
      lVar4 = avcodec_descriptor_get(piVar3[1]);
      if (*piVar3 == param_2) {
        if (lVar4 == 0) {
          if (((int)param_3 < 0) || (uVar12 == param_3)) goto code_r0x0017bb10;
        }
        else if (((*(byte *)(lVar4 + 0x18) & 0x20) == 0) && ((int)param_3 < 0 || uVar12 == param_3))
        {
code_r0x0017bb10:
          if ((param_2 != 1) || ((piVar3[0x21] != 0 && (piVar3[0x26] != 0)))) {
            if (param_5 != (long *)0x0) {
              iVar1 = **(int **)(lVar2 + 0x10);
              if (iVar1 == 3) {
                lStack_68 = *(long *)(param_1 + 0x188);
joined_r0x0017bb88:
                if (lStack_68 != 0) goto code_r0x0017bb9d;
              }
              else {
                if (iVar1 == 1) {
                  lStack_68 = *(long *)(param_1 + 0x180);
                  goto joined_r0x0017bb88;
                }
                if (iVar1 == 0) {
                  lStack_68 = *(long *)(param_1 + 0x178);
                  goto joined_r0x0017bb88;
                }
              }
              lStack_68 = avcodec_find_decoder(piVar3[1]);
              if (lStack_68 == 0) {
                lStack_68 = 0;
                if ((int)uVar11 < 0) {
                  uVar11 = 0xbcbabb08;
                }
                goto code_r0x0017ba7b;
              }
            }
code_r0x0017bb9d:
            iVar1 = *(int *)(lVar2 + 0x340);
            iVar5 = (*(uint *)(lVar2 + 0x40) & 1) + (uint)((*(uint *)(lVar2 + 0x40) & 0x180) == 0);
            iVar6 = 5;
            if (iVar1 < 5) {
              iVar6 = iVar1;
            }
            if ((iStack_78 <= iVar5) &&
               ((lVar2 = *(long *)(piVar3 + 0xc), iStack_78 != iVar5 || (iStack_7c <= iVar6)))) {
              if (((iStack_7c != iVar6 || iStack_78 != iVar5) || (lStack_58 <= lVar2)) &&
                 (((iStack_7c != iVar6 || iStack_78 != iVar5 || (lStack_58 != lVar2)) ||
                  (iStack_74 < iVar1)))) {
                if (lVar10 == 0) {
                  lVar10 = 0;
                }
                else if ((uVar7 == (int)uStack_48 - 1U) && ((int)uVar12 < 0)) {
                  uStack_48 = (ulong)*(uint *)(param_1 + 0x2c);
                  lVar10 = 0;
                  uVar7 = 0;
                }
                lStack_50 = lStack_68;
                uVar11 = uVar12;
                iStack_7c = iVar6;
                iStack_78 = iVar5;
                iStack_74 = iVar1;
                lStack_58 = lVar2;
              }
            }
          }
        }
      }
code_r0x0017ba7b:
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)uStack_48);
  }
  if (param_5 != (long *)0x0) {
    *param_5 = lStack_50;
  }
  return uVar11;
}

