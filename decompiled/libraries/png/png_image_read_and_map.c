/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 png_image_read_and_map(long *param_1)

{
  ushort *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  undefined1 auVar10 [16];
  char cVar11;
  long lVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  byte *pbVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  ulong uVar21;
  char cVar22;
  ushort *puVar23;
  undefined1 auVar24 [16];
  uint uStack_40;
  uint uStack_38;
  uint uStack_34;
  
  puVar5 = (undefined8 *)*param_1;
  uStack_38 = 1;
  lVar6 = *(long *)*puVar5;
  if (*(char *)(lVar6 + 0x1fc) != '\0') {
    if (*(char *)(lVar6 + 0x1fc) != '\x01') {
      png_error(lVar6,&UNK_0059dad4);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    uStack_38 = 7;
  }
  uVar3 = *(uint *)((long)puVar5 + 0xc);
  uVar4 = *(uint *)(puVar5 + 2);
  uVar21 = 0;
  lVar12 = param_1[9];
  lVar7 = param_1[6];
  lVar8 = param_1[7];
  do {
    uVar14 = 0;
    uStack_40 = 1;
    uStack_34 = 0;
    uVar15 = 1;
    uVar20 = (uint)uVar21;
    if (*(char *)(lVar6 + 0x1fc) == '\x01') {
      uVar14 = 7 - uVar20 >> 1;
      uVar15 = 3;
      if (1 < uVar20) {
        uVar15 = uVar14;
      }
      uStack_34 = (uVar20 & 1) << ((byte)(3 - (char)(uVar20 + 1 >> 1)) & 0x1f) & 7;
      if ((~(-1 << (uVar15 & 0x1f)) + uVar3) - uStack_34 >> (uVar15 & 0x1f) != 0) {
        uVar15 = 1 << (uVar14 & 0x1f);
        uVar14 = (uVar20 & 1 ^ 1) << ((byte)(3 - (char)(uVar21 >> 1)) & 0x1f) & 7;
        uStack_40 = 8 >> (uVar20 - 1 >> 1 & 0x1f);
        if (uVar20 < 3) {
          uStack_40 = 8;
        }
        goto code_r0x00161755;
      }
    }
    else {
code_r0x00161755:
      if (uVar14 < uVar4) {
        do {
          puVar23 = (ushort *)param_1[5];
          png_read_row(lVar6,puVar23,0);
          sVar13 = _UNK_00ef76c8;
          if ((int)lVar12 - 1U < 4) {
            lVar16 = (ulong)uVar14 * lVar8 + lVar7;
            pbVar2 = (byte *)(lVar16 + (ulong)uVar3);
            pbVar17 = (byte *)(lVar16 + (ulong)uStack_34);
            switch((int)lVar12) {
            case 1:
              if (uStack_34 < uVar3) {
                do {
                  bVar18 = *(byte *)((long)puVar23 + 1);
                  if (bVar18 < 0xe6) {
                    bVar19 = 0xe7;
                    if (0x19 < bVar18) {
                      bVar19 = (char)((uint)(byte)*puVar23 * 5 + 0x82 >> 8) + -0x1e +
                               (char)((ulong)bVar18 * 5 + 0x82 >> 8) * '\x06';
                    }
                  }
                  else {
                    bVar19 = (byte)((uint)(byte)*puVar23 * 0xe7 + 0x80 >> 8);
                  }
                  *pbVar17 = bVar19;
                  pbVar17 = pbVar17 + uVar15;
                  puVar23 = puVar23 + 1;
                } while (pbVar17 < pbVar2);
              }
              break;
            case 2:
              if (uStack_34 < uVar3) {
                do {
                  bVar18 = (byte)*puVar23;
                  if (bVar18 == 0xfe) {
                    bVar18 = 0xff;
                  }
                  if (*(byte *)((long)puVar23 + 1) == 0) {
                    bVar18 = 0xfe;
                  }
                  puVar23 = puVar23 + 1;
                  *pbVar17 = bVar18;
                  pbVar17 = pbVar17 + uVar15;
                } while (pbVar17 < pbVar2);
              }
              break;
            case 3:
              if (uStack_34 < uVar3) {
                do {
                  auVar10 = vpmovzxbw_avx(ZEXT216(*puVar23));
                  auVar24 = vpsllw_avx(auVar10,2);
                  puVar1 = puVar23 + 1;
                  puVar23 = (ushort *)((long)puVar23 + 3);
                  *pbVar17 = (char)((ulong)(byte)*puVar1 * 5 + 0x82 >> 8) +
                             ((char)((ushort)(auVar10._2_2_ + auVar24._2_2_ + sVar13) >> 8) +
                             (char)((ushort)(auVar10._0_2_ + auVar24._0_2_ + sVar13) >> 8) * '\x06')
                             * '\x06';
                  pbVar17 = pbVar17 + uVar15;
                } while (pbVar17 < pbVar2);
              }
              break;
            case 4:
              if (uStack_34 < uVar3) {
                do {
                  if (*(byte *)((long)puVar23 + 3) < 0xc4) {
                    bVar18 = 0xd8;
                    if (0x3f < *(byte *)((long)puVar23 + 3)) {
                      bVar18 = (byte)*puVar23;
                      cVar11 = ((char)bVar18 < '\0') * '\t';
                      bVar19 = bVar18 & 0x40;
                      cVar22 = cVar11 + -0x1e;
                      if (bVar19 == 0) {
                        cVar22 = cVar11 + -0x27;
                      }
                      cVar11 = cVar22 + '\x03';
                      if (-1 < (char)bVar18) {
                        cVar11 = cVar22;
                      }
                      cVar22 = cVar11 + '\x03';
                      if (bVar19 == 0) {
                        cVar22 = cVar11;
                      }
                      bVar18 = ((bVar19 >> 6) - ((char)bVar18 >> 7)) + cVar22;
                    }
                  }
                  else {
                    auVar10 = vpmovzxbw_avx(ZEXT216(*puVar23));
                    auVar24 = vpsllw_avx(auVar10,2);
                    bVar18 = (char)((ulong)(byte)puVar23[1] * 5 + 0x82 >> 8) +
                             ((char)((ushort)(auVar10._2_2_ + auVar24._2_2_ + sVar13) >> 8) +
                             (char)((ushort)(auVar10._0_2_ + auVar24._0_2_ + sVar13) >> 8) * '\x06')
                             * '\x06';
                  }
                  *pbVar17 = bVar18;
                  puVar23 = puVar23 + 2;
                  pbVar17 = pbVar17 + uVar15;
                } while (pbVar17 < pbVar2);
              }
            }
          }
          uVar14 = uVar14 + uStack_40;
        } while (uVar14 < uVar4);
      }
    }
    uVar21 = (ulong)(uVar20 + 1);
    if (uVar20 + 1 == uStack_38) {
      return 1;
    }
  } while( true );
}

