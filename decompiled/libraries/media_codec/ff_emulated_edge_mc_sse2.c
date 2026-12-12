/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_emulated_edge_mc_sse2
               (long param_1,long param_2,long param_3,long param_4,int param_5,int param_6,
               long param_7,int param_8,int param_9,int param_10)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  
  lVar12 = (long)param_10;
  lVar7 = (long)param_9;
  if (lVar7 == 0 || lVar12 == 0) {
    return;
  }
  lVar18 = (long)param_6;
  lVar5 = (long)param_8;
  if (param_8 < param_10) {
    if (lVar5 <= -lVar18) {
      lVar6 = 1 - lVar18;
      goto code_r0x003375b2;
    }
    lVar6 = lVar5;
    lVar5 = 0;
    if ((int)param_7 < param_9) goto code_r0x003375bf;
code_r0x00337590:
    uVar15 = lVar7 - 1;
  }
  else {
    lVar6 = lVar12 + -1;
code_r0x003375b2:
    param_2 = param_2 - lVar5 * param_4;
    lVar5 = lVar6;
    if (param_9 <= (int)param_7) goto code_r0x00337590;
code_r0x003375bf:
    uVar15 = (ulong)(int)param_7;
    if (-(long)param_5 < (long)uVar15) goto code_r0x003375df;
    uVar15 = 1 - (long)param_5;
  }
  param_2 = param_2 + (uVar15 - (long)(int)param_7);
