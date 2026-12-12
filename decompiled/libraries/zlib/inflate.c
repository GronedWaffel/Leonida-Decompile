/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int inflate(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  uint uVar11;
  sbyte sVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined *puVar22;
  long lVar23;
  undefined8 uVar24;
  int iVar25;
  ushort *puVar26;
  undefined1 *puVar27;
  uint uVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  byte bVar33;
  ushort uVar34;
  ulong uVar35;
  byte *pbVar36;
  byte bVar37;
  undefined2 uVar38;
  uint uVar39;
  uint uVar40;
  byte *pbVar41;
  ulong uVar42;
  ulong uVar43;
  undefined8 *puVar44;
  ulong uVar45;
  byte *pbVar46;
  undefined1 *puVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  bool bVar52;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined8 *puStack_68;
  ulong uStack_60;
  undefined8 *puStack_58;
  undefined1 *puStack_50;
  ulong uStack_48;
  ulong uStack_40;
  uint uStack_34;
  
  if (param_1 == (undefined8 *)0x0) {
    return -2;
  }
  if (param_1[8] == 0) {
    return -2;
  }
  if (param_1[9] == 0) {
    return -2;
  }
  puStack_58 = (undefined8 *)param_1[7];
  if (puStack_58 == (undefined8 *)0x0) {
    return -2;
  }
  if ((undefined8 *)*puStack_58 != param_1) {
    return -2;
  }
  iVar21 = *(int *)(puStack_58 + 1);
  if (0x1f < iVar21 - 0x3f34U) {
    return -2;
  }
  puVar47 = (undefined1 *)param_1[3];
  if (puVar47 == (undefined1 *)0x0) {
    return -2;
  }
  pbVar46 = (byte *)*param_1;
  uStack_60 = (ulong)param_2;
  if ((pbVar46 == (byte *)0x0) && (*(int *)(param_1 + 1) != 0)) {
    return -2;
  }
  if (iVar21 == 0x3f3f) {
    iVar21 = 0x3f40;
    *(undefined4 *)(puStack_58 + 1) = 0x3f40;
  }
  uVar11 = *(uint *)(param_1 + 1);
  uStack_70 = *(uint *)(param_1 + 4);
  uVar32 = puStack_58[10];
  puVar3 = puStack_58 + 0x12;
  puVar1 = puStack_58 + 0xf;
  puVar4 = puStack_58 + 0xab;
  iStack_6c = 0;
  puVar5 = puStack_58 + 0x13;
  puVar6 = puStack_58 + 99;
  lVar2 = (long)puStack_58 + 0x7c;
  uVar35 = (ulong)uVar11;
  uVar31 = (ulong)*(uint *)(puStack_58 + 0xb);
  puVar44 = puStack_58;
  uVar30 = uStack_60;
  puStack_68 = param_1;
  uVar50 = uStack_70;
code_r0x001709f9:
  puVar7 = puStack_58;
  iVar25 = (int)uVar30;
  uVar49 = (uint)uVar31;
  iVar51 = (int)uStack_60;
  switch(iVar21) {
  case 0x3f34:
    uVar19 = *(uint *)(puVar44 + 2);
    if (uVar19 == 0) {
      *(undefined4 *)(puVar44 + 1) = 0x3f40;
      goto code_r0x00171752;
    }
    if (uVar49 < 0x10) {
      uVar42 = uVar31 & 0xffffffff;
      do {
        iVar21 = (int)uVar35;
        uVar35 = (ulong)(iVar21 - 1);
        if (iVar21 == 0) goto code_r0x001725a7;
        bVar33 = *pbVar46;
        uVar31 = uVar42 + 8;
        pbVar46 = pbVar46 + 1;
        uVar32 = uVar32 + ((ulong)bVar33 << (uVar42 & 0x3f));
        bVar52 = uVar42 < 8;
        uVar42 = uVar31;
      } while (bVar52);
    }
    if (((uVar19 & 2) == 0) || (uVar32 != 0x8b1f)) {
      if (puVar44[6] != 0) {
        *(undefined4 *)(puVar44[6] + 0x48) = 0xffffffff;
      }
      if (((uVar19 & 1) == 0) ||
         (0x842108421084210 <
          ((uVar32 >> 8) + (ulong)(((uint)uVar32 & 0xff) << 8)) * -0x1084210842108421)) {
        puVar22 = &UNK_005a7210;
        break;
      }
      if (((uint)uVar32 & 0xf) == 8) {
        uVar19 = (uint)(uVar32 >> 4) & 0xf;
        uVar28 = uVar19 + 8;
        uVar49 = *(uint *)(puVar44 + 7);
        if (*(uint *)(puVar44 + 7) == 0) {
          *(uint *)(puStack_58 + 7) = uVar28;
          uVar49 = uVar28;
        }
        if ((uVar19 < 8) && (uVar28 <= uVar49)) {
          *(int *)((long)puStack_58 + 0x1c) = 0x100 << uVar19;
          *(undefined4 *)(puStack_58 + 3) = 0;
          uStack_48 = uVar35;
          uStack_34 = uVar50;
          uVar24 = adler32(0,0,0);
          puVar7[4] = uVar24;
          uVar31 = 0;
          puStack_68[0xc] = uVar24;
          bVar52 = (uVar32 & 0x2000) == 0;
          uVar32 = 0;
          *(uint *)(puVar7 + 1) = bVar52 + 0x3f3d + (uint)bVar52;
          puVar44 = puVar7;
          uVar50 = uStack_34;
          goto code_r0x00170ac7;
        }
        uVar31 = (ulong)((int)uVar31 - 4);
        puStack_68[6] = &UNK_005a254a;
        uVar32 = uVar32 >> 4;
        puVar44 = puStack_58;
      }
      else {
        puStack_68[6] = &UNK_005ab779;
      }
      *(undefined4 *)(puVar44 + 1) = 0x3f51;
      uStack_48 = uVar35;
      uStack_34 = uVar50;
    }
    else {
      if (*(int *)(puVar44 + 7) == 0) {
        *(undefined4 *)(puVar44 + 7) = 0xf;
      }
      uVar32 = 0;
      uStack_48 = uVar35;
      uVar24 = crc32(0,0,0);
      puStack_58[4] = uVar24;
      uStack_74 = CONCAT22(uStack_74._2_2_,0x8b1f);
      uVar24 = crc32(uVar24,&uStack_74,2);
      uVar31 = 0;
      puStack_58[4] = uVar24;
      *(undefined4 *)(puStack_58 + 1) = 0x3f35;
      puVar44 = puStack_58;
      uVar30 = uStack_60;
    }
code_r0x00170ac7:
    iVar21 = *(int *)(puVar44 + 1);
    uVar35 = uStack_48;
    param_1 = puStack_68;
    goto code_r0x001709f9;
  case 0x3f35:
    if (uVar49 < 0x10) {
      uVar42 = uVar31 & 0xffffffff;
      do {
        iVar21 = (int)uVar35;
        uVar35 = (ulong)(iVar21 - 1);
        if (iVar21 == 0) goto code_r0x001725cd;
        bVar33 = *pbVar46;
        uVar31 = uVar42 + 8;
        pbVar46 = pbVar46 + 1;
        uVar32 = uVar32 + ((ulong)bVar33 << (uVar42 & 0x3f));
        bVar52 = uVar42 < 8;
        uVar42 = uVar31;
      } while (bVar52);
    }
    *(uint *)(puVar44 + 3) = (uint)uVar32;
    if ((char)uVar32 == '\b') {
      if ((uVar32 & 0xe000) == 0) {
        if ((uint *)puVar44[6] != (uint *)0x0) {
          *(uint *)puVar44[6] = (uint)uVar32 >> 8 & 1;
        }
        if (((uVar32 & 0x200) != 0) && ((*(byte *)(puVar44 + 2) & 4) != 0)) {
          uStack_74 = CONCAT22(uStack_74._2_2_,(short)uVar32);
          puStack_50 = puVar47;
          uVar24 = crc32(puVar44[4],&uStack_74,2);
          puStack_58[4] = uVar24;
          param_1 = puStack_68;
          puVar44 = puStack_58;
          puVar47 = puStack_50;
        }
        *(undefined4 *)(puVar44 + 1) = 0x3f36;
        uVar31 = 0;
        uVar32 = 0;
        goto code_r0x00171dac;
      }
      puVar22 = &UNK_00595c37;
    }
    else {
      puVar22 = &UNK_005ab779;
    }
    break;
  case 0x3f36:
    if (uVar49 < 0x20) {
code_r0x00171dac:
      uVar31 = uVar31 & 0xffffffff;
      do {
        iVar21 = (int)uVar35;
        uVar35 = (ulong)(iVar21 - 1);
        if (iVar21 == 0) goto code_r0x001725a0;
        bVar33 = *pbVar46;
        pbVar46 = pbVar46 + 1;
        uVar32 = uVar32 + ((ulong)bVar33 << (uVar31 & 0x3f));
        bVar52 = uVar31 < 0x18;
        uVar31 = uVar31 + 8;
      } while (bVar52);
    }
    if (puVar44[6] != 0) {
      *(ulong *)(puVar44[6] + 8) = uVar32;
    }
    if (((*(byte *)((long)puVar44 + 0x19) & 2) != 0) && ((*(byte *)(puVar44 + 2) & 4) != 0)) {
      uStack_74 = (undefined4)uVar32;
      puStack_50 = puVar47;
      uVar24 = crc32(puVar44[4],&uStack_74,4);
      puStack_58[4] = uVar24;
      param_1 = puStack_68;
      puVar44 = puStack_58;
      puVar47 = puStack_50;
    }
    *(undefined4 *)(puVar44 + 1) = 0x3f37;
    uVar31 = 0;
    uVar32 = 0;
code_r0x00171e3c:
    uVar31 = uVar31 & 0xffffffff;
    do {
      iVar21 = (int)uVar35;
      uVar35 = (ulong)(iVar21 - 1);
      if (iVar21 == 0) goto code_r0x001725a0;
      bVar33 = *pbVar46;
      pbVar46 = pbVar46 + 1;
      uVar32 = uVar32 + ((ulong)bVar33 << (uVar31 & 0x3f));
      bVar52 = uVar31 < 8;
      uVar31 = uVar31 + 8;
    } while (bVar52);
    goto code_r0x00171e65;
  case 0x3f37:
    if (uVar49 < 0x10) goto code_r0x00171e3c;
code_r0x00171e65:
    lVar23 = puVar44[6];
    if (lVar23 != 0) {
      *(uint *)(lVar23 + 0x10) = (uint)uVar32 & 0xff;
      *(int *)(lVar23 + 0x14) = (int)(uVar32 >> 8);
    }
    if (((*(byte *)((long)puVar44 + 0x19) & 2) != 0) && ((*(byte *)(puVar44 + 2) & 4) != 0)) {
      uStack_74 = CONCAT22(uStack_74._2_2_,(short)uVar32);
      puStack_50 = puVar47;
      uVar24 = crc32(puVar44[4],&uStack_74,2);
      puStack_58[4] = uVar24;
      param_1 = puStack_68;
      puVar44 = puStack_58;
      puVar47 = puStack_50;
    }
    *(undefined4 *)(puVar44 + 1) = 0x3f38;
    uVar32 = 0;
    uVar31 = 0;
    uVar49 = 0;
    uVar19 = *(uint *)(puVar44 + 3);
    if ((uVar19 & 0x400) == 0) {
code_r0x00171eec:
      if (puVar44[6] != 0) {
        *(undefined8 *)(puVar44[6] + 0x18) = 0;
      }
    }
    else {
code_r0x00171f06:
      uVar31 = uVar31 & 0xffffffff;
      do {
        iVar21 = (int)uVar35;
        uVar35 = (ulong)(iVar21 - 1);
        if (iVar21 == 0) goto code_r0x001725a0;
        bVar33 = *pbVar46;
        pbVar46 = pbVar46 + 1;
        uVar32 = uVar32 + ((ulong)bVar33 << (uVar31 & 0x3f));
        bVar52 = uVar31 < 8;
        uVar31 = uVar31 + 8;
      } while (bVar52);
code_r0x00171f2f:
      *(int *)((long)puVar44 + 0x5c) = (int)uVar32;
      if (puVar44[6] != 0) {
        *(int *)(puVar44[6] + 0x20) = (int)uVar32;
      }
      if (((uVar19 & 0x200) != 0) && ((*(byte *)(puVar44 + 2) & 4) != 0)) {
        uStack_74 = CONCAT22(uStack_74._2_2_,(short)uVar32);
        puStack_50 = puVar47;
        uVar24 = crc32(puVar44[4],&uStack_74,2);
        puStack_58[4] = uVar24;
        param_1 = puStack_68;
        puVar44 = puStack_58;
        puVar47 = puStack_50;
      }
      uVar32 = 0;
      uVar49 = 0;
    }
    uVar31 = (ulong)uVar49;
    *(undefined4 *)(puVar44 + 1) = 0x3f39;
code_r0x00171f9c:
    uVar49 = *(uint *)(puVar44 + 3);
    if ((uVar49 & 0x400) != 0) {
      uVar19 = *(uint *)((long)puVar44 + 0x5c);
      uVar39 = (uint)uVar35;
      uVar28 = uVar39;
      if (uVar19 < uVar39) {
        uVar28 = uVar19;
      }
      if (uVar28 != 0) {
        lVar23 = puVar44[6];
        puStack_50 = puVar47;
        uStack_34 = uVar50;
        if ((lVar23 != 0) && (*(long *)(lVar23 + 0x18) != 0)) {
          uVar40 = *(uint *)(lVar23 + 0x24);
          uVar19 = *(int *)(lVar23 + 0x20) - uVar19;
          if (uVar19 <= uVar40 && uVar40 - uVar19 != 0) {
            uVar49 = uVar40 - uVar19;
            if (uVar19 + uVar28 <= uVar40) {
              uVar49 = uVar28;
            }
            uStack_40 = uVar31;
            (*(code *)PTR_memcpy_0058b460)(*(long *)(lVar23 + 0x18) + (ulong)uVar19,pbVar46,uVar49);
            uVar49 = *(uint *)(puStack_58 + 3);
            param_1 = puStack_68;
            uVar31 = uStack_40;
            puVar44 = puStack_58;
          }
        }
        if (((uVar49 & 0x200) != 0) && ((*(byte *)(puVar44 + 2) & 4) != 0)) {
          uStack_40 = uVar31;
          uVar24 = crc32(puVar44[4],pbVar46,uVar28);
          puStack_58[4] = uVar24;
          param_1 = puStack_68;
          uVar31 = uStack_40;
          puVar44 = puStack_58;
        }
        uVar35 = (ulong)(uVar39 - uVar28);
        pbVar46 = pbVar46 + uVar28;
        uVar19 = *(int *)((long)puVar44 + 0x5c) - uVar28;
        *(uint *)((long)puVar44 + 0x5c) = uVar19;
        puVar47 = puStack_50;
        uVar50 = uStack_34;
      }
      iVar51 = iVar25;
      if (uVar19 != 0) goto code_r0x0017267f;
    }
    *(undefined4 *)((long)puVar44 + 0x5c) = 0;
    *(undefined4 *)(puVar44 + 1) = 0x3f3a;
code_r0x0017209c:
    if ((*(byte *)((long)puVar44 + 0x19) & 8) != 0) {
      if ((int)uVar35 == 0) {
code_r0x001725a0:
        uVar35 = 0;
        iVar51 = iVar25;
      }
      else {
        uVar30 = 0;
        do {
          bVar33 = pbVar46[uVar30];
          lVar23 = puVar44[6];
          if ((lVar23 != 0) && (lVar29 = *(long *)(lVar23 + 0x28), lVar29 != 0)) {
            uVar49 = *(uint *)((long)puVar44 + 0x5c);
            if (uVar49 < *(uint *)(lVar23 + 0x30)) {
              *(uint *)((long)puVar44 + 0x5c) = uVar49 + 1;
              *(byte *)(lVar29 + (ulong)uVar49) = bVar33;
            }
          }
          uVar30 = uVar30 + 1;
        } while ((bVar33 != 0) && (uVar30 < (uVar35 & 0xffffffff)));
        uVar42 = uVar35;
        puStack_50 = puVar47;
        uStack_34 = uVar50;
        if (((*(byte *)((long)puVar44 + 0x19) & 2) != 0) && ((*(byte *)(puVar44 + 2) & 4) != 0)) {
          uStack_48 = uVar35;
          uStack_40 = uVar31;
          uVar24 = crc32(puVar44[4],pbVar46,uVar30 & 0xffffffff);
          puStack_58[4] = uVar24;
          uVar42 = uStack_48;
          param_1 = puStack_68;
          uVar31 = uStack_40;
          puVar44 = puStack_58;
        }
        iVar21 = (int)uVar42;
        if (bVar33 == 0) {
          pbVar46 = pbVar46 + uVar30;
          uVar35 = (uVar35 & 0xffffffff) - uVar30 & 0xffffffff;
          puVar47 = puStack_50;
          uVar30 = uStack_60;
          uVar50 = uStack_34;
          goto code_r0x0017216d;
        }
code_r0x00172652:
        pbVar46 = pbVar46 + uVar30;
        uVar35 = (ulong)(uint)(iVar21 - (int)uVar30);
        iVar51 = (int)uStack_60;
        puVar47 = puStack_50;
        uVar50 = uStack_34;
      }
      goto code_r0x0017267f;
    }
    if (puVar44[6] != 0) {
      *(undefined8 *)(puVar44[6] + 0x28) = 0;
    }
code_r0x0017216d:
    *(undefined4 *)((long)puVar44 + 0x5c) = 0;
    *(undefined4 *)(puVar44 + 1) = 0x3f3b;
code_r0x0017217d:
    iVar25 = (int)uVar30;
    if ((*(byte *)((long)puVar44 + 0x19) & 0x10) == 0) {
      if (puVar44[6] != 0) {
        *(undefined8 *)(puVar44[6] + 0x38) = 0;
      }
    }
    else {
      if ((int)uVar35 == 0) goto code_r0x001725a0;
      uVar30 = 0;
      do {
        bVar33 = pbVar46[uVar30];
        lVar23 = puVar44[6];
        if ((lVar23 != 0) && (lVar29 = *(long *)(lVar23 + 0x38), lVar29 != 0)) {
          uVar49 = *(uint *)((long)puVar44 + 0x5c);
          if (uVar49 < *(uint *)(lVar23 + 0x40)) {
            *(uint *)((long)puVar44 + 0x5c) = uVar49 + 1;
            *(byte *)(lVar29 + (ulong)uVar49) = bVar33;
          }
        }
        uVar30 = uVar30 + 1;
      } while ((bVar33 != 0) && (uVar30 < (uVar35 & 0xffffffff)));
      uVar42 = uVar35;
      puStack_50 = puVar47;
      uStack_34 = uVar50;
      if (((*(byte *)((long)puVar44 + 0x19) & 2) != 0) && ((*(byte *)(puVar44 + 2) & 4) != 0)) {
        uStack_48 = uVar35;
        uStack_40 = uVar31;
        uVar24 = crc32(puVar44[4],pbVar46,uVar30 & 0xffffffff);
        puStack_58[4] = uVar24;
        uVar42 = uStack_48;
        param_1 = puStack_68;
        uVar31 = uStack_40;
        puVar44 = puStack_58;
      }
      iVar21 = (int)uVar42;
      if (bVar33 != 0) goto code_r0x00172652;
      pbVar46 = pbVar46 + uVar30;
      uVar35 = (uVar35 & 0xffffffff) - uVar30 & 0xffffffff;
      puVar47 = puStack_50;
      uVar30 = uStack_60;
      uVar50 = uStack_34;
    }
    *(undefined4 *)(puVar44 + 1) = 0x3f3c;
code_r0x00172256:
    iVar25 = (int)uVar30;
    if ((*(uint *)(puVar44 + 3) & 0x200) != 0) {
      if ((uint)uVar31 < 0x10) {
        uVar42 = uVar31 & 0xffffffff;
        do {
          iVar21 = (int)uVar35;
          uVar35 = (ulong)(iVar21 - 1);
          if (iVar21 == 0) goto code_r0x001725a7;
          bVar33 = *pbVar46;
          uVar31 = uVar42 + 8;
          pbVar46 = pbVar46 + 1;
          uVar32 = uVar32 + ((ulong)bVar33 << (uVar42 & 0x3f));
          bVar52 = uVar42 < 8;
          uVar42 = uVar31;
        } while (bVar52);
      }
      if (((*(byte *)(puVar44 + 2) & 4) != 0) && (uVar32 != *(ushort *)(puVar44 + 4))) {
        puVar22 = &UNK_005adc61;
        break;
      }
      uVar32 = 0;
      uVar31 = 0;
    }
    lVar23 = puVar44[6];
    if (lVar23 != 0) {
      *(uint *)(lVar23 + 0x44) = *(uint *)(puVar44 + 3) >> 9 & 1;
      *(undefined4 *)(lVar23 + 0x48) = 1;
    }
    puStack_50 = puVar47;
    uStack_48 = uVar35;
    uVar24 = crc32(0,0,0);
    puStack_58[4] = uVar24;
    puStack_68[0xc] = uVar24;
    *(undefined4 *)(puStack_58 + 1) = 0x3f3f;
    param_1 = puStack_68;
    puVar44 = puStack_58;
    puVar27 = puStack_50;
code_r0x00172302:
    iVar21 = *(int *)(puVar44 + 1);
    uVar35 = uStack_48;
    puVar47 = puVar27;
    goto code_r0x001709f9;
  case 0x3f38:
    uVar19 = *(uint *)(puVar44 + 3);
    if ((uVar19 & 0x400) != 0) {
      if (uVar49 < 0x10) goto code_r0x00171f06;
      goto code_r0x00171f2f;
    }
    goto code_r0x00171eec;
  case 0x3f39:
    goto code_r0x00171f9c;
  case 0x3f3a:
    goto code_r0x0017209c;
  case 0x3f3b:
    goto code_r0x0017217d;
  case 0x3f3c:
    goto code_r0x00172256;
  case 0x3f3d:
    if (uVar49 < 0x20) {
      uVar31 = uVar31 & 0xffffffff;
      do {
        iVar21 = (int)uVar35;
        uVar35 = (ulong)(iVar21 - 1);
        if (iVar21 == 0) goto code_r0x001725a0;
        bVar33 = *pbVar46;
        pbVar46 = pbVar46 + 1;
        uVar32 = uVar32 + ((ulong)bVar33 << (uVar31 & 0x3f));
        bVar52 = uVar31 < 0x18;
        uVar31 = uVar31 + 8;
      } while (bVar52);
    }
    uVar49 = (uint)uVar32;
    uVar32 = (ulong)(uVar49 >> 0x18 | (uVar49 & 0xff0000) >> 8 | (uVar49 & 0xff00) << 8 |
                    uVar49 << 0x18);
    uVar31 = 0;
    puVar44[4] = uVar32;
    param_1[0xc] = uVar32;
    uVar32 = 0;
    *(undefined4 *)(puVar44 + 1) = 0x3f3e;
  case 0x3f3e:
    if (*(int *)((long)puVar44 + 0x14) == 0) {
      param_1[3] = puVar47;
      *(uint *)(param_1 + 4) = uVar50;
      *param_1 = pbVar46;
      *(int *)(param_1 + 1) = (int)uVar35;
      puVar44[10] = uVar32;
      *(int *)(puVar44 + 0xb) = (int)uVar31;
      return 2;
    }
    puStack_50 = puVar47;
    uStack_48 = uVar35;
    uStack_34 = uVar50;
    uVar24 = adler32(0,0,0);
    puStack_58[4] = uVar24;
    puStack_68[0xc] = uVar24;
    *(undefined4 *)(puStack_58 + 1) = 0x3f3f;
    uVar35 = uStack_48;
    param_1 = puStack_68;
    puVar44 = puStack_58;
    puVar47 = puStack_50;
    uVar50 = uStack_34;
code_r0x00170d6b:
    iVar51 = iVar25;
    if (param_2 - 5 < 2) goto code_r0x0017267f;
code_r0x00170d78:
    uVar49 = (uint)uVar31;
    if (*(int *)((long)puVar44 + 0xc) == 0) {
      if (uVar49 < 3) {
        if ((int)uVar35 != 0) {
          bVar33 = *pbVar46;
          uVar35 = (ulong)((int)uVar35 - 1);
          pbVar46 = pbVar46 + 1;
          uVar49 = uVar49 | 8;
          uVar32 = uVar32 + ((ulong)bVar33 << (uVar31 & 0x3f));
          goto code_r0x00170dc7;
        }
        goto code_r0x001725a0;
      }
code_r0x00170dc7:
      *(uint *)((long)puVar44 + 0xc) = (uint)uVar32 & 1;
      uVar19 = (uint)(uVar32 >> 1) & 3;
      if ((uVar32 >> 1 & 3) == 0) {
        uVar20 = 0x3f41;
code_r0x001717d7:
        *(undefined4 *)(puVar44 + 1) = uVar20;
      }
      else {
        if (uVar19 == 2) {
          uVar20 = 0x3f44;
          goto code_r0x001717d7;
        }
        if (uVar19 != 1) {
          param_1[6] = &UNK_0059ee03;
          uVar20 = 0x3f51;
          goto code_r0x001717d7;
        }
        puStack_50 = puVar47;
        uStack_34 = uVar50;
        inflate_fixed(puVar44);
        *(undefined4 *)(puStack_58 + 1) = 0x3f47;
        param_1 = puStack_68;
        puVar44 = puStack_58;
        puVar47 = puStack_50;
        uVar50 = uStack_34;
        if (iVar25 == 6) {
          uVar32 = uVar32 >> 3;
          uVar31 = (ulong)(uVar49 - 3);
          iVar51 = iVar25;
          goto code_r0x0017267f;
        }
      }
      iVar21 = *(int *)(puVar44 + 1);
      uVar32 = uVar32 >> 3;
      uVar31 = (ulong)(uVar49 - 3);
    }
    else {
      *(undefined4 *)(puVar44 + 1) = 0x3f4e;
      bVar33 = (byte)uVar31;
      uVar31 = (ulong)(uVar49 & 0xfffffff8);
      iVar21 = *(int *)(puVar44 + 1);
      uVar32 = uVar32 >> (bVar33 & 7);
    }
    goto code_r0x001709f9;
  case 0x3f3f:
    goto code_r0x00170d6b;
  case 0x3f40:
    goto code_r0x00170d78;
  case 0x3f41:
    uVar32 = uVar32 >> ((byte)uVar31 & 7);
    if ((uVar49 & 0xfffffff8) < 0x20) {
      uVar31 = (ulong)(uVar49 & 0xfffffff8);
      do {
        iVar21 = (int)uVar35;
        uVar35 = (ulong)(iVar21 - 1);
        if (iVar21 == 0) goto code_r0x001725a0;
        bVar33 = *pbVar46;
        pbVar46 = pbVar46 + 1;
        uVar32 = uVar32 + ((ulong)bVar33 << (uVar31 & 0x3f));
        uVar42 = uVar31 + 8;
        bVar52 = uVar31 < 0x18;
        uVar31 = uVar42;
      } while (bVar52);
      uVar31 = uVar42 & 0xffffffff;
    }
    else {
      uVar31 = (ulong)(uVar49 & 0xfffffff8);
    }
    if ((uVar32 >> 0x10 ^ uVar32 & 0xffff) == 0xffff) {
      uVar49 = (uint)uVar32;
      uVar32 = 0;
      uVar31 = 0;
      *(uint *)((long)puVar44 + 0x5c) = uVar49 & 0xffff;
      *(undefined4 *)(puVar44 + 1) = 0x3f42;
      if (iVar25 != 6) goto code_r0x001712a4;
      uVar32 = 0;
      uVar31 = 0;
      goto code_r0x0017267f;
    }
    puVar22 = &UNK_0059165c;
    break;
  case 0x3f42:
code_r0x001712a4:
    *(undefined4 *)(puVar44 + 1) = 0x3f43;
    goto code_r0x001712b2;
  case 0x3f43:
code_r0x001712b2:
    uVar49 = *(uint *)((long)puVar44 + 0x5c);
    if (uVar49 == 0) {
      *(undefined4 *)(puVar44 + 1) = 0x3f3f;
    }
    else {
      if ((uint)uVar35 <= uVar49) {
        uVar49 = (uint)uVar35;
      }
      if (uVar50 <= uVar49) {
        uVar49 = uVar50;
      }
      if (uVar49 == 0) goto code_r0x0017267f;
      puStack_50 = (undefined1 *)(ulong)uVar49;
      uStack_48 = uVar35;
      uStack_40 = uVar31;
      (*(code *)PTR_memcpy_0058b460)(puVar47,pbVar46);
      uVar50 = uVar50 - uVar49;
      *(int *)((long)puStack_58 + 0x5c) = *(int *)((long)puStack_58 + 0x5c) - uVar49;
      uVar35 = (ulong)((int)uStack_48 - uVar49);
      pbVar46 = pbVar46 + (long)puStack_50;
      puVar47 = puVar47 + (long)puStack_50;
      param_1 = puStack_68;
      uVar31 = uStack_40;
      puVar44 = puStack_58;
    }
    iVar21 = *(int *)(puVar44 + 1);
    uVar30 = uStack_60;
    goto code_r0x001709f9;
  case 0x3f44:
    if (uVar49 < 0xe) {
      uVar42 = uVar31 & 0xffffffff;
      do {
        iVar21 = (int)uVar35;
        uVar35 = (ulong)(iVar21 - 1);
        if (iVar21 == 0) goto code_r0x001725cd;
        bVar33 = *pbVar46;
        uVar31 = uVar42 + 8;
        pbVar46 = pbVar46 + 1;
        uVar32 = uVar32 + ((ulong)bVar33 << (uVar42 & 0x3f));
        bVar52 = uVar42 < 6;
        uVar42 = uVar31;
      } while (bVar52);
    }
    uVar28 = (uint)uVar32;
    uVar31 = (ulong)((int)uVar31 - 0xe);
    *(uint *)((long)puVar44 + 0x84) = (uVar28 & 0x1f) + 0x101;
    uVar19 = uVar28 >> 5 & 0x1f;
    *(uint *)(puVar44 + 0x11) = uVar19 + 1;
    uVar32 = uVar32 >> 0xe;
    uVar49 = (uVar28 >> 10 & 0xf) + 4;
    *(uint *)(puVar44 + 0x10) = uVar49;
    if (((uVar28 & 0x1f) < 0x1e) && (uVar19 < 0x1e)) {
      *(undefined4 *)((long)puVar44 + 0x8c) = 0;
      *(undefined4 *)(puVar44 + 1) = 0x3f45;
      uVar19 = 0;
code_r0x00170e71:
      lVar23 = 0;
      do {
        uVar28 = (uint)uVar31;
        if (uVar28 < 3) {
          if ((int)uVar35 == 0) {
            uVar35 = 0;
            iVar51 = iVar25;
            puStack_50 = puVar47;
            uStack_34 = uVar50;
            goto code_r0x0017267f;
          }
          bVar33 = *pbVar46;
          uVar35 = (ulong)((int)uVar35 - 1);
          pbVar46 = pbVar46 + 1;
          uVar28 = uVar28 | 8;
          uVar32 = uVar32 + ((ulong)bVar33 << (uVar31 & 0x3f));
        }
        uVar31 = (ulong)(uVar28 - 3);
        uVar30 = uVar32 >> 3;
        *(uint *)((long)puVar44 + 0x8c) = uVar19 + 1 + (int)lVar23;
        lVar29 = lVar23 * 2;
        lVar23 = lVar23 + 1;
        *(ushort *)
         ((long)puStack_58 +
         (ulong)*(ushort *)(inflate_order + (ulong)uVar19 * 2 + lVar29) * 2 + 0x98) =
             (ushort)uVar32 & 7;
        uVar32 = uVar30;
        puVar44 = puStack_58;
        uVar28 = uVar49;
      } while ((ulong)uVar49 - (ulong)uVar19 != lVar23);
      goto code_r0x001710c2;
    }
    puVar22 = &UNK_0059ba66;
    break;
  case 0x3f45:
    uVar49 = *(uint *)(puVar44 + 0x10);
    uVar19 = *(uint *)((long)puVar44 + 0x8c);
    uVar28 = uVar19;
    if (uVar19 < uVar49) goto code_r0x00170e71;
code_r0x001710c2:
    if (uVar28 < 0x13) {
      uVar30 = (ulong)uVar28;
      puVar26 = (ushort *)(inflate_order + uVar30 * 2);
      do {
        uVar30 = uVar30 + 1;
        uVar34 = *puVar26;
        puVar26 = puVar26 + 1;
        *(undefined2 *)((long)puVar44 + (ulong)uVar34 * 2 + 0x98) = 0;
      } while ((int)uVar30 != 0x13);
      *(undefined4 *)((long)puVar44 + 0x8c) = 0x13;
    }
    puVar44[0x12] = puVar4;
    puVar44[0xe] = puVar4;
    puVar44[0xd] = puVar4;
    *(undefined4 *)(puVar44 + 0xf) = 7;
    puStack_50 = puVar47;
    uStack_40 = uVar31;
    uStack_34 = uVar50;
    iStack_6c = inflate_table(0,puVar5,0x13,puVar3,puVar1,puVar6);
    param_1 = puStack_68;
    if (iStack_6c == 0) {
      puVar27 = (undefined1 *)0x0;
      *(undefined4 *)((long)puVar44 + 0x8c) = 0;
      *(undefined4 *)(puVar44 + 1) = 0x3f46;
      iStack_6c = 0;
      goto code_r0x00171378;
    }
    puStack_68[6] = &UNK_005af079;
    *(undefined4 *)(puVar44 + 1) = 0x3f51;
    iVar21 = *(int *)(puVar44 + 1);
    uVar31 = uStack_40;
    uVar30 = uStack_60;
    uVar50 = uStack_34;
    goto code_r0x001709f9;
  case 0x3f46:
    puVar27 = (undefined1 *)(ulong)*(uint *)((long)puVar44 + 0x8c);
    uStack_40 = uVar31;
    uStack_34 = uVar50;
code_r0x00171378:
    iVar21 = *(int *)((long)puVar44 + 0x84);
    uVar49 = *(int *)(puVar44 + 0x11) + iVar21;
    uStack_48 = CONCAT44(uStack_48._4_4_,uVar49);
    uVar30 = uStack_60;
    uVar50 = uStack_34;
    if ((uint)puVar27 < uVar49) {
      lVar23 = puVar44[0xd];
      uVar28 = ~(-1 << (*(byte *)(puVar44 + 0xf) & 0x1f));
      uVar31 = uVar35;
      puStack_50 = puVar27;
      do {
        uVar42 = (ulong)(uVar28 & (uint)uVar32);
        bVar33 = *(byte *)(lVar23 + 1 + uVar42 * 4);
        pbVar36 = pbVar46;
        iVar51 = (int)uStack_60;
        if ((uint)uStack_40 < (uint)bVar33) {
          uVar43 = uStack_40 & 0xffffffff;
          uVar35 = uVar31 & 0xffffffff;
          do {
            iVar25 = (int)uVar35;
            uVar35 = (ulong)(iVar25 - 1);
            if (iVar25 == 0) {
              uVar35 = 0;
              pbVar46 = pbVar46 + (uVar31 & 0xffffffff);
              uVar31 = (ulong)((uint)uStack_40 + (int)uVar31 * 8);
              goto code_r0x0017267f;
            }
            bVar33 = *pbVar36;
            pbVar36 = pbVar36 + 1;
            uVar42 = uVar43 & 0x3f;
            uVar43 = uVar43 + 8;
            uVar32 = uVar32 + ((ulong)bVar33 << uVar42);
            uVar42 = (ulong)(uVar28 & (uint)uVar32);
            bVar33 = *(byte *)(lVar23 + 1 + uVar42 * 4);
          } while (uVar43 < bVar33);
        }
        else {
          uVar35 = uVar31 & 0xffffffff;
          uVar43 = uStack_40;
        }
        uStack_40 = uVar43;
        pbVar46 = pbVar36;
        uVar31 = (ulong)bVar33;
        uVar19 = (uint)bVar33;
        uVar34 = *(ushort *)(lVar23 + 2 + uVar42 * 4);
        uVar40 = (uint)uStack_40;
        uVar39 = (uint)puStack_50;
        if (uVar34 < 0x10) {
          uVar31 = uVar32 >> (uVar31 & 0x3f);
          uStack_40 = (ulong)(uVar40 - uVar19);
          uVar39 = uVar39 + 1;
          *(uint *)((long)puVar44 + 0x8c) = uVar39;
          *(ushort *)((long)puVar44 + (long)puStack_50 * 2 + 0x98) = uVar34;
        }
        else {
          if (uVar34 == 0x10) {
            if (uVar40 < uVar19 + 2) {
              uStack_40 = uStack_40 & 0xffffffff;
              do {
                iVar25 = (int)uVar35;
                uVar35 = (ulong)(iVar25 - 1);
                if (iVar25 == 0) goto code_r0x0017263b;
                bVar33 = *pbVar46;
                pbVar46 = pbVar46 + 1;
                uVar42 = uStack_40 & 0x3f;
                uStack_40 = uStack_40 + 8;
                uVar32 = uVar32 + ((ulong)bVar33 << uVar42);
                puVar44 = puStack_58;
              } while (uStack_40 < uVar19 + 2);
            }
            uVar32 = uVar32 >> (uVar31 & 0x3f);
            uVar19 = (int)uStack_40 - uVar19;
            if (uVar39 == 0) {
              param_1[6] = &UNK_0058e254;
              *(undefined4 *)(puVar44 + 1) = 0x3f51;
              iVar21 = *(int *)(puVar44 + 1);
              uVar31 = (ulong)uVar19;
              goto code_r0x001709f9;
            }
            uVar19 = uVar19 - 2;
            uVar31 = uVar32 >> 2;
            uVar38 = *(undefined2 *)((long)puVar44 + (ulong)(uVar39 - 1) * 2 + 0x98);
            uVar40 = ((uint)uVar32 & 3) + 3;
          }
          else {
            if (uVar34 == 0x11) {
              if (uVar40 < uVar19 + 3) {
                uStack_40 = uStack_40 & 0xffffffff;
                do {
                  iVar25 = (int)uVar35;
                  uVar35 = (ulong)(iVar25 - 1);
                  if (iVar25 == 0) goto code_r0x0017263b;
                  bVar33 = *pbVar46;
                  pbVar46 = pbVar46 + 1;
                  uVar42 = uStack_40 & 0x3f;
                  uStack_40 = uStack_40 + 8;
                  uVar32 = uVar32 + ((ulong)bVar33 << uVar42);
                  puVar44 = puStack_58;
                } while (uStack_40 < uVar19 + 3);
              }
              uVar32 = uVar32 >> (uVar31 & 0x3f);
              uVar31 = uVar32 >> 3;
              uVar40 = ((uint)uVar32 & 7) + 3;
              uVar19 = ((int)uStack_40 - uVar19) - 3;
            }
            else {
              if (uVar40 < uVar19 + 7) {
                uStack_40 = uStack_40 & 0xffffffff;
                do {
                  iVar25 = (int)uVar35;
                  uVar35 = (ulong)(iVar25 - 1);
                  if (iVar25 == 0) goto code_r0x0017263b;
                  bVar33 = *pbVar46;
                  pbVar46 = pbVar46 + 1;
                  uVar42 = uStack_40 & 0x3f;
                  uStack_40 = uStack_40 + 8;
                  uVar32 = uVar32 + ((ulong)bVar33 << uVar42);
                  puVar44 = puStack_58;
                } while (uStack_40 < uVar19 + 7);
              }
              uVar32 = uVar32 >> (uVar31 & 0x3f);
              uVar31 = uVar32 >> 7;
              uVar40 = ((uint)uVar32 & 0x7f) + 0xb;
              uVar19 = ((int)uStack_40 - uVar19) - 7;
            }
            uVar38 = 0;
          }
          uStack_40 = (ulong)uVar19;
          uVar19 = (uint)uVar35;
          if (uVar49 < uVar40 + uVar39) {
            puVar22 = &UNK_0058e254;
            uVar32 = uVar31;
            goto code_r0x001717f3;
          }
          if ((uVar40 < 0x40) || (puVar44 = puStack_58, -uVar40 < uVar39)) {
code_r0x0017168d:
            do {
              uVar32 = (ulong)uVar39;
              uVar39 = uVar39 + 1;
              uVar40 = uVar40 - 1;
              *(undefined2 *)((long)puVar44 + uVar32 * 2 + 0x98) = uVar38;
            } while (uVar40 != 0);
          }
          else {
            uVar48 = uVar40 & 0xffffffc0;
            uVar39 = uVar39 + uVar48;
            uVar19 = uVar48;
            do {
              uVar19 = uVar19 - 0x40;
              puVar8 = (undefined2 *)((long)puStack_58 + (long)puStack_50 * 2 + 0x98);
              *puVar8 = uVar38;
              puVar8[1] = uVar38;
              puVar8[2] = uVar38;
              puVar8[3] = uVar38;
              puVar8[4] = uVar38;
              puVar8[5] = uVar38;
              puVar8[6] = uVar38;
              puVar8[7] = uVar38;
              puVar8[8] = uVar38;
              puVar8[9] = uVar38;
              puVar8[10] = uVar38;
              puVar8[0xb] = uVar38;
              puVar8[0xc] = uVar38;
              puVar8[0xd] = uVar38;
              puVar8[0xe] = uVar38;
              puVar8[0xf] = uVar38;
              puVar8 = (undefined2 *)((long)puStack_58 + (long)puStack_50 * 2 + 0xb8);
              *puVar8 = uVar38;
              puVar8[1] = uVar38;
              puVar8[2] = uVar38;
              puVar8[3] = uVar38;
              puVar8[4] = uVar38;
              puVar8[5] = uVar38;
              puVar8[6] = uVar38;
              puVar8[7] = uVar38;
              puVar8[8] = uVar38;
              puVar8[9] = uVar38;
              puVar8[10] = uVar38;
              puVar8[0xb] = uVar38;
              puVar8[0xc] = uVar38;
              puVar8[0xd] = uVar38;
              puVar8[0xe] = uVar38;
              puVar8[0xf] = uVar38;
              puVar8 = (undefined2 *)((long)puStack_58 + (long)puStack_50 * 2 + 0xd8);
              *puVar8 = uVar38;
              puVar8[1] = uVar38;
              puVar8[2] = uVar38;
              puVar8[3] = uVar38;
              puVar8[4] = uVar38;
              puVar8[5] = uVar38;
              puVar8[6] = uVar38;
              puVar8[7] = uVar38;
              puVar8[8] = uVar38;
              puVar8[9] = uVar38;
              puVar8[10] = uVar38;
              puVar8[0xb] = uVar38;
              puVar8[0xc] = uVar38;
              puVar8[0xd] = uVar38;
              puVar8[0xe] = uVar38;
              puVar8[0xf] = uVar38;
              puVar8 = (undefined2 *)((long)puStack_58 + (long)puStack_50 * 2 + 0xf8);
              *puVar8 = uVar38;
              puVar8[1] = uVar38;
              puVar8[2] = uVar38;
              puVar8[3] = uVar38;
              puVar8[4] = uVar38;
              puVar8[5] = uVar38;
              puVar8[6] = uVar38;
              puVar8[7] = uVar38;
              puVar8[8] = uVar38;
              puVar8[9] = uVar38;
              puVar8[10] = uVar38;
              puVar8[0xb] = uVar38;
              puVar8[0xc] = uVar38;
              puVar8[0xd] = uVar38;
              puVar8[0xe] = uVar38;
              puVar8[0xf] = uVar38;
              puStack_50 = (undefined1 *)(ulong)((int)puStack_50 + 0x40);
            } while (uVar19 != 0);
            bVar52 = uVar40 != uVar48;
            uVar40 = uVar40 & 0x3f;
            if (bVar52) goto code_r0x0017168d;
          }
          *(uint *)((long)puVar44 + 0x8c) = uVar39;
        }
        uVar19 = (uint)uVar35;
        puStack_50 = (undefined1 *)(ulong)uVar39;
        uVar32 = uVar31;
        uVar31 = uVar35;
      } while (uVar39 < uVar49);
    }
    else {
      uVar19 = (uint)uVar35;
    }
    if (*(short *)(puVar44 + 0x53) == 0) {
      puVar22 = &UNK_005a7227;
code_r0x001717f3:
      param_1[6] = puVar22;
      *(undefined4 *)(puVar44 + 1) = 0x3f51;
      iVar21 = *(int *)(puVar44 + 1);
      uVar35 = (ulong)uVar19;
      uVar31 = uStack_40;
    }
    else {
      uStack_48 = CONCAT44(uStack_48._4_4_,uVar19);
      puVar44[0x12] = puVar4;
      puVar44[0xd] = puVar4;
      *(undefined4 *)(puVar44 + 0xf) = 9;
      iVar21 = inflate_table(1,puVar5,iVar21,puVar3,puVar1,puVar6);
      if (iVar21 == 0) {
        puVar44[0xe] = puVar44[0x12];
        *(undefined4 *)((long)puVar44 + 0x7c) = 6;
        iStack_6c = inflate_table(2,(long)puVar5 + (ulong)*(uint *)((long)puVar44 + 0x84) * 2,
                                  *(undefined4 *)(puVar44 + 0x11),puVar3,lVar2,puVar6);
        if (iStack_6c != 0) {
          puVar22 = &UNK_005a9435;
          goto code_r0x00171d04;
        }
        *(undefined4 *)(puVar44 + 1) = 0x3f47;
        iStack_6c = 0;
        param_1 = puStack_68;
        uVar31 = uStack_40;
        uVar49 = (uint)uStack_48;
        uVar50 = uStack_34;
        if ((int)uStack_60 == 6) {
          uVar35 = uStack_48 & 0xffffffff;
          iVar51 = 6;
          goto code_r0x0017267f;
        }
code_r0x00170f0f:
        uVar35 = (ulong)uVar49;
        *(undefined4 *)(puVar44 + 1) = 0x3f48;
        uVar30 = uStack_60;
code_r0x00170f20:
        iVar51 = (int)uVar30;
        if (((uint)uVar35 < 6) || (uVar50 < 0x102)) {
          *(undefined4 *)((long)puVar44 + 0x1bec) = 0;
          bVar33 = *(byte *)(puVar44 + 0xf);
          lVar23 = puVar44[0xd];
          sVar12 = (bVar33 < 0x21) * (' ' - bVar33);
          uVar42 = (ulong)((uint)((int)uVar32 << sVar12) >> sVar12);
          bVar37 = *(byte *)(lVar23 + 1 + uVar42 * 4);
          uVar45 = (ulong)bVar37;
          uVar43 = uVar31;
          uStack_48 = uVar35;
          uStack_34 = uVar50;
          if ((uint)uVar31 < (uint)bVar37) {
            uVar43 = uVar31 & 0xffffffff;
            uVar35 = uVar35 & 0xffffffff;
            pbVar41 = pbVar46;
            do {
              iVar21 = (int)uVar35;
              uVar35 = (ulong)(iVar21 - 1);
              pbVar36 = pbVar46;
              if (iVar21 == 0) goto code_r0x001725b1;
              bVar37 = *pbVar41;
              pbVar41 = pbVar41 + 1;
              uVar42 = uVar43 & 0x3f;
              uVar43 = uVar43 + 8;
              uVar32 = uVar32 + ((ulong)bVar37 << uVar42);
              uVar42 = (ulong)(~(-1 << (bVar33 & 0x1f)) & (uint)uVar32);
              bVar37 = *(byte *)(lVar23 + 1 + uVar42 * 4);
              uVar45 = (ulong)bVar37;
            } while (uVar43 < uVar45);
            uVar43 = uVar43 & 0xffffffff;
            pbVar46 = pbVar41;
            uStack_48 = uVar35;
            uStack_40 = uVar31;
          }
          uVar49 = (uint)bVar37;
          pbVar36 = (byte *)(lVar23 + uVar42 * 4);
          bVar33 = (byte)uVar45;
          uVar34 = *(ushort *)(pbVar36 + 2);
          bVar37 = *pbVar36;
          if ((byte)(bVar37 - 1) < 0xf) {
            bVar33 = (byte)(bVar37 + uVar49);
            sVar12 = (bVar33 < 0x21) * (' ' - bVar33);
            uVar31 = (ulong)((((uint)((int)uVar32 << sVar12) >> sVar12) >> (uVar49 & 0x1f)) +
                            (uint)uVar34);
            bVar33 = *(byte *)(lVar23 + 1 + uVar31 * 4);
            uVar19 = (uint)uVar43;
            if (uVar19 < uVar49 + bVar33) {
              uVar35 = uVar43 & 0xffffffff;
              uVar42 = uStack_48 & 0xffffffff;
              pbVar36 = pbVar46;
              do {
                iVar21 = (int)uVar42;
                uVar42 = (ulong)(iVar21 - 1);
                uStack_40 = uVar43;
                if (iVar21 == 0) goto code_r0x00172600;
                bVar33 = *pbVar36;
                pbVar36 = pbVar36 + 1;
                uVar31 = uVar35 & 0x3f;
                uVar35 = uVar35 + 8;
                uVar32 = uVar32 + ((ulong)bVar33 << uVar31);
                uVar31 = (ulong)((((uint)uVar32 & ~(-1 << (bVar37 + uVar49 & 0x1f))) >>
                                 (uVar49 & 0x1f)) + (uint)uVar34);
                bVar33 = *(byte *)(lVar23 + 1 + uVar31 * 4);
              } while (uVar35 < uVar49 + bVar33);
              uVar19 = (uint)uVar35;
              pbVar46 = pbVar36;
              uVar30 = uStack_60;
              puStack_50 = puVar47;
              uStack_48 = uVar42;
            }
            pbVar36 = (byte *)(lVar23 + uVar31 * 4);
            uVar34 = *(ushort *)(pbVar36 + 2);
            bVar37 = *pbVar36;
            uVar32 = uVar32 >> (uVar45 & 0x3f);
            uVar43 = (ulong)(uVar19 - uVar49);
            puVar44 = puStack_58;
          }
          else {
            uVar49 = 0;
          }
          uVar32 = uVar32 >> ((ulong)bVar33 & 0x3f);
          uVar31 = (ulong)((int)uVar43 - (uint)bVar33);
          *(uint *)((long)puVar44 + 0x1bec) = uVar49 + bVar33;
          *(uint *)((long)puVar44 + 0x5c) = (uint)uVar34;
          if (bVar37 == 0) {
            *(undefined4 *)(puVar44 + 1) = 0x3f4d;
code_r0x00171c7b:
            iVar21 = *(int *)(puVar44 + 1);
            uVar35 = uStack_48;
            uVar50 = uStack_34;
          }
          else {
            uVar35 = uStack_48;
            if ((bVar37 & 0x20) == 0) {
              if ((bVar37 & 0x40) == 0) {
                uVar49 = bVar37 & 0xf;
                *(uint *)((long)puVar44 + 100) = uVar49;
                *(undefined4 *)(puVar44 + 1) = 0x3f49;
                if ((bVar37 & 0xf) == 0) {
code_r0x001718f0:
                  iVar21 = *(int *)((long)puVar44 + 0x5c);
                }
                else {
code_r0x00170aeb:
                  iVar51 = (int)uVar30;
                  uVar28 = (uint)uVar31;
                  pbVar36 = pbVar46;
                  uVar50 = uVar28;
                  uVar19 = (uint)uVar35;
                  if (uVar28 < uVar49) {
                    uVar31 = uVar31 & 0xffffffff;
                    uVar42 = uVar35 & 0xffffffff;
                    do {
                      iVar21 = (int)uVar42;
                      uVar19 = iVar21 - 1;
                      uVar42 = (ulong)uVar19;
                      if (iVar21 == 0) {
                        uVar28 = uVar28 + (uint)uVar35 * 8;
                        goto code_r0x001725bf;
                      }
                      bVar33 = *pbVar36;
                      pbVar36 = pbVar36 + 1;
                      uVar43 = uVar31 & 0x3f;
                      uVar50 = (int)uVar31 + 8;
                      uVar31 = (ulong)uVar50;
                      uVar32 = uVar32 + ((ulong)bVar33 << uVar43);
                    } while (uVar50 < uVar49);
                  }
                  sVar12 = ((byte)uVar49 < 0x21) * (' ' - (byte)uVar49);
                  iVar21 = ((uint)((int)uVar32 << sVar12) >> sVar12) +
                           *(int *)((long)puVar44 + 0x5c);
                  uVar32 = uVar32 >> ((ulong)uVar49 & 0x3f);
                  uVar35 = (ulong)uVar19;
                  uVar31 = (ulong)(uVar50 - uVar49);
                  *(int *)((long)puVar44 + 0x5c) = iVar21;
                  *(int *)((long)puVar44 + 0x1bec) = *(int *)((long)puVar44 + 0x1bec) + uVar49;
                  pbVar46 = pbVar36;
                }
                *(int *)(puVar44 + 0x37e) = iVar21;
                *(undefined4 *)(puVar44 + 1) = 0x3f4a;
                pbVar36 = pbVar46;
                uStack_48 = uVar35;
code_r0x00171907:
                iVar51 = (int)uVar30;
                bVar33 = *(byte *)((long)puVar44 + 0x7c);
                lVar23 = puVar44[0xe];
                sVar12 = (bVar33 < 0x21) * (' ' - bVar33);
                uVar35 = (ulong)((uint)((int)uVar32 << sVar12) >> sVar12);
                bVar37 = *(byte *)(lVar23 + 1 + uVar35 * 4);
                uVar43 = (ulong)bVar37;
                pbVar46 = pbVar36;
                uVar42 = uStack_48;
                uStack_40 = uVar31;
                if ((uint)uVar31 < (uint)bVar37) {
                  uStack_40 = uVar31 & 0xffffffff;
                  uVar42 = uStack_48 & 0xffffffff;
                  do {
                    iVar21 = (int)uVar42;
                    uVar42 = (ulong)(iVar21 - 1);
                    if (iVar21 == 0) goto code_r0x001725b1;
                    bVar37 = *pbVar46;
                    pbVar46 = pbVar46 + 1;
                    uVar35 = uStack_40 & 0x3f;
                    uStack_40 = uStack_40 + 8;
                    uVar32 = uVar32 + ((ulong)bVar37 << uVar35);
                    uVar35 = (ulong)(~(-1 << (bVar33 & 0x1f)) & (uint)uVar32);
                    bVar37 = *(byte *)(lVar23 + 1 + uVar35 * 4);
                    uVar43 = (ulong)bVar37;
                  } while (uStack_40 < uVar43);
                }
                uStack_48 = uVar42;
                uVar50 = (uint)bVar37;
                pbVar36 = (byte *)(lVar23 + uVar35 * 4);
                bVar33 = (byte)uVar43;
                uVar34 = *(ushort *)(pbVar36 + 2);
                bVar37 = *pbVar36;
                uVar49 = (uint)uStack_40;
                if (bVar37 < 0x10) {
                  uVar19 = bVar37 + uVar50;
                  bVar33 = (byte)uVar19;
                  sVar12 = (bVar33 < 0x21) * (' ' - bVar33);
                  uVar31 = (ulong)((((uint)((int)uVar32 << sVar12) >> sVar12) >> (uVar50 & 0x1f)) +
                                  (uint)uVar34);
                  bVar33 = *(byte *)(lVar23 + 1 + uVar31 * 4);
                  if (uVar49 < uVar50 + bVar33) {
                    uVar35 = uStack_40 & 0xffffffff;
                    uVar42 = uStack_48 & 0xffffffff;
                    pbVar36 = pbVar46;
                    do {
                      iVar21 = (int)uVar42;
                      uVar42 = (ulong)(iVar21 - 1);
                      if (iVar21 == 0) goto code_r0x00172600;
                      bVar33 = *pbVar36;
                      pbVar36 = pbVar36 + 1;
                      uVar31 = uVar35 & 0x3f;
                      uVar35 = uVar35 + 8;
                      uVar32 = uVar32 + ((ulong)bVar33 << uVar31);
                      uVar31 = (ulong)((((uint)uVar32 & ~(-1 << (uVar19 & 0x1f))) >> (uVar50 & 0x1f)
                                       ) + (uint)uVar34);
                      bVar33 = *(byte *)(lVar23 + 1 + uVar31 * 4);
                    } while (uVar35 < uVar50 + bVar33);
                    uVar49 = (uint)uVar35;
                    pbVar46 = pbVar36;
                    uVar30 = uStack_60;
                    puStack_50 = puVar47;
                    uStack_48 = uVar42;
                  }
                  pbVar36 = (byte *)(lVar23 + uVar31 * 4);
                  uVar49 = uVar49 - uVar50;
                  uVar34 = *(ushort *)(pbVar36 + 2);
                  bVar37 = *pbVar36;
                  uVar32 = uVar32 >> (uVar43 & 0x3f);
                  iVar21 = uVar50 + *(int *)((long)puStack_58 + 0x1bec);
                  puVar44 = puStack_58;
                }
                else {
                  iVar21 = *(int *)((long)puVar44 + 0x1bec);
                }
                uVar32 = uVar32 >> ((ulong)bVar33 & 0x3f);
                uVar31 = (ulong)(uVar49 - bVar33);
                *(uint *)((long)puVar44 + 0x1bec) = iVar21 + (uint)bVar33;
                if ((bVar37 & 0x40) != 0) {
                  param_1[6] = &UNK_00592776;
                  *(undefined4 *)(puVar44 + 1) = 0x3f51;
                  goto code_r0x00171c7b;
                }
                uVar49 = bVar37 & 0xf;
                *(uint *)(puVar44 + 0xc) = (uint)uVar34;
                *(uint *)((long)puVar44 + 100) = uVar49;
                *(undefined4 *)(puVar44 + 1) = 0x3f4b;
                uVar42 = uStack_48;
                uVar50 = uStack_34;
code_r0x00171aaa:
                pbVar36 = pbVar46;
                if (uVar49 != 0) {
                  uVar39 = (uint)uVar31;
                  uVar19 = uVar39;
                  uVar28 = (uint)uVar42;
                  if (uVar39 < uVar49) {
                    uVar31 = uVar31 & 0xffffffff;
                    uVar35 = uVar42 & 0xffffffff;
                    do {
                      iVar21 = (int)uVar35;
                      uVar28 = iVar21 - 1;
                      uVar35 = (ulong)uVar28;
                      uStack_48 = uVar42;
                      if (iVar21 == 0) {
                        uVar35 = 0;
                        pbVar46 = pbVar46 + (uVar42 & 0xffffffff);
                        uVar31 = (ulong)(uVar39 + (uint)uVar42 * 8);
                        iVar51 = (int)uVar30;
                        goto code_r0x0017267f;
                      }
                      bVar33 = *pbVar36;
                      pbVar36 = pbVar36 + 1;
                      uVar43 = uVar31 & 0x3f;
                      uVar19 = (int)uVar31 + 8;
                      uVar31 = (ulong)uVar19;
                      uVar32 = uVar32 + ((ulong)bVar33 << uVar43);
                    } while (uVar19 < uVar49);
                  }
                  sVar12 = ((byte)uVar49 < 0x21) * (' ' - (byte)uVar49);
                  iVar21 = (int)uVar32;
                  uVar32 = uVar32 >> ((ulong)uVar49 & 0x3f);
                  uVar42 = (ulong)uVar28;
                  *(uint *)(puVar44 + 0xc) =
                       *(int *)(puVar44 + 0xc) + ((uint)(iVar21 << sVar12) >> sVar12);
                  *(int *)((long)puVar44 + 0x1bec) = *(int *)((long)puVar44 + 0x1bec) + uVar49;
                  uVar31 = (ulong)(uVar19 - uVar49);
                }
                *(undefined4 *)(puVar44 + 1) = 0x3f4c;
                uVar35 = uVar42;
                pbVar46 = pbVar36;
code_r0x00171b30:
                iVar25 = (int)uVar30;
                if (uVar50 != 0) {
                  uVar49 = *(uint *)(puVar44 + 0xc);
                  if (uStack_70 - uVar50 < uVar49) {
                    uVar49 = uVar49 - (uStack_70 - uVar50);
                    if ((*(uint *)(puVar44 + 8) < uVar49) && (*(int *)(puVar44 + 0x37d) != 0)) {
                      puVar22 = &UNK_0058e26e;
                      break;
                    }
                    uVar28 = *(uint *)((long)puVar44 + 0x44);
                    uVar19 = uVar49 - uVar28;
                    if (uVar49 < uVar28 || uVar19 == 0) {
                      uVar28 = uVar28 - uVar49;
                    }
                    else {
                      uVar28 = *(int *)((long)puVar44 + 0x3c) - uVar19;
                      uVar49 = uVar19;
                    }
                    uVar19 = *(uint *)((long)puVar44 + 0x5c);
                    lVar23 = (ulong)uVar28 + puVar44[9];
                    if (uVar19 <= uVar49) {
                      uVar49 = uVar19;
                    }
                  }
                  else {
                    lVar23 = (long)puVar47 - (ulong)uVar49;
                    uVar19 = *(uint *)((long)puVar44 + 0x5c);
                    uVar49 = uVar19;
                  }
                  if (uVar50 <= uVar49) {
                    uVar49 = uVar50;
                  }
                  *(uint *)((long)puVar44 + 0x5c) = uVar19 - uVar49;
                  uVar19 = uVar49;
                  if ((uVar49 - 1 < 0x7f) || ((ulong)((long)puVar47 - lVar23) < 0x80)) {
code_r0x00171c3d:
                    lVar29 = 0;
                    do {
                      puVar47[lVar29] = *(undefined1 *)(lVar23 + lVar29);
                      lVar29 = lVar29 + 1;
                    } while (uVar19 != (uint)lVar29);
                    puVar27 = puVar47 + lVar29;
                  }
                  else {
                    uVar42 = (ulong)(uVar49 - 1) + 1;
                    uVar45 = 0;
                    uVar43 = uVar42 & 0xffffffffffffff80;
                    puVar27 = puVar47 + uVar43;
                    do {
                      puVar44 = (undefined8 *)(lVar23 + uVar45);
                      uVar16 = puVar44[1];
                      uVar17 = puVar44[2];
                      uVar18 = puVar44[3];
                      puVar7 = (undefined8 *)(lVar23 + 0x20 + uVar45);
                      uVar24 = *puVar7;
                      uVar13 = puVar7[1];
                      uVar14 = puVar7[2];
                      uVar15 = puVar7[3];
                      auVar9 = *(undefined1 (*) [32])(lVar23 + 0x40 + uVar45);
                      auVar10 = *(undefined1 (*) [32])(lVar23 + 0x60 + uVar45);
                      puVar7 = (undefined8 *)(puVar47 + uVar45);
                      *puVar7 = *puVar44;
                      puVar7[1] = uVar16;
                      puVar7[2] = uVar17;
                      puVar7[3] = uVar18;
                      puVar44 = (undefined8 *)(puVar47 + uVar45 + 0x20);
                      *puVar44 = uVar24;
                      puVar44[1] = uVar13;
                      puVar44[2] = uVar14;
                      puVar44[3] = uVar15;
                      *(undefined1 (*) [32])(puVar47 + uVar45 + 0x40) = auVar9;
                      *(undefined1 (*) [32])(puVar47 + uVar45 + 0x60) = auVar10;
                      uVar45 = uVar45 + 0x80;
                    } while (uVar43 != uVar45);
                    puVar47 = puVar27;
                    lVar23 = lVar23 + uVar43;
                    puVar44 = puStack_58;
                    uVar19 = uVar49 - (int)uVar43;
                    uStack_40 = uVar31;
                    if (uVar42 != uVar43) goto code_r0x00171c3d;
                  }
                  uVar50 = uVar50 - uVar49;
                  uStack_48 = uVar35;
                  if (*(int *)((long)puVar44 + 0x5c) == 0) {
                    *(undefined4 *)(puVar44 + 1) = 0x3f48;
                  }
                  goto code_r0x00172302;
                }
code_r0x00172666:
                iVar51 = iVar25;
                uVar50 = 0;
                goto code_r0x0017267f;
              }
              param_1[6] = &UNK_005a5d98;
              *(undefined4 *)(puVar44 + 1) = 0x3f51;
              iVar21 = *(int *)(puVar44 + 1);
            }
            else {
              *(undefined4 *)((long)puVar44 + 0x1bec) = 0xffffffff;
              *(undefined4 *)(puVar44 + 1) = 0x3f3f;
              iVar21 = *(int *)(puVar44 + 1);
            }
          }
        }
        else {
          param_1[3] = puVar47;
          *(uint *)(param_1 + 4) = uVar50;
          *param_1 = pbVar46;
          *(uint *)(param_1 + 1) = (uint)uVar35;
          puVar44[10] = uVar32;
          *(uint *)(puVar44 + 0xb) = (uint)uVar31;
          inflate_fast(puStack_68,uStack_70);
          puVar47 = (undefined1 *)puStack_68[3];
          uVar50 = *(uint *)(puStack_68 + 4);
          pbVar46 = (byte *)*puStack_68;
          uVar35 = (ulong)*(uint *)(puStack_68 + 1);
          uVar32 = puStack_58[10];
          uVar31 = (ulong)*(uint *)(puStack_58 + 0xb);
          param_1 = puStack_68;
          puVar44 = puStack_58;
          if (*(int *)(puStack_58 + 1) == 0x3f3f) {
            *(undefined4 *)((long)puStack_58 + 0x1bec) = 0xffffffff;
            iVar21 = *(int *)(puStack_58 + 1);
          }
          else {
code_r0x00171752:
            iVar21 = *(int *)(puVar44 + 1);
          }
        }
      }
      else {
        puVar22 = &UNK_00594af5;
        iStack_6c = iVar21;
code_r0x00171d04:
        puStack_68[6] = puVar22;
        *(undefined4 *)(puVar44 + 1) = 0x3f51;
        iVar21 = *(int *)(puVar44 + 1);
        uVar35 = uStack_48 & 0xffffffff;
        param_1 = puStack_68;
        uVar31 = uStack_40;
        uVar30 = uStack_60;
        uVar50 = uStack_34;
      }
    }
    goto code_r0x001709f9;
  case 0x3f47:
    uVar49 = (uint)uVar35;
    goto code_r0x00170f0f;
  case 0x3f48:
    goto code_r0x00170f20;
  case 0x3f49:
    uVar49 = *(uint *)((long)puVar44 + 100);
    uStack_34 = uVar50;
    if (uVar49 != 0) goto code_r0x00170aeb;
    goto code_r0x001718f0;
  case 0x3f4a:
    pbVar36 = pbVar46;
    uStack_48 = uVar35;
    uStack_34 = uVar50;
    goto code_r0x00171907;
  case 0x3f4b:
    uVar49 = *(uint *)((long)puVar44 + 100);
    uVar42 = uVar35;
    goto code_r0x00171aaa;
  case 0x3f4c:
    goto code_r0x00171b30;
  case 0x3f4d:
    if (uVar50 == 0) goto code_r0x00172666;
    uVar50 = uVar50 - 1;
    *puVar47 = *(undefined1 *)((long)puVar44 + 0x5c);
    *(undefined4 *)(puVar44 + 1) = 0x3f48;
    iVar21 = *(int *)(puVar44 + 1);
    puVar47 = puVar47 + 1;
    goto code_r0x001709f9;
  case 0x3f4e:
    uVar19 = *(uint *)(puVar44 + 2);
    if (uVar19 == 0) {
      uVar19 = 0;
code_r0x001723ac:
      *(undefined4 *)(puVar44 + 1) = 0x3f4f;
      goto code_r0x001723b4;
    }
    if (uVar49 < 0x20) {
      uVar42 = uVar31 & 0xffffffff;
      do {
        iVar21 = (int)uVar35;
        uVar35 = (ulong)(iVar21 - 1);
        if (iVar21 == 0) goto code_r0x001725a7;
        bVar33 = *pbVar46;
        uVar31 = uVar42 + 8;
        pbVar46 = pbVar46 + 1;
        uVar32 = uVar32 + ((ulong)bVar33 << (uVar42 & 0x3f));
        bVar52 = uVar42 < 0x18;
        uVar42 = uVar31;
      } while (bVar52);
    }
    uVar42 = (ulong)(uStack_70 - uVar50);
    param_1[5] = param_1[5] + uVar42;
    puVar44[5] = puVar44[5] + uVar42;
    uVar49 = uVar19 & 4;
    if ((uVar49 != 0) && (uStack_70 != uVar50)) {
      uStack_40 = uVar31;
      if (*(int *)(puVar44 + 3) == 0) {
        uStack_34 = uVar50;
        uVar24 = adler32(puVar44[4],(long)puVar47 - uVar42);
      }
      else {
        uStack_34 = uVar50;
        uVar24 = crc32();
      }
      puStack_58[4] = uVar24;
      puStack_68[0xc] = uVar24;
      uVar19 = *(uint *)(puStack_58 + 2);
      uVar49 = uVar19 & 4;
      param_1 = puStack_68;
      uVar31 = uStack_40;
      puVar44 = puStack_58;
      uVar50 = uStack_34;
    }
    uStack_70 = uVar50;
    uVar50 = uStack_70;
    if (uVar49 == 0) {
      uVar32 = 0;
      uVar31 = 0;
      goto code_r0x001723ac;
    }
    uVar49 = (uint)uVar32;
    uVar42 = (ulong)(uVar49 >> 0x18 | (uVar49 & 0xff0000) >> 8 | (uVar49 & 0xff00) << 8 |
                    uVar49 << 0x18);
    if (*(int *)(puVar44 + 3) != 0) {
      uVar42 = uVar32;
    }
    if (uVar42 == puVar44[4]) {
      uVar32 = 0;
      uVar31 = 0;
      goto code_r0x001723ac;
    }
    param_1[6] = &UNK_005ab794;
    *(undefined4 *)(puVar44 + 1) = 0x3f51;
    iVar21 = *(int *)(puVar44 + 1);
    goto code_r0x001709f9;
  case 0x3f4f:
    uVar19 = *(uint *)(puVar44 + 2);
code_r0x001723b4:
    if ((uVar19 != 0) && (*(int *)(puVar44 + 3) != 0)) {
      if ((uint)uVar31 < 0x20) {
        uVar42 = uVar31 & 0xffffffff;
        do {
          iVar21 = (int)uVar35;
          uVar35 = (ulong)(iVar21 - 1);
          if (iVar21 == 0) goto code_r0x001725a7;
          bVar33 = *pbVar46;
          uVar31 = uVar42 + 8;
          pbVar46 = pbVar46 + 1;
          uVar32 = uVar32 + ((ulong)bVar33 << (uVar42 & 0x3f));
          bVar52 = uVar42 < 0x18;
          uVar42 = uVar31;
        } while (bVar52);
      }
      if (((uVar19 & 4) != 0) && (uVar32 != *(uint *)(puVar44 + 5))) {
        puVar22 = &UNK_005a255e;
        break;
      }
      uVar32 = 0;
      uVar31 = 0;
    }
    *(undefined4 *)(puVar44 + 1) = 0x3f50;
  case 0x3f50:
    goto code_r0x00172678;
  case 0x3f51:
    iStack_6c = -3;
    iVar51 = iVar25;
    goto code_r0x0017267f;
  case 0x3f52:
    goto code_r0x001728e0;
  default:
    return -2;
  }
  param_1[6] = puVar22;
  *(undefined4 *)(puVar44 + 1) = 0x3f51;
  iVar21 = *(int *)(puVar44 + 1);
  goto code_r0x001709f9;
code_r0x0017263b:
  uVar35 = 0;
  uVar31 = uStack_40;
  puVar44 = puStack_58;
  goto code_r0x0017267f;
code_r0x001725b1:
  uStack_40 = uVar31;
  uVar28 = (int)uStack_40 + (int)uStack_48 * 8;
  pbVar46 = pbVar36;
  uVar35 = uStack_48;
code_r0x001725bf:
  pbVar46 = pbVar46 + (uVar35 & 0xffffffff);
  uVar35 = 0;
  uVar31 = (ulong)uVar28;
  uVar50 = uStack_34;
  goto code_r0x0017267f;
code_r0x00172600:
  iVar51 = (int)uStack_60;
  uVar35 = 0;
  uVar31 = (ulong)(uint)((int)uStack_40 + (int)uStack_48 * 8);
  pbVar46 = pbVar46 + (uStack_48 & 0xffffffff);
  puVar44 = puStack_58;
  puStack_50 = puVar47;
  uVar50 = uStack_34;
  goto code_r0x0017267f;
code_r0x001725cd:
  uVar35 = 0;
  uVar31 = uVar42 & 0xffffffff;
  iVar51 = iVar25;
  goto code_r0x0017267f;
code_r0x001725a7:
  uVar35 = 0;
  uVar31 = uVar42 & 0xffffffff;
  iVar51 = iVar25;
  goto code_r0x0017267f;
code_r0x00172678:
  iStack_6c = 1;
  iVar51 = iVar25;
code_r0x0017267f:
  param_1[3] = puVar47;
  *(uint *)(param_1 + 4) = uVar50;
  *param_1 = pbVar46;
  *(int *)(param_1 + 1) = (int)uVar35;
  puVar44[10] = uVar32;
  *(int *)(puVar44 + 0xb) = (int)uVar31;
  if ((*(int *)((long)puVar44 + 0x3c) == 0) &&
     (((uStack_70 == uVar50 || (0x3f50 < *(uint *)(puVar44 + 1))) ||
      ((iVar51 == 4 && (0x3f4d < *(uint *)(puVar44 + 1))))))) goto code_r0x001727bc;
  lVar2 = param_1[7];
  lVar23 = *(long *)(lVar2 + 0x48);
  if (lVar23 == 0) {
    lVar23 = (*(code *)puStack_68[8])(param_1[10],1 << (*(byte *)(lVar2 + 0x38) & 0x1f),1);
    *(long *)(lVar2 + 0x48) = lVar23;
    if (lVar23 == 0) {
      *(undefined4 *)(puStack_58 + 1) = 0x3f52;
code_r0x001728e0:
      return -4;
    }
  }
  uVar49 = *(uint *)(lVar2 + 0x3c);
  uVar50 = uStack_70 - uVar50;
  if (uVar49 == 0) {
    uVar49 = 1 << (*(byte *)(lVar2 + 0x38) & 0x1f);
    *(uint *)(lVar2 + 0x3c) = uVar49;
    *(undefined8 *)(lVar2 + 0x40) = 0;
  }
  if (uVar50 < uVar49) {
    uVar49 = uVar49 - *(uint *)(lVar2 + 0x44);
    uVar19 = uVar50;
    if (uVar49 < uVar50) {
      uVar19 = uVar49;
    }
    (*(code *)PTR_memcpy_0058b460)
              (lVar23 + (ulong)*(uint *)(lVar2 + 0x44),(long)puVar47 - (ulong)uVar50,uVar19);
    if (uVar49 < uVar50) {
      uVar50 = uVar50 - uVar19;
      (*(code *)PTR_memcpy_0058b460)
                (*(undefined8 *)(lVar2 + 0x48),(long)puVar47 - (ulong)uVar50,(ulong)uVar50);
      *(uint *)(lVar2 + 0x44) = uVar50;
      goto code_r0x001727aa;
    }
    iVar51 = (int)uStack_60;
    uVar49 = *(int *)(lVar2 + 0x44) + uVar19;
    uVar50 = 0;
    if (uVar49 != *(uint *)(lVar2 + 0x3c)) {
      uVar50 = uVar49;
    }
    *(uint *)(lVar2 + 0x44) = uVar50;
    param_1 = puStack_68;
    puVar44 = puStack_58;
    if (*(uint *)(lVar2 + 0x3c) <= *(uint *)(lVar2 + 0x40)) goto code_r0x001727bc;
    iVar21 = *(uint *)(lVar2 + 0x40) + uVar19;
  }
  else {
    (*(code *)PTR_memcpy_0058b460)(lVar23,(long)puVar47 - (ulong)uVar49);
    *(undefined4 *)(lVar2 + 0x44) = 0;
code_r0x001727aa:
    iVar21 = *(int *)(lVar2 + 0x3c);
    iVar51 = (int)uStack_60;
  }
  *(int *)(lVar2 + 0x40) = iVar21;
  param_1 = puStack_68;
  puVar44 = puStack_58;
code_r0x001727bc:
  uVar19 = uStack_70;
  uVar50 = *(uint *)(param_1 + 1);
  uVar49 = *(uint *)(param_1 + 4);
  uVar31 = (ulong)(uStack_70 - uVar49);
  param_1[2] = param_1[2] + (ulong)(uVar11 - uVar50);
  param_1[5] = param_1[5] + uVar31;
  puVar44[5] = puVar44[5] + uVar31;
  if (((*(byte *)(puVar44 + 2) & 4) != 0) && (uStack_70 != uVar49)) {
    if (*(int *)(puVar44 + 3) == 0) {
      uVar24 = adler32(puVar44[4],param_1[3] - uVar31);
    }
    else {
      uVar24 = crc32();
    }
    puStack_58[4] = uVar24;
    puStack_68[0xc] = uVar24;
    param_1 = puStack_68;
    puVar44 = puStack_58;
  }
  iVar21 = *(int *)(puVar44 + 1);
  *(uint *)(param_1 + 0xb) =
       (uint)(iVar21 == 0x3f42 || iVar21 == 0x3f47) * 0x100 + (uint)(iVar21 == 0x3f3f) * 0x80 +
       (uint)(*(int *)((long)puVar44 + 0xc) != 0) * 0x40 + *(int *)(puVar44 + 0xb);
  iVar21 = -5;
  if (iStack_6c != 0) {
    iVar21 = iStack_6c;
  }
  if (uVar19 == uVar49 && uVar11 == uVar50) {
    iStack_6c = iVar21;
  }
  if (iVar51 == 4) {
    iStack_6c = iVar21;
  }
  return iStack_6c;
}

