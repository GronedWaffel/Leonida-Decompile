/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_image_read_composite(long *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  uint uStack_40;
  uint uStack_38;
  uint uStack_34;
  
  puVar4 = (undefined8 *)*param_1;
  uStack_38 = 1;
  lVar5 = *(long *)*puVar4;
  if (*(char *)(lVar5 + 0x1fc) != '\0') {
    if (*(char *)(lVar5 + 0x1fc) != '\x01') {
      png_error(lVar5,&UNK_0059dad4);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    uStack_38 = 7;
  }
  uVar2 = *(uint *)(puVar4 + 2);
  iVar3 = *(int *)((long)puVar4 + 0xc);
  uVar12 = 0;
  uVar18 = *(uint *)((long)puVar4 + 0x14) & 2;
  lVar6 = param_1[7];
  uVar20 = (ulong)uVar18 | 1;
  uVar19 = (uint)uVar20;
  uVar8 = uVar19 * iVar3;
  do {
    uVar9 = 0;
    uStack_40 = 1;
    uStack_34 = 0;
    uVar15 = (uint)uVar12;
    uVar10 = uVar19;
    if (*(char *)(lVar5 + 0x1fc) == '\x01') {
      uVar9 = 7 - uVar15 >> 1;
      uVar10 = 3;
      if (1 < uVar15) {
        uVar10 = uVar9;
      }
      uStack_34 = (uVar15 & 1) << ((byte)(3 - (char)(uVar15 + 1 >> 1)) & 0x1f) & 7;
      if ((~(-1 << (uVar10 & 0x1f)) + iVar3) - uStack_34 >> (uVar10 & 0x1f) != 0) {
        uVar10 = uVar19 << (uVar9 & 0x1f);
        uStack_34 = uStack_34 * uVar19;
        uVar9 = (uVar15 & 1 ^ 1) << ((byte)(3 - (char)(uVar12 >> 1)) & 0x1f) & 7;
        uStack_40 = 8 >> (uVar15 - 1 >> 1 & 0x1f);
        if (uVar15 < 3) {
          uStack_40 = 8;
        }
        goto code_r0x00161b36;
      }
    }
    else {
code_r0x00161b36:
      if (uVar9 < uVar2) {
        do {
          lVar21 = param_1[5];
          png_read_row(lVar5,lVar21,0);
          if (uStack_34 < uVar8) {
            lVar11 = (ulong)uVar9 * lVar6 + param_1[6];
            uVar12 = lVar11 + (ulong)uStack_34;
            do {
              bVar1 = *(byte *)(lVar21 + uVar20);
              if (bVar1 != 0) {
                uVar16 = 0;
                do {
                  bVar13 = *(byte *)(lVar21 + uVar16);
                  if (bVar1 != 0xff) {
                    uVar14 = (uint)*(ushort *)
                                    (png_sRGB_table + (ulong)*(byte *)(uVar12 + uVar16) * 2) *
                             (uint)(byte)~bVar1 + (uint)bVar13 * 0xffff;
                    uVar17 = (ulong)(uVar14 >> 0xf);
                    bVar13 = (byte)(((uint)(byte)png_sRGB_delta[uVar17] * (uVar14 & 0x7fff) >> 0xc)
                                    + (uint)*(ushort *)(png_sRGB_base + uVar17 * 2) >> 8);
                  }
                  *(byte *)(uVar12 + uVar16) = bVar13;
                  uVar16 = uVar16 + 1;
                } while (uVar20 != uVar16);
              }
              uVar12 = uVar12 + uVar10;
              lVar21 = lVar21 + (ulong)(uVar18 + 2);
            } while (uVar12 < lVar11 + (ulong)uVar8);
          }
          uVar9 = uVar9 + uStack_40;
        } while (uVar9 < uVar2);
      }
    }
    uVar12 = (ulong)(uVar15 + 1);
    if (uVar15 + 1 == uStack_38) {
      return 1;
    }
  } while( true );
}

