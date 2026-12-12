/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong multiple_resample(long param_1,long param_2,uint param_3,long param_4,int param_5,int *param_6
                       )

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined4 uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  
  uVar3 = SUB168((ZEXT416(0) << 0x40 | ZEXT816(0x3fffffffffffffff)) /
                 SEXT816((long)*(int *)(param_1 + 0x38)),0);
  uVar12 = *(uint *)(param_1 + 0x30);
  if ((uVar3 | (long)(int)uVar12) >> 0x20 == 0) {
    uVar3 = (uVar3 & 0xffffffff) / (ulong)uVar12;
  }
  else {
    uVar3 = (long)uVar3 / (long)(int)uVar12;
  }
  uVar12 = *(uint *)(param_1 + 0x34);
  *param_6 = 0;
  iVar7 = *(int *)(param_1 + 0x28);
  uVar10 = uVar12;
  if ((int)param_3 < (int)uVar12) {
    uVar10 = param_3;
  }
  if (uVar12 == 0) {
    uVar10 = param_3;
  }
  uVar9 = (long)param_5;
  if ((long)uVar3 < (long)param_5) {
    uVar9 = uVar3;
  }
  if (*(int *)(param_1 + 0x38) == 1 && *(int *)(param_1 + 0x10) == 1) {
    uVar11 = (ulong)*(int *)(param_1 + 0x30);
    uVar3 = (long)*(int *)(param_1 + 0x2c) << 0x20;
    if ((uVar3 | uVar11) >> 0x20 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = (long)uVar3 / (long)uVar11;
    }
    uVar3 = (ulong)(int)*(uint *)(param_1 + 0x1c);
    if ((uVar3 << 0x20 | uVar11) >> 0x20 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (long)(uVar3 << 0x20) / (long)uVar11;
    }
    uVar9 = ~(long)*(int *)(param_1 + 0x2c) + uVar3 + (long)(int)uVar9 * uVar11;
    if ((uVar9 | uVar3) >> 0x20 == 0) {
      uVar12 = (uint)((uVar9 & 0xffffffff) / (ulong)*(uint *)(param_1 + 0x1c));
    }
    else {
      uVar12 = (uint)((long)uVar9 / (long)uVar3);
    }
    if ((int)uVar10 < (int)uVar12) {
      uVar12 = uVar10;
    }
    uVar9 = (ulong)uVar12;
    uVar3 = 0;
    if (0 < (int)uVar12) {
      uVar3 = uVar9;
      if (*(int *)(param_2 + 0x208) < 1) {
        iVar7 = *(int *)(param_1 + 0x34);
        goto joined_r0x004ad241;
      }
      uVar11 = 0;
      do {
        (**(code **)(param_1 + 0x68))
                  (*(undefined8 *)(param_2 + uVar11 * 8),*(undefined8 *)(param_4 + uVar11 * 8),uVar9
                   ,lVar4 + 1 + ((long)iVar7 << 0x20),lVar5 + 1);
        uVar10 = *(uint *)(param_2 + 0x208);
        uVar11 = uVar11 + 1;
        if (uVar11 == uVar10) {
          uVar10 = *(uint *)(param_1 + 0x30);
          uVar6 = (long)*(int *)(param_1 + 0x24) * uVar9 + (long)*(int *)(param_1 + 0x2c);
          if ((uVar6 | (long)(int)uVar10) >> 0x20 == 0) {
            iVar2 = (int)((uVar6 & 0xffffffff) / (ulong)uVar10);
          }
          else {
            iVar2 = (int)((long)uVar6 / (long)(int)uVar10);
          }
          *param_6 = *(int *)(param_1 + 0x20) * uVar12 + *(int *)(param_1 + 0x28) + iVar2;
          uVar6 = (long)*(int *)(param_1 + 0x24) * uVar9 + (long)*(int *)(param_1 + 0x2c);
          uVar10 = *(uint *)(param_1 + 0x30);
          if ((uVar6 | (long)(int)uVar10) >> 0x20 == 0) {
            uVar8 = (undefined4)((uVar6 & 0xffffffff) % (ulong)uVar10);
          }
          else {
            uVar8 = (undefined4)((long)uVar6 % (long)(int)uVar10);
          }
          *(undefined4 *)(param_1 + 0x2c) = uVar8;
          *(undefined4 *)(param_1 + 0x28) = 0;
          uVar10 = *(uint *)(param_2 + 0x208);
        }
      } while ((long)uVar11 < (long)(int)uVar10);
    }
  }
  else {
    uVar11 = (ulong)(int)*(uint *)(param_1 + 0x1c);
    uVar3 = ~(long)*(int *)(param_1 + 0x2c) + uVar11 +
            (long)*(int *)(param_1 + 0x30) *
            ((((long)(int)uVar9 - (long)*(int *)(param_1 + 0x10)) + 1) *
             (long)*(int *)(param_1 + 0x38) - (long)iVar7);
    if ((uVar3 | uVar11) >> 0x20 == 0) {
      uVar12 = (uint)((uVar3 & 0xffffffff) / (ulong)*(uint *)(param_1 + 0x1c));
    }
    else {
      uVar12 = (uint)((long)uVar3 / (long)uVar11);
    }
    if ((int)uVar10 < (int)uVar12) {
      uVar12 = uVar10;
    }
    uVar3 = 0;
    if (0 < (int)uVar12) {
      if ((*(int *)(param_1 + 0x3c) == 0) ||
         ((lVar4 = 0x78, *(int *)(param_1 + 0x2c) == 0 && (*(int *)(param_1 + 0x24) == 0)))) {
        lVar4 = 0x70;
      }
      uVar3 = (ulong)*(uint *)(param_2 + 0x208);
      if (0 < (int)*(uint *)(param_2 + 0x208)) {
        pcVar1 = *(code **)(param_1 + lVar4);
        uVar9 = 0;
        do {
          lVar4 = uVar9 * 8;
          lVar5 = uVar9 * 8;
          uVar9 = uVar9 + 1;
          iVar7 = (*pcVar1)(param_1,*(undefined8 *)(param_2 + lVar4),
                            *(undefined8 *)(param_4 + lVar5),(ulong)uVar12,
                            uVar9 == (uVar3 & 0xffffffff));
          *param_6 = iVar7;
          uVar3 = (ulong)*(int *)(param_2 + 0x208);
        } while ((long)uVar9 < (long)uVar3);
      }
      iVar7 = *(int *)(param_1 + 0x34);
      uVar3 = (ulong)uVar12;
      goto joined_r0x004ad241;
    }
  }
  iVar7 = *(int *)(param_1 + 0x34);
joined_r0x004ad241:
  if ((iVar7 != 0) && (iVar7 = iVar7 - (int)uVar3, *(int *)(param_1 + 0x34) = iVar7, iVar7 == 0)) {
    iVar7 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x1c) = iVar7;
    *(int *)(param_1 + 0x20) = iVar7 / *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0x24) = iVar7 % *(int *)(param_1 + 0x30);
  }
  return uVar3;
}

