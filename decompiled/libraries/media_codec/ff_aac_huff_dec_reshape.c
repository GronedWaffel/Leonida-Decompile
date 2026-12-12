/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_aac_huff_dec_reshape(long *param_1,long param_2,int param_3)

{
  long lVar1;
  undefined2 *puVar2;
  byte bVar3;
  short sVar4;
  long lVar5;
  int iVar6;
  undefined2 uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  if (param_3 < 1) {
    return 0;
  }
  lVar5 = *param_1;
  lVar8 = param_1[2];
  uVar10 = *(uint *)(param_1 + 1);
  uVar15 = 0;
  do {
    uVar16 = 0;
    uVar17 = uVar10;
    do {
      bVar3 = *(byte *)(lVar5 + (ulong)(uVar17 >> 3));
      uVar10 = ((int)uVar17 < (int)lVar8) + uVar17;
      *(uint *)(param_1 + 1) = uVar10;
      sVar4 = *(short *)(ff_aac_hcod2D_reshape +
                        (ulong)(((uint)bVar3 << ((byte)uVar17 & 7)) >> 7 & 1) * 2 +
                        (ulong)uVar16 * 4);
      uVar16 = (uint)sVar4;
      uVar17 = uVar10;
    } while (0 < sVar4);
    iVar6 = (~uVar16 & 0xf) + 1;
    if (sVar4 == 0) {
      iVar6 = 2;
    }
    uVar7 = (short)(~uVar16 >> 4);
    if (sVar4 == 0) {
      uVar7 = 0;
    }
    uVar17 = iVar6 + uVar15;
    if (param_3 < (int)uVar17) {
      return 0xffffffea;
    }
    uVar11 = (ulong)uVar15;
    uVar13 = (ulong)uVar17;
    uVar9 = uVar11 + 1;
    if (uVar11 + 1 < uVar13) {
      uVar9 = uVar13;
    }
    uVar9 = uVar9 - uVar11;
    if (uVar9 < 8) {
code_r0x001bc170:
      do {
        *(undefined2 *)(param_2 + uVar11 * 2) = uVar7;
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar13);
    }
    else if (uVar9 < 0x40) {
      uVar14 = 0;
code_r0x001bc132:
      uVar12 = uVar9 & 0xfffffffffffffff8;
      do {
        puVar2 = (undefined2 *)(param_2 + uVar11 * 2 + uVar14 * 2);
        *puVar2 = uVar7;
        puVar2[1] = uVar7;
        puVar2[2] = uVar7;
        puVar2[3] = uVar7;
        puVar2[4] = uVar7;
        puVar2[5] = uVar7;
        puVar2[6] = uVar7;
        puVar2[7] = uVar7;
        uVar14 = uVar14 + 8;
      } while (uVar12 != uVar14);
      uVar11 = uVar12 + uVar11;
      if (uVar9 != uVar12) goto code_r0x001bc170;
    }
    else {
      uVar12 = 0;
      uVar14 = uVar9 & 0xffffffffffffffc0;
      lVar1 = param_2 + 0x60 + uVar11 * 2;
      do {
        puVar2 = (undefined2 *)(lVar1 + -0x60 + uVar12 * 2);
        *puVar2 = uVar7;
        puVar2[1] = uVar7;
        puVar2[2] = uVar7;
        puVar2[3] = uVar7;
        puVar2[4] = uVar7;
        puVar2[5] = uVar7;
        puVar2[6] = uVar7;
        puVar2[7] = uVar7;
        puVar2[8] = uVar7;
        puVar2[9] = uVar7;
        puVar2[10] = uVar7;
        puVar2[0xb] = uVar7;
        puVar2[0xc] = uVar7;
        puVar2[0xd] = uVar7;
        puVar2[0xe] = uVar7;
        puVar2[0xf] = uVar7;
        puVar2 = (undefined2 *)(lVar1 + -0x40 + uVar12 * 2);
        *puVar2 = uVar7;
        puVar2[1] = uVar7;
        puVar2[2] = uVar7;
        puVar2[3] = uVar7;
        puVar2[4] = uVar7;
        puVar2[5] = uVar7;
        puVar2[6] = uVar7;
        puVar2[7] = uVar7;
        puVar2[8] = uVar7;
        puVar2[9] = uVar7;
        puVar2[10] = uVar7;
        puVar2[0xb] = uVar7;
        puVar2[0xc] = uVar7;
        puVar2[0xd] = uVar7;
        puVar2[0xe] = uVar7;
        puVar2[0xf] = uVar7;
        puVar2 = (undefined2 *)(lVar1 + -0x20 + uVar12 * 2);
        *puVar2 = uVar7;
        puVar2[1] = uVar7;
        puVar2[2] = uVar7;
        puVar2[3] = uVar7;
        puVar2[4] = uVar7;
        puVar2[5] = uVar7;
        puVar2[6] = uVar7;
        puVar2[7] = uVar7;
        puVar2[8] = uVar7;
        puVar2[9] = uVar7;
        puVar2[10] = uVar7;
        puVar2[0xb] = uVar7;
        puVar2[0xc] = uVar7;
        puVar2[0xd] = uVar7;
        puVar2[0xe] = uVar7;
        puVar2[0xf] = uVar7;
        puVar2 = (undefined2 *)(lVar1 + uVar12 * 2);
        *puVar2 = uVar7;
        puVar2[1] = uVar7;
        puVar2[2] = uVar7;
        puVar2[3] = uVar7;
        puVar2[4] = uVar7;
        puVar2[5] = uVar7;
        puVar2[6] = uVar7;
        puVar2[7] = uVar7;
        puVar2[8] = uVar7;
        puVar2[9] = uVar7;
        puVar2[10] = uVar7;
        puVar2[0xb] = uVar7;
        puVar2[0xc] = uVar7;
        puVar2[0xd] = uVar7;
        puVar2[0xe] = uVar7;
        puVar2[0xf] = uVar7;
        uVar12 = uVar12 + 0x40;
      } while (uVar14 != uVar12);
      if (uVar9 != uVar14) {
        if ((uVar9 & 0x38) == 0) {
          uVar11 = uVar14 + uVar11;
          goto code_r0x001bc170;
        }
        goto code_r0x001bc132;
      }
    }
    uVar15 = uVar17;
    if (param_3 <= (int)uVar17) {
      return 0;
    }
  } while( true );
}

