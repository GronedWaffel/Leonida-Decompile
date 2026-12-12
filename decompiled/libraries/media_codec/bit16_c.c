/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int bit16_c(long param_1,long param_2,long param_3,long param_4,undefined4 param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_d4;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  short asStack_b8 [68];
  
  uVar2 = *(uint *)(param_1 + 0x1800);
  lStack_c8 = CONCAT44(lStack_c8._4_4_,param_5);
  lStack_d0 = param_3;
  lStack_c0 = param_4;
  (**(code **)(param_1 + 0x1200))(asStack_b8);
  uVar15 = 0;
  uVar3 = (**(code **)(param_1 + 0x19b8))
                    (param_1,asStack_b8,0,*(undefined4 *)(param_1 + 0x4f8),&uStack_d4);
  *(uint *)(param_1 + 0x14) = uVar3;
  if (*(int *)(param_1 + 0xc2c) == 0) {
    plVar7 = (long *)(param_1 + 0x1828);
    plVar5 = (long *)(param_1 + 0x1830);
    uVar14 = 0;
    uVar8 = 0;
    if (-1 < (int)uVar3) goto code_r0x00300501;
  }
  else {
    plVar7 = (long *)(param_1 + 0x1808);
    plVar5 = (long *)(param_1 + 0x1810);
    uVar14 = (uint)*(byte *)(*(long *)(param_1 + 0x1838) + 0x100 + (long)asStack_b8[0]);
    uVar8 = 1;
    uVar15 = 1;
    if (0 < (int)uVar3) {
code_r0x00300501:
      uVar12 = (ulong)uVar3;
      if (uVar3 < uVar8 || uVar3 == uVar15) {
        iVar9 = 0;
      }
      else {
        uVar10 = (ulong)uVar15;
        iVar6 = 0;
        do {
          while (asStack_b8[*(byte *)(param_1 + 0xd8 + uVar10)] != 0) {
            uVar15 = (int)asStack_b8[*(byte *)(param_1 + 0xd8 + uVar10)] + 0x40;
            uVar3 = uVar2;
            if (uVar15 < 0x80) {
              uVar3 = (uint)*(byte *)(*plVar7 + (long)(int)(uVar15 | iVar6 << 7));
            }
            uVar14 = uVar14 + uVar3;
            iVar9 = 0;
            uVar10 = uVar10 + 1;
            iVar6 = 0;
            if (uVar12 == uVar10) goto code_r0x0030057e;
          }
          iVar9 = iVar6 + 1;
          uVar10 = uVar10 + 1;
          iVar6 = iVar9;
        } while (uVar12 != uVar10);
code_r0x0030057e:
        iVar9 = iVar9 << 7;
      }
      bVar1 = *(byte *)(param_1 + 0xd8 + uVar12);
      uStack_d4 = (uint)bVar1;
      if ((uint)((long)asStack_b8[bVar1] + 0x40U) < 0x80) {
        uVar14 = uVar14 + *(byte *)(*plVar5 + ((long)asStack_b8[bVar1] + 0x40U | (long)iVar9));
      }
      else {
        uVar14 = uVar14 + uVar2;
      }
    }
  }
  uVar2 = *(uint *)(param_1 + 0x1800);
  (**(code **)(param_1 + 0x1200))(asStack_b8,param_2 + 8,lStack_d0 + 8,lStack_c0);
  uVar15 = 0;
  uVar3 = (**(code **)(param_1 + 0x19b8))
                    (param_1,asStack_b8,0,*(undefined4 *)(param_1 + 0x4f8),&uStack_d4);
  *(uint *)(param_1 + 0x14) = uVar3;
  if (*(int *)(param_1 + 0xc2c) == 0) {
    plVar7 = (long *)(param_1 + 0x1828);
    plVar5 = (long *)(param_1 + 0x1830);
    uVar8 = 0;
    if (-1 < (int)uVar3) goto code_r0x0030064e;
  }
  else {
    plVar7 = (long *)(param_1 + 0x1808);
    plVar5 = (long *)(param_1 + 0x1810);
    uVar8 = (uint)*(byte *)(*(long *)(param_1 + 0x1838) + 0x100 + (long)asStack_b8[0]);
    uVar15 = 1;
    if (0 < (int)uVar3) {
code_r0x0030064e:
      uVar12 = (ulong)uVar3;
      if (uVar15 < uVar3) {
        uVar10 = (ulong)uVar15;
        iVar6 = 0;
        do {
          while (asStack_b8[*(byte *)(param_1 + 0xd8 + uVar10)] != 0) {
            uVar15 = (int)asStack_b8[*(byte *)(param_1 + 0xd8 + uVar10)] + 0x40;
            uVar3 = uVar2;
            if (uVar15 < 0x80) {
              uVar3 = (uint)*(byte *)(*plVar7 + (long)(int)(uVar15 | iVar6 << 7));
            }
            uVar8 = uVar8 + uVar3;
            iVar9 = 0;
            uVar10 = uVar10 + 1;
            iVar6 = 0;
            if (uVar12 == uVar10) goto code_r0x003006ce;
          }
          iVar9 = iVar6 + 1;
          uVar10 = uVar10 + 1;
          iVar6 = iVar9;
        } while (uVar12 != uVar10);
code_r0x003006ce:
        iVar9 = iVar9 << 7;
      }
      else {
        iVar9 = 0;
      }
      bVar1 = *(byte *)(param_1 + 0xd8 + uVar12);
      uStack_d4 = (uint)bVar1;
      if ((uint)((long)asStack_b8[bVar1] + 0x40U) < 0x80) {
        uVar8 = uVar8 + *(byte *)(*plVar5 + ((long)asStack_b8[bVar1] + 0x40U | (long)iVar9));
      }
      else {
        uVar8 = uVar8 + uVar2;
      }
    }
  }
  if ((int)lStack_c8 != 0x10) {
    return uVar8 + uVar14;
  }
  uVar2 = *(uint *)(param_1 + 0x1800);
  lStack_c8 = lStack_d0 + lStack_c0 * 8;
  lStack_d0 = param_2 + lStack_c0 * 8;
  (**(code **)(param_1 + 0x1200))(asStack_b8);
  uVar15 = 0;
  uVar3 = (**(code **)(param_1 + 0x19b8))
                    (param_1,asStack_b8,0,*(undefined4 *)(param_1 + 0x4f8),&uStack_d4);
  *(uint *)(param_1 + 0x14) = uVar3;
  if (*(int *)(param_1 + 0xc2c) == 0) {
    plVar7 = (long *)(param_1 + 0x1828);
    plVar5 = (long *)(param_1 + 0x1830);
    uVar13 = 0;
    uVar4 = 0;
    uVar11 = 0;
    if (-1 < (int)uVar3) goto code_r0x003007cb;
  }
  else {
    plVar7 = (long *)(param_1 + 0x1808);
    plVar5 = (long *)(param_1 + 0x1810);
    uVar13 = (uint)*(byte *)(*(long *)(param_1 + 0x1838) + 0x100 + (long)asStack_b8[0]);
    uVar4 = 1;
    uVar15 = 1;
    uVar11 = uVar13;
    if (0 < (int)uVar3) {
code_r0x003007cb:
      if (uVar3 < uVar4 || uVar3 == uVar15) {
        iVar9 = 0;
      }
      else {
        uVar12 = (ulong)uVar15;
        iVar6 = 0;
        do {
          while (asStack_b8[*(byte *)(param_1 + 0xd8 + uVar12)] != 0) {
            uVar11 = (int)asStack_b8[*(byte *)(param_1 + 0xd8 + uVar12)] + 0x40;
            uVar15 = uVar2;
            if (uVar11 < 0x80) {
              uVar15 = (uint)*(byte *)(*plVar7 + (long)(int)(uVar11 | iVar6 << 7));
            }
            uVar13 = uVar13 + uVar15;
            iVar9 = 0;
            uVar12 = uVar12 + 1;
            iVar6 = 0;
            if (uVar3 == uVar12) goto code_r0x0030084e;
          }
          iVar9 = iVar6 + 1;
          uVar12 = uVar12 + 1;
          iVar6 = iVar9;
        } while (uVar3 != uVar12);
code_r0x0030084e:
        iVar9 = iVar9 << 7;
      }
      bVar1 = *(byte *)(param_1 + 0xd8 + (ulong)uVar3);
      uStack_d4 = (uint)bVar1;
      if ((uint)((long)asStack_b8[bVar1] + 0x40U) < 0x80) {
        uVar11 = uVar13 + *(byte *)(*plVar5 + ((long)asStack_b8[bVar1] + 0x40U | (long)iVar9));
      }
      else {
        uVar11 = uVar13 + uVar2;
      }
    }
  }
  uVar2 = *(uint *)(param_1 + 0x1800);
  (**(code **)(param_1 + 0x1200))(asStack_b8,lStack_d0 + 8,lStack_c8 + 8,lStack_c0);
  uVar15 = 0;
  uVar3 = (**(code **)(param_1 + 0x19b8))
                    (param_1,asStack_b8,0,*(undefined4 *)(param_1 + 0x4f8),&uStack_d4);
  *(uint *)(param_1 + 0x14) = uVar3;
  if (*(int *)(param_1 + 0xc2c) == 0) {
    plVar7 = (long *)(param_1 + 0x1828);
    plVar5 = (long *)(param_1 + 0x1830);
    uVar4 = 0;
    if ((int)uVar3 < 0) goto code_r0x003009d4;
  }
  else {
    plVar7 = (long *)(param_1 + 0x1808);
    plVar5 = (long *)(param_1 + 0x1810);
    uVar4 = (uint)*(byte *)(*(long *)(param_1 + 0x1838) + 0x100 + (long)asStack_b8[0]);
    uVar15 = 1;
    if ((int)uVar3 < 1) goto code_r0x003009d4;
  }
  if (uVar15 < uVar3) {
    uVar12 = (ulong)uVar15;
    iVar6 = 0;
    do {
      while (asStack_b8[*(byte *)(param_1 + 0xd8 + uVar12)] != 0) {
        uVar13 = (int)asStack_b8[*(byte *)(param_1 + 0xd8 + uVar12)] + 0x40;
        uVar15 = uVar2;
        if (uVar13 < 0x80) {
          uVar15 = (uint)*(byte *)(*plVar7 + (long)(int)(uVar13 | iVar6 << 7));
        }
        uVar4 = uVar4 + uVar15;
        iVar9 = 0;
        uVar12 = uVar12 + 1;
        iVar6 = 0;
        if (uVar3 == uVar12) goto code_r0x0030099f;
      }
      iVar9 = iVar6 + 1;
      uVar12 = uVar12 + 1;
      iVar6 = iVar9;
    } while (uVar3 != uVar12);
code_r0x0030099f:
    iVar9 = iVar9 << 7;
  }
  else {
    iVar9 = 0;
  }
  if ((uint)((long)asStack_b8[*(byte *)(param_1 + 0xd8 + (ulong)uVar3)] + 0x40U) < 0x80) {
    uVar4 = uVar4 + *(byte *)(*plVar5 +
                             ((long)asStack_b8[*(byte *)(param_1 + 0xd8 + (ulong)uVar3)] + 0x40U |
                             (long)iVar9));
  }
  else {
    uVar4 = uVar4 + uVar2;
  }
code_r0x003009d4:
  return uVar11 + uVar8 + uVar14 + uVar4;
}

