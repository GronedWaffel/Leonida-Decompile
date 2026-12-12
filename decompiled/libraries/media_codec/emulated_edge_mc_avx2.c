/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void emulated_edge_mc_avx2
               (long param_1,long param_2,long param_3,long param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  lVar7 = (long)param_10;
  lVar5 = (long)param_9;
  if (lVar5 == 0 || lVar7 == 0) {
    return;
  }
  lVar12 = (long)param_6;
  lVar3 = (long)param_8;
  if (param_8 < param_10) {
    if (lVar3 <= -lVar12) {
      lVar4 = 1 - lVar12;
      goto code_r0x00337852;
    }
    lVar4 = lVar3;
    lVar3 = 0;
    if (param_7 < param_9) goto code_r0x0033785f;
code_r0x00337830:
    uVar10 = lVar5 - 1;
  }
  else {
    lVar4 = lVar7 + -1;
code_r0x00337852:
    param_2 = param_2 - lVar3 * param_4;
    lVar3 = lVar4;
    if (param_9 <= param_7) goto code_r0x00337830;
code_r0x0033785f:
    uVar10 = (ulong)param_7;
    if (-(long)param_5 < (long)uVar10) goto code_r0x0033787f;
    uVar10 = 1 - (long)param_5;
  }
  param_2 = param_2 + (uVar10 - (long)param_7);
code_r0x0033787f:
  lVar9 = (long)param_5;
  uVar6 = ~(-lVar4 >> 0x3f) & -lVar4;
  uVar11 = ~((long)-uVar10 >> 0x3f) & -uVar10;
  lVar8 = lVar7 - lVar4;
  if (lVar12 < lVar7 - lVar4) {
    lVar8 = lVar12;
  }
  lVar5 = lVar5 - uVar10;
  lVar7 = lVar5;
  if (lVar9 < lVar5) {
    lVar7 = lVar9;
  }
  lVar4 = lVar7 - uVar11;
  lVar3 = param_2 + uVar11 + (lVar3 + uVar6) * param_4;
  if (lVar4 < 0x17) {
    (**(code **)(lVar4 * 8 + 0x576398))(param_1 + uVar11,param_3,lVar3);
  }
  else {
    ff_emu_edge_vvar_sse(param_1 + uVar11,param_3,lVar3,param_4,uVar6,lVar8,lVar12,lVar4);
  }
  if ((long)uVar10 < 0) {
    if (uVar10 < 0xffffffffffffffea) {
      ff_emu_edge_hvar_avx2(param_1,param_3,uVar11,uVar11 + 1 >> 1,lVar12);
    }
    else {
      (**(code **)(hfixtbl_avx2 + (uVar11 - 1 >> 1) * 8))(param_1,param_3,uVar11,lVar12);
    }
  }
  if (lVar9 <= lVar5) {
    return;
  }
  uVar10 = lVar9 - lVar7;
  if ((long)uVar10 < 0x17) {
                    /* WARNING: Jumptable at 0x0033799f did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(hfixtbl_avx2 + (uVar10 - 1 >> 1) * 8))
              ((param_1 + lVar7) - (ulong)((uint)uVar10 & 1),param_3,
               (uVar10 | 0xfffffffffffffffe) + 1,lVar12);
    return;
  }
  uVar6 = uVar10 + 1 >> 1;
  lVar5 = ((param_1 + lVar7) - (ulong)((uint)uVar10 & 1)) + uVar6 * 2;
  do {
    uVar2 = *(undefined1 *)(lVar5 + (uVar10 | 0xfffffffffffffffe) + 1 + uVar6 * -2);
    lVar7 = -uVar6;
    do {
      puVar1 = (undefined1 *)(lVar5 + lVar7 * 2);
      *puVar1 = uVar2;
      puVar1[1] = uVar2;
      puVar1[2] = uVar2;
      puVar1[3] = uVar2;
      puVar1[4] = uVar2;
      puVar1[5] = uVar2;
      puVar1[6] = uVar2;
      puVar1[7] = uVar2;
      puVar1[8] = uVar2;
      puVar1[9] = uVar2;
      puVar1[10] = uVar2;
      puVar1[0xb] = uVar2;
      puVar1[0xc] = uVar2;
      puVar1[0xd] = uVar2;
      puVar1[0xe] = uVar2;
      puVar1[0xf] = uVar2;
      lVar7 = lVar7 + 8;
    } while (lVar7 < -8);
    *(undefined1 *)(lVar5 + -0x10) = uVar2;
    *(undefined1 *)(lVar5 + -0xf) = uVar2;
    *(undefined1 *)(lVar5 + -0xe) = uVar2;
    *(undefined1 *)(lVar5 + -0xd) = uVar2;
    *(undefined1 *)(lVar5 + -0xc) = uVar2;
    *(undefined1 *)(lVar5 + -0xb) = uVar2;
    *(undefined1 *)(lVar5 + -10) = uVar2;
    *(undefined1 *)(lVar5 + -9) = uVar2;
    *(undefined1 *)(lVar5 + -8) = uVar2;
    *(undefined1 *)(lVar5 + -7) = uVar2;
    *(undefined1 *)(lVar5 + -6) = uVar2;
    *(undefined1 *)(lVar5 + -5) = uVar2;
    *(undefined1 *)(lVar5 + -4) = uVar2;
    *(undefined1 *)(lVar5 + -3) = uVar2;
    *(undefined1 *)(lVar5 + -2) = uVar2;
    *(undefined1 *)(lVar5 + -1) = uVar2;
    lVar5 = lVar5 + param_3;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  return;
}

