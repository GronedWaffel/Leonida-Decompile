/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 sx_fix(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  char cVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  ulong uStack_40;
  uint uStack_38;
  uint uStack_34;
  
  uStack_40 = (ulong)(uint)g_sxIo._0_4_;
  if ((g_sxIo._0_4_ - 0x49 < 0xffffffb8) || ((param_1 == 5 && (g_sxIo[0x5e] != '\x02')))) {
    return 0xffffffea;
  }
  uStack_34 = param_1 ^ 5;
  lVar10 = 0x13248c8;
  uStack_38 = 0;
  do {
    uVar9 = 0;
    lVar4 = (ulong)uStack_38 * 0x60;
    uStack_58 = *(undefined8 *)(g_sxIo + lVar4 + 0x68);
    uStack_50 = *(undefined8 *)(g_sxIo + lVar4 + 0x70);
    uStack_48 = *(ulong *)(g_sxIo + lVar4 + 0x78) & 0xffffffffffffff;
    do {
      cVar8 = *(char *)((long)&uStack_58 + uVar9);
      if (cVar8 == 0) goto code_r0x00124236;
      iVar3 = (*(code *)PTR_isalnum_0058b5f8)(cVar8);
      if ((iVar3 == 0) &&
         (lVar5 = (*(code *)PTR_memchr_0058b5c8)(&UNK_0059470a /* "_.-" */,(int)cVar8,4), lVar5 == 0)) {
        cVar8 = '_';
      }
      *(char *)(lVar10 + uVar9) = cVar8;
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0x17);
    uVar9 = 0x17;
code_r0x00124236:
    (*(code *)PTR_memset_0058b470)
              (lVar4 + 0x13248c8 + (uVar9 & 0xffffffff),0,(long)(0x18 - (int)uVar9));
    *(undefined4 *)(g_sxIo + lVar4 + 99) = 0;
    g_sxIo[lVar4 + 0x67] = 0;
    cVar8 = g_sxIo[lVar4 + 0x5e];
    if (((byte)(cVar8 - 4U) < 0xfd) || (*(long *)(g_sxIo + lVar4 + 0x20) == 0)) {
      return 0xffffffea;
    }
    uVar2 = *(ushort *)(g_sxIo + lVar4 + 0x5c);
    uVar9 = (ulong)uVar2;
    if (uVar2 < 0xfb) {
      if ((cVar8 != '\x02') || (0x800 < (uint)*(ushort *)(g_sxIo + lVar4 + 0x5a) + (uint)uVar2)) {
        if (cVar8 != '\x02') goto code_r0x0012428f;
        if (0x800 < (uint)*(ushort *)(g_sxIo + lVar4 + 0x5a) + (uint)uVar2) {
          uVar9 = 0;
        }
        goto code_r0x00124291;
      }
    }
    else {
code_r0x0012428f:
      uVar9 = 0;
code_r0x00124291:
      uVar2 = (ushort)uVar9;
      *(ushort *)(g_sxIo + lVar4 + 0x5c) = uVar2;
    }
    if (uVar2 != 0) {
      uVar7 = 0;
      do {
        if (*(int *)((ulong)*(ushort *)(g_sxIo + lVar4 + 0x5a) * 4 + 0x1326380 + uVar7 * 4) == 0) {
          return 0xffffffea;
        }
        uVar7 = uVar7 + 1;
      } while (uVar9 != uVar7);
    }
    if (uStack_34 == 0 && uStack_38 == 0) {
code_r0x00124340:
      g_sxIo[lVar4 + 0x62] = 0xff;
      bVar1 = g_sxIo[lVar4 + 0x60];
    }
    else {
      cVar8 = g_sxIo[lVar4 + 0x62];
      if (((uStack_38 == (int)cVar8) || (cVar8 < -3)) || ((int)(uint)uStack_40 <= (int)cVar8))
      goto code_r0x00124340;
      bVar1 = g_sxIo[lVar4 + 0x60];
    }
    if (5 < bVar1) {
      g_sxIo[lVar4 + 0x60] = 0;
    }
    if ((ushort)((short)*(undefined4 *)(g_sxIo + lVar4 + 0x58) - 0x3e9U) < 0xfc21) {
      *(undefined2 *)(g_sxIo + lVar4 + 0x58) = 100;
    }
    uStack_38 = uStack_38 + 1;
    lVar10 = lVar10 + 0x60;
    if (uStack_38 == (uint)uStack_40) {
      uVar6 = 100;
      if ((uint)g_sxIo._12_4_ < 100) {
        uVar6 = g_sxIo._12_4_;
      }
      g_sxIo._12_4_ = uVar6;
      return 0;
    }
  } while( true );
}

