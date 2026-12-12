/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint mpegaudio_parse(long *param_1,long param_2,undefined8 *param_3,uint *param_4,long *param_5,
                    uint param_6)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  bool bVar17;
  int iStack_80;
  uint uStack_7c;
  undefined8 *puStack_78;
  uint *puStack_70;
  uint uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long *plStack_50;
  long *plStack_48;
  long lStack_40;
  ulong uStack_38;
  
  lVar2 = *param_1;
  uVar16 = *(uint *)(lVar2 + 0x14);
  uStack_7c = param_6;
  puStack_78 = param_3;
  puStack_70 = param_4;
  plStack_50 = param_1;
  plStack_48 = param_5;
  if ((int)param_6 < 1) {
    uVar13 = 0xffffff9c;
  }
  else {
    uStack_38 = (ulong)param_6;
    uVar12 = 0;
    uVar14 = 0xffffff9c;
    do {
      iVar5 = *(int *)(lVar2 + 0x30);
      iVar11 = (int)uVar12;
      if (iVar5 == 0) {
        uVar4 = uVar16;
        if (iVar11 < (int)param_6) {
          uVar12 = (ulong)iVar11;
          uStack_64 = uVar14;
          do {
            iStack_80 = *(int *)(param_2 + 0x18);
            uVar13 = uVar16 << 8;
            uVar16 = *(byte *)((long)param_5 + uVar12) | uVar13;
            iVar5 = ff_mpa_decode_header
                              (uVar16,&uStack_54,&uStack_58,&uStack_60,&iStack_5c,&iStack_80);
            uVar4 = uVar16;
            if (3 < iVar5) {
              iVar11 = *(int *)(param_2 + 0x18);
              uVar6 = (ulong)(iVar11 != 0);
              if ((*(uint *)(lVar2 + 0x34) == 0) ||
                 (((*(uint *)(lVar2 + 0x34) ^ uVar13) & 0xfffe0c00) == 0)) {
                bVar9 = iVar11 != 0 && iVar11 != iStack_80;
                uVar13 = *(uint *)(lVar2 + 0x38);
                uVar6 = (ulong)uVar13;
                *(uint *)(lVar2 + 0x34) = uVar16;
                *(uint *)(lVar2 + 0x38) = uVar13 + 1;
                *(int *)(lVar2 + 0x30) = iVar5 + -4;
                if ((int)uVar13 < (int)(uint)bVar9) {
code_r0x0030ffaa:
                  bVar1 = *(byte *)(plStack_50 + 0x17);
                }
                else {
                  lStack_40 = param_2 + 0x160;
                  *(undefined4 *)(param_2 + 0x158) = uStack_54;
                  av_channel_layout_uninit();
                  av_channel_layout_default(lStack_40,uStack_58);
                  *(undefined4 *)(plStack_50 + 0x25) = uStack_60;
                  *(int *)(param_2 + 0x18) = iStack_80;
                  bVar17 = *(int *)(lVar2 + 0x3c) != 0;
                  lVar3 = *(long *)(param_2 + 0x38);
                  uVar6 = (ulong)(lVar3 == 0 || bVar17);
                  if (lVar3 != 0 && !bVar17) goto code_r0x0030ffaa;
                  *(undefined4 *)(lVar2 + 0x3c) = 1;
                  uVar6 = iStack_5c - lVar3;
                  uVar15 = (long)*(int *)(lVar2 + 0x38) - (ulong)bVar9;
                  if ((uVar6 | uVar15) >> 0x20 == 0) {
                    uVar7 = (uVar6 & 0xffffffff) / (uVar15 & 0xffffffff);
                    uVar6 = (uVar6 & 0xffffffff) % (uVar15 & 0xffffffff);
                  }
                  else {
                    uVar7 = (long)uVar6 / (long)uVar15;
                    uVar6 = (long)uVar6 % (long)uVar15;
                  }
                  *(ulong *)(param_2 + 0x38) = uVar7 + lVar3;
                  bVar1 = *(byte *)(plStack_50 + 0x17);
                }
                if ((bVar1 & 1) == 0) goto code_r0x0030ffb8;
code_r0x0030ffe8:
                *(undefined4 *)(lVar2 + 0x30) = 0;
                uVar14 = param_6;
              }
              else {
                *(uint *)(lVar2 + 0x34) = uVar16;
                *(undefined4 *)(lVar2 + 0x38) = 0xfffffffe;
                *(int *)(lVar2 + 0x30) = iVar5 + -4;
                if ((*(byte *)(plStack_50 + 0x17) & 1) != 0) goto code_r0x0030ffe8;
code_r0x0030ffb8:
                uVar14 = uStack_64;
                if (iStack_80 == 0x1500d) {
                  avpriv_report_missing_feature(param_2,&UNK_005a6707,uVar6);
                  uVar13 = param_6;
                  goto code_r0x003100b7;
                }
              }
              uVar12 = (ulong)((int)uVar12 + 1);
              break;
            }
            if (3 < (long)uVar12) {
              *(undefined4 *)(lVar2 + 0x38) = 0xfffffffe;
            }
            uVar12 = uVar12 + 1;
            uVar14 = uStack_64;
          } while ((long)uVar12 < (long)uStack_38);
        }
      }
      else {
        iVar8 = param_6 - iVar11;
        iVar10 = iVar5;
        if (iVar8 < iVar5) {
          iVar10 = iVar8;
        }
        uVar16 = 0;
        uVar13 = iVar11 + iVar10;
        uVar12 = (ulong)uVar13;
        *(int *)(lVar2 + 0x30) = iVar5 - iVar10;
        uVar4 = 0;
        if (iVar5 <= iVar8) break;
      }
      uVar13 = uVar14;
      uVar16 = uVar4;
      uVar14 = uVar13;
    } while ((int)uVar12 < (int)param_6);
  }
  *(uint *)(lVar2 + 0x14) = uVar16;
  iVar5 = ff_combine_frame(lVar2,uVar13,&plStack_48,&uStack_7c);
  if (iVar5 < 0) {
    *puStack_78 = 0;
    *puStack_70 = 0;
  }
  else if ((((int)uStack_7c < 0x80 || param_6 != 0) ||
           (*(char *)((long)plStack_48 + 2) != 'G' || (short)*plStack_48 != 0x4154)) &&
          (((int)uStack_7c < 0x20 || param_6 != 0 || (*plStack_48 != 0x5845474154455041)))) {
    *puStack_78 = plStack_48;
    *puStack_70 = uStack_7c;
    uStack_7c = uVar13;
  }
  else {
code_r0x003100b7:
    *puStack_78 = 0;
    *puStack_70 = 0;
    uStack_7c = uVar13;
  }
  return uStack_7c;
}