code_r0x003375df:
  lVar14 = (long)param_5;
  uVar17 = ~((long)-uVar15 >> 0x3f) & -uVar15;
  lVar13 = lVar12 - lVar6;
  if (lVar18 < lVar12 - lVar6) {
    lVar13 = lVar18;
  }
  lVar7 = lVar7 - uVar15;
  lVar12 = lVar7;
  if (lVar14 < lVar7) {
    lVar12 = lVar14;
  }
  lVar5 = param_2 + uVar17 + (lVar5 + (~(-lVar6 >> 0x3f) & -lVar6)) * param_4;
  if ((long)(lVar12 - uVar17) < 0x17) {
    (**(code **)((lVar12 - uVar17) * 8 + 0x576398))(param_1 + uVar17,param_3,lVar5);
  }
  else {
    ff_emu_edge_vvar_sse(param_1 + uVar17,param_3,lVar5);
  }
  if ((long)uVar15 < 0) {
    if (uVar15 < 0xffffffffffffffea) {
      ff_emu_edge_hvar_sse2(param_1,param_3,uVar17,uVar17 + 1 >> 1,lVar18);
    }
    else {
      (**(code **)(hfixtbl_sse2 + (uVar17 - 1 >> 1) * 8))(param_1,param_3,uVar17,lVar18);
    }
  }
  if (lVar14 <= lVar7) {
    return;
  }
  uVar15 = lVar14 - lVar12;
  if (0x16 < (long)uVar15) {
    uVar17 = uVar15 + 1 >> 1;
    lVar7 = ((param_1 + lVar12) - (ulong)((uint)uVar15 & 1)) + uVar17 * 2;
    do {
      auVar2 = vpshufd_avx(ZEXT416((uint)*(byte *)(lVar7 + (uVar15 | 0xfffffffffffffffe) + 1 +
                                                           uVar17 * -2) * 0x1010101),0);
      lVar12 = -uVar17;
      do {
        *(undefined1 (*) [16])(lVar7 + lVar12 * 2) = auVar2;
        lVar12 = lVar12 + 8;
      } while (lVar12 < -8);
      *(undefined1 (*) [16])(lVar7 + -0x10) = auVar2;
      lVar7 = lVar7 + param_3;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  }
  uVar17 = uVar15 | 0xfffffffffffffffe;
  puVar11 = hfixtbl_sse2;
  puVar16 = (undefined8 *)(uVar17 + 1);
  pauVar8 = (undefined1 (*) [16])((param_1 + lVar12) - (ulong)((uint)uVar15 & 1));
  switch(uVar15) {
  case 0:
    param_7 = param_7 - lVar13;
    lVar13 = lVar13 + -0x576450;
    uVar3 = *puVar16;
    uVar4 = *(undefined8 *)(uVar17 + 9);
    uVar1 = *(undefined8 *)(uVar17 + 0xf);
    do {
      *(undefined8 *)*pauVar8 = uVar3;
      *(undefined8 *)(*pauVar8 + 8) = uVar4;
      *(undefined8 *)(*pauVar8 + 0xe) = uVar1;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      puVar11 = puVar11 + -1;
    } while (puVar11 != (undefined1 *)0x0);
    do {
      uVar3 = puVar16[1];
      uVar1 = *(undefined8 *)((long)puVar16 + 0xe);
      *(undefined8 *)*pauVar8 = *puVar16;
      *(undefined8 *)(*pauVar8 + 8) = uVar3;
      *(undefined8 *)(*pauVar8 + 0xe) = uVar1;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      puVar16 = (undefined8 *)((long)puVar16 + lVar18);
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    if (param_7 != 0) {
      puVar16 = (undefined8 *)((long)puVar16 - lVar18);
      uVar3 = *puVar16;
      uVar4 = puVar16[1];
      uVar1 = *(undefined8 *)((long)puVar16 + 0xe);
      do {
        *(undefined8 *)*pauVar8 = uVar3;
        *(undefined8 *)(*pauVar8 + 8) = uVar4;
        *(undefined8 *)(*pauVar8 + 0xe) = uVar1;
        pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
        param_7 = param_7 + -1;
      } while (param_7 != 0);
    }
    return;
  default:
    do {
      *(ushort *)*pauVar8 = (ushort)(byte)(*pauVar8)[(long)puVar16] * 0x101;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 3:
  case 4:
    do {
      *(uint *)*pauVar8 = (uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 5:
  case 6:
    do {
      iVar9 = (uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101;
      *(int *)*pauVar8 = iVar9;
      *(short *)(*pauVar8 + 4) = (short)iVar9;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 7:
  case 8:
    do {
      auVar2 = vpshufd_avx(ZEXT416((uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101),0);
      *(long *)*pauVar8 = auVar2._0_8_;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    break;
  case 9:
  case 10:
    do {
      uVar10 = (uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101;
      auVar2 = vpshufd_avx(ZEXT416(uVar10),0);
      *(long *)*pauVar8 = auVar2._0_8_;
      *(short *)(*pauVar8 + 8) = (short)uVar10;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 0xb:
  case 0xc:
    do {
      auVar2 = vpshufd_avx(ZEXT416((uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101),0);
      *(long *)*pauVar8 = auVar2._0_8_;
      *(int *)(*pauVar8 + 8) = auVar2._0_4_;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 0xd:
  case 0xe:
    do {
      auVar2 = vpshufd_avx(ZEXT416((uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101),0);
      *(long *)*pauVar8 = auVar2._0_8_;
      *(long *)(*pauVar8 + 6) = auVar2._0_8_;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 0xf:
  case 0x10:
    do {
      auVar2 = vpshufd_avx(ZEXT416((uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101),0);
      *pauVar8 = auVar2;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 0x11:
  case 0x12:
    do {
      uVar10 = (uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101;
      auVar2 = vpshufd_avx(ZEXT416(uVar10),0);
      *pauVar8 = auVar2;
      *(short *)pauVar8[1] = (short)uVar10;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 0x13:
  case 0x14:
    do {
      auVar2 = vpshufd_avx(ZEXT416((uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101),0);
      *pauVar8 = auVar2;
      *(int *)pauVar8[1] = auVar2._0_4_;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  case 0x15:
  case 0x16:
    do {
      auVar2 = vpshufd_avx(ZEXT416((uint)(byte)(*pauVar8)[(long)puVar16] * 0x1010101),0);
      *pauVar8 = auVar2;
      *(long *)(*pauVar8 + 0xe) = auVar2._0_8_;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + param_3);
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    return;
  }
  return;
}

