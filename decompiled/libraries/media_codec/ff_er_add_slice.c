/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c836a) */

long * ff_er_add_slice(long *param_1,int param_2,int param_3,long param_4,int param_5,ulong param_6)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined1 *puStack_c8;
  undefined1 auStack_b8 [24];
  long lStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  undefined *puStack_50;
  long lStack_40;
  long *plStack_38;
  
  uVar12 = *(uint *)(param_1 + 3);
  param_2 = param_3 * *(int *)((long)param_1 + 0x1c) + param_2;
  iVar8 = uVar12 - 1;
  if (param_2 < (int)(uVar12 - 1)) {
    iVar8 = param_2;
  }
  if (param_2 < 0) {
    iVar8 = 0;
  }
  plVar3 = (long *)*param_1;
  uVar9 = param_5 * *(int *)((long)param_1 + 0x1c) + (int)param_4;
  uStack_98 = (ulong)uVar9;
  if ((int)uVar9 < (int)uVar12) {
    uVar12 = uVar9;
  }
  if ((int)uVar9 < 0) {
    uVar12 = 0;
  }
  if (plVar3[0x43] != 0) {
    return plVar3;
  }
  if (iVar8 <= (int)uVar12) {
    param_4 = param_1[2];
    lStack_40 = (long)iVar8;
    iVar1 = *(int *)(param_4 + lStack_40 * 4);
    lVar10 = (long)iVar1;
    iVar2 = *(int *)(param_4 + (long)(int)uVar12 * 4);
    lVar11 = (long)iVar2;
    if (iVar1 <= iVar2) {
      if ((int)plVar3[0x41] == 0) {
        return plVar3;
      }
      uVar9 = ~uVar12;
      if ((param_6 & 0x12) == 0) {
        uVar7 = 0xfffffffe;
        uVar6 = 0xfffffffe;
      }
      else {
        uVar7 = 0xffffffec;
        uVar6 = 0xffffffec;
        LOCK();
        *(uint *)(param_1 + 7) = (int)param_1[7] + iVar8 + uVar9;
        UNLOCK();
      }
      if ((param_6 & 0x24) != 0) {
        uVar7 = uVar6 & 0xffffffda;
        LOCK();
        *(uint *)(param_1 + 7) = (int)param_1[7] + iVar8 + uVar9;
        UNLOCK();
      }
      if ((param_6 & 0x48) != 0) {
        uVar7 = uVar7 & 0xffffffb7;
        LOCK();
        *(uint *)(param_1 + 7) = (int)param_1[7] + uVar9 + iVar8;
        UNLOCK();
      }
      if ((param_6 & 0xe) != 0) {
        *(undefined4 *)((long)param_1 + 0x3c) = 1;
        LOCK();
        *(undefined4 *)(param_1 + 7) = 0x7fffffff;
        UNLOCK();
      }
      plStack_38 = param_1;
      if (uVar7 == 0xffffff80) {
        param_6 = param_6 & 0xffffffff;
        puStack_50 = &UNK_001d7004;
        (*(code *)PTR_memset_0058b470)(param_1[8] + lVar10,0,(long)(iVar2 - iVar1));
      }
      else {
        lVar4 = lVar10;
        if (iVar1 < iVar2) {
          do {
            *(byte *)(param_1[8] + lVar4) = *(byte *)(param_1[8] + lVar4) & (byte)uVar7;
            lVar4 = lVar4 + 1;
          } while (lVar11 != lVar4);
        }
      }
      if (uVar12 == *(uint *)(plStack_38 + 3)) {
        LOCK();
        *(undefined4 *)(plStack_38 + 7) = 0x7fffffff;
        UNLOCK();
        plVar3 = (long *)plStack_38[8];
        *(byte *)((long)plVar3 + lVar10) = *(byte *)((long)plVar3 + lVar10) | 1;
      }
      else {
        *(byte *)(plStack_38[8] + lVar11) = *(byte *)(plStack_38[8] + lVar11) & (byte)uVar7;
        *(byte *)(plStack_38[8] + lVar11) = *(byte *)(plStack_38[8] + lVar11) | (byte)param_6;
        plVar3 = (long *)plStack_38[8];
        *(byte *)((long)plVar3 + lVar10) = *(byte *)((long)plVar3 + lVar10) | 1;
      }
      if (iVar1 < 1) {
        return plVar3;
      }
      plVar3 = (long *)*plStack_38;
      if ((*(byte *)(plVar3 + 0x53) & 2) != 0) {
        return plVar3;
      }
      if (plVar3[0x43] != 0) {
        return plVar3;
      }
      if (plStack_38[0x17] == 0) {
        return plVar3;
      }
      if ((int)plStack_38[0x1f] != 0) {
        return plVar3;
      }
      if (iVar8 <= *(int *)((long)plStack_38 + 0x1c) * (int)plVar3[0x59]) {
        return plVar3;
      }
      if ((*(byte *)(plStack_38[8] + (long)*(int *)(plStack_38[2] + -4 + lStack_40 * 4)) & 0xfe) ==
          0x70) {
        return (long *)0x70;
      }
      *(undefined4 *)((long)plStack_38 + 0x3c) = 1;
      LOCK();
      uVar12 = *(uint *)(plStack_38 + 7);
      *(uint *)(plStack_38 + 7) = 0x7fffffff;
      UNLOCK();
      return (long *)(ulong)uVar12;
    }
  }
  iVar8 = 0x10;
  puStack_c8 = auStack_b8;
  puStack_d0 = &stack0x00000008;
  uStack_d8 = 0x3000000018;
  if ((((plVar3 != (long *)0x0) && (lVar10 = *plVar3, lVar10 != 0)) &&
      (0x320f01 < *(int *)(lVar10 + 0x18))) && ((long)*(int *)(lVar10 + 0x1c) != 0)) {
    iVar8 = *(int *)((long)plVar3 + (long)*(int *)(lVar10 + 0x1c)) + 0x10;
  }
  plVar5 = (long *)0x0;
  if (av_log_callback != (code *)0x0) {
    lStack_a0 = param_4;
    uStack_90 = param_6;
    plVar5 = (long *)(*av_log_callback)(plVar3,iVar8,&UNK_005a18d3,&uStack_d8);
  }
  return plVar5;
}

