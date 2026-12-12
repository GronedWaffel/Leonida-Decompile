/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void apply_ltp(long param_1,byte *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  byte bVar5;
  short sVar6;
  long lVar7;
  byte *pbVar8;
  code *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  byte bVar41;
  uint uVar42;
  undefined1 *puVar43;
  undefined8 uVar44;
  ulong uVar45;
  long lVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  ulong uVar49;
  byte *pbVar50;
  long lVar51;
  short sVar52;
  ushort uVar53;
  ulong uVar54;
  long lVar55;
  
  if (*(int *)(param_2 + 4) == 2) {
    return;
  }
  sVar6 = *(short *)(param_2 + 0x22);
  lVar46 = (long)sVar6;
  lVar7 = *(long *)(param_2 + 0x50);
  pbVar8 = *(byte **)(param_2 + 0x9da8);
  sVar52 = 0x400;
  if (sVar6 < 0x400) {
    sVar52 = sVar6;
  }
  uVar42 = 0;
  if (lVar46 < -0x3ff) goto code_r0x0019d886;
  uVar53 = sVar52 + 0x400;
  uVar42 = (uint)(short)uVar53;
  uVar45 = (ulong)uVar42;
  if (uVar53 < 4) {
    uVar49 = 0;
  }
  else {
    pfVar1 = (float *)(param_2 + 0x24);
    uVar49 = 0;
    if ((param_2 + 0x28 <= pbVar8 || pbVar8 + uVar45 * 4 <= pfVar1) &&
       (param_2 + uVar45 * 4 + lVar46 * -4 + 0x8da0 <= pbVar8 ||
        pbVar8 + uVar45 * 4 <= param_2 + lVar46 * -4 + 0x8da0)) {
      if (uVar53 < 0x20) {
        uVar54 = 0;
      }
      else {
        fVar4 = *pfVar1;
        uVar49 = (ulong)(uVar42 & 0xffffffe0);
        uVar54 = 0;
        lVar51 = 0x80000000000 - (lVar46 << 0x20);
        do {
          lVar55 = lVar51 >> 0x1e;
          pfVar2 = (float *)(param_2 + lVar55 + 0x6da0);
          fVar10 = pfVar2[1];
          fVar11 = pfVar2[2];
          fVar12 = pfVar2[3];
          fVar13 = pfVar2[4];
          fVar14 = pfVar2[5];
          fVar15 = pfVar2[6];
          fVar16 = pfVar2[7];
          pfVar3 = (float *)(param_2 + lVar55 + 0x6dc0);
          fVar17 = *pfVar3;
          fVar18 = pfVar3[1];
          fVar19 = pfVar3[2];
          fVar20 = pfVar3[3];
          fVar21 = pfVar3[4];
          fVar22 = pfVar3[5];
          fVar23 = pfVar3[6];
          fVar24 = pfVar3[7];
          pfVar3 = (float *)(param_2 + lVar55 + 0x6de0);
          fVar25 = *pfVar3;
          fVar26 = pfVar3[1];
          fVar27 = pfVar3[2];
          fVar28 = pfVar3[3];
          fVar29 = pfVar3[4];
          fVar30 = pfVar3[5];
          fVar31 = pfVar3[6];
          fVar32 = pfVar3[7];
          pfVar3 = (float *)(param_2 + lVar55 + 0x6e00);
          fVar33 = *pfVar3;
          fVar34 = pfVar3[1];
          fVar35 = pfVar3[2];
          fVar36 = pfVar3[3];
          fVar37 = pfVar3[4];
          fVar38 = pfVar3[5];
          fVar39 = pfVar3[6];
          fVar40 = pfVar3[7];
          pfVar3 = (float *)(pbVar8 + uVar54 * 4);
          *pfVar3 = fVar4 * *pfVar2;
          pfVar3[1] = fVar4 * fVar10;
          pfVar3[2] = fVar4 * fVar11;
          pfVar3[3] = fVar4 * fVar12;
          pfVar3[4] = fVar4 * fVar13;
          pfVar3[5] = fVar4 * fVar14;
          pfVar3[6] = fVar4 * fVar15;
          pfVar3[7] = fVar4 * fVar16;
          pfVar3 = (float *)(pbVar8 + uVar54 * 4 + 0x20);
          *pfVar3 = fVar4 * fVar17;
          pfVar3[1] = fVar4 * fVar18;
          pfVar3[2] = fVar4 * fVar19;
          pfVar3[3] = fVar4 * fVar20;
          pfVar3[4] = fVar4 * fVar21;
          pfVar3[5] = fVar4 * fVar22;
          pfVar3[6] = fVar4 * fVar23;
          pfVar3[7] = fVar4 * fVar24;
          pfVar3 = (float *)(pbVar8 + uVar54 * 4 + 0x40);
          *pfVar3 = fVar4 * fVar25;
          pfVar3[1] = fVar4 * fVar26;
          pfVar3[2] = fVar4 * fVar27;
          pfVar3[3] = fVar4 * fVar28;
          pfVar3[4] = fVar4 * fVar29;
          pfVar3[5] = fVar4 * fVar30;
          pfVar3[6] = fVar4 * fVar31;
          pfVar3[7] = fVar4 * fVar32;
          pfVar3 = (float *)(pbVar8 + uVar54 * 4 + 0x60);
          *pfVar3 = fVar4 * fVar33;
          pfVar3[1] = fVar4 * fVar34;
          pfVar3[2] = fVar4 * fVar35;
          pfVar3[3] = fVar4 * fVar36;
          pfVar3[4] = fVar4 * fVar37;
          pfVar3[5] = fVar4 * fVar38;
          pfVar3[6] = fVar4 * fVar39;
          pfVar3[7] = fVar4 * fVar40;
          uVar54 = uVar54 + 0x20;
          lVar51 = lVar51 + 0x2000000000;
        } while (uVar49 != uVar54);
        if ((uVar42 & 0xffffffe0) == uVar42) goto code_r0x0019d886;
        uVar54 = uVar49;
        if ((uVar42 & 0x1c) == 0) goto code_r0x0019d83d;
      }
      fVar4 = *pfVar1;
      uVar49 = (ulong)(uVar42 & 0xfffffffc);
      lVar51 = ((uVar54 << 0x20) + 0x80000000000) - (lVar46 << 0x20);
      do {
        pfVar3 = (float *)(param_2 + (lVar51 >> 0x1e) + 0x6da0);
        fVar10 = pfVar3[1];
        fVar11 = pfVar3[2];
        fVar12 = pfVar3[3];
        pfVar1 = (float *)(pbVar8 + uVar54 * 4);
        *pfVar1 = fVar4 * *pfVar3;
        pfVar1[1] = fVar4 * fVar10;
        pfVar1[2] = fVar4 * fVar11;
        pfVar1[3] = fVar4 * fVar12;
        uVar54 = uVar54 + 4;
        lVar51 = lVar51 + 0x400000000;
      } while (uVar49 != uVar54);
      if ((uVar42 & 0xfffffffc) == uVar42) goto code_r0x0019d886;
    }
  }
code_r0x0019d83d:
  lVar46 = ((uVar49 << 0x20) + 0x80000000000) - (lVar46 << 0x20);
  do {
    *(float *)(pbVar8 + uVar49 * 4) =
         *(float *)(param_2 + (lVar46 >> 0x1e) + 0x6da0) * *(float *)(param_2 + 0x24);
    uVar49 = uVar49 + 1;
    lVar46 = lVar46 + 0x100000000;
  } while (uVar45 != uVar49);
code_r0x0019d886:
  (*(code *)PTR_memset_0058b470)(pbVar8 + (ulong)uVar42 * 4,0,(ulong)(0x800 - uVar42) << 2);
  puVar47 = ff_aac_kbd_long_1024;
  puVar43 = ff_sine_1024;
  puVar48 = ff_sine_128;
  if (param_2[0xc] != 0) {
    puVar43 = ff_aac_kbd_long_1024;
    puVar48 = ff_aac_kbd_short_128;
  }
  if (*(int *)(param_2 + 4) == 3) {
    puVar47 = ff_aac_kbd_short_128;
    if (param_2[0xd] == 0) {
      puVar47 = ff_sine_128;
    }
    (*(code *)PTR_memset_0058b470)(pbVar8,0,0x700);
    uVar44 = 0x80;
    pbVar50 = pbVar8 + 0x700;
  }
  else {
    if (param_2[0xd] == 0) {
      puVar47 = ff_sine_1024;
    }
    uVar44 = 0x400;
    pbVar50 = pbVar8;
  }
  (*(code *)**(undefined8 **)(param_1 + 0x2550))(pbVar50,pbVar50,puVar47,uVar44);
  lVar46 = param_1 + 0x12c0;
  pcVar9 = *(code **)(*(long *)(param_1 + 0x2550) + 0x38);
  if (*(int *)(param_2 + 4) == 1) {
    (*pcVar9)(pbVar8 + 0x1700,pbVar8 + 0x1700,puVar48,0x80);
    (*(code *)PTR_memset_0058b470)(pbVar8 + 0x1900,0,0x700);
  }
  else {
    (*pcVar9)(pbVar8 + 0x1000,pbVar8 + 0x1000,puVar43,0x400);
  }
  (**(code **)(param_1 + 0x2548))(*(undefined8 *)(param_1 + 0x2500),lVar46,pbVar8,4);
  if (*(int *)(param_2 + 0x3e0) != 0) {
    apply_tns(lVar46,param_2 + 0x3e0,param_2,0);
  }
  bVar5 = *param_2;
  if (bVar5 != 0) {
    bVar41 = 0x28;
    if (bVar5 < 0x28) {
      bVar41 = bVar5;
    }
    uVar45 = 0;
    do {
      if ((param_2[uVar45 + 0x28] != 0) &&
         (uVar53 = *(ushort *)(lVar7 + uVar45 * 2), uVar49 = (ulong)uVar53,
         uVar53 < *(ushort *)(lVar7 + 2 + uVar45 * 2))) {
        do {
          *(float *)(param_2 + uVar49 * 4 + 0x15a0) =
               *(float *)(lVar46 + uVar49 * 4) + *(float *)(param_2 + uVar49 * 4 + 0x15a0);
          uVar49 = uVar49 + 1;
        } while (uVar49 < *(ushort *)(lVar7 + 2 + uVar45 * 2));
      }
      uVar45 = uVar45 + 1;
    } while (uVar45 != bVar41);
  }
  return;
}

