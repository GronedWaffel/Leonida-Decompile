/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_mpeg4audio_get_config_gb(uint *param_1,long *param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar1 = *(uint *)(param_2 + 1);
  lVar2 = *param_2;
  uVar13 = *(uint *)(param_2 + 2);
  iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar1 >> 3)));
  uVar15 = (uint)(iVar11 << ((byte)uVar1 & 7)) >> 0x1b;
  uVar8 = uVar1 + 5;
  if (uVar13 < uVar1 + 5) {
    uVar8 = uVar13;
  }
  *(uint *)(param_2 + 1) = uVar8;
  if (uVar15 == 0x1f) {
    uVar15 = uVar8 + 6;
    bVar10 = (byte)uVar8;
    iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar8 >> 3)));
    uVar8 = uVar15;
    if (uVar13 < uVar15) {
      uVar8 = uVar13;
    }
    uVar15 = ((uint)(iVar11 << (bVar10 & 7)) >> 0x1a) + 0x20;
    *(uint *)(param_2 + 1) = uVar8;
  }
  *param_1 = uVar15;
  iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar8 >> 3)));
  uVar14 = (uint)(iVar11 << ((byte)uVar8 & 7)) >> 0x1c;
  uVar5 = uVar8 + 4;
  if (uVar13 < uVar8 + 4) {
    uVar5 = uVar13;
  }
  *(uint *)(param_2 + 1) = uVar5;
  param_1[1] = uVar14;
  if (uVar14 == 0xf) {
    uVar14 = *(uint *)(param_2 + 1);
    uVar5 = *(uint *)(param_2 + 2);
    iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
    uVar8 = (uint)(iVar11 << ((byte)uVar14 & 7)) >> 8;
    uVar13 = uVar14 + 0x18;
    if (uVar5 < uVar14 + 0x18) {
      uVar13 = uVar5;
    }
    *(uint *)(param_2 + 1) = uVar13;
  }
  else {
    uVar13 = *(uint *)(param_2 + 1);
    uVar5 = *(uint *)(param_2 + 2);
    uVar8 = *(uint *)(ff_mpeg4audio_sample_rates + (long)(int)uVar14 * 4);
  }
  param_1[2] = uVar8;
  iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar13 >> 3)));
  uVar12 = (uint)(iVar11 << ((byte)uVar13 & 7)) >> 0x1c;
  uVar14 = uVar13 + 4;
  if (uVar5 < uVar13 + 4) {
    uVar14 = uVar5;
  }
  *(uint *)(param_2 + 1) = uVar14;
  param_1[3] = uVar12;
  if (0xe < uVar12) {
    av_log(param_4,0x10,&UNK_00590c0e,uVar12);
    return 0xbebbb1b7;
  }
  bVar10 = ff_mpeg4audio_channels[uVar12];
  param_1[9] = (uint)bVar10;
  param_1[4] = 0xffffffff;
  param_1[10] = 0xffffffff;
  if (uVar15 == 0x1d) {
    uVar6 = (ulong)(uVar14 >> 3);
    iVar11 = swap_bytes(*(undefined4 *)(lVar2 + uVar6));
    uVar13 = iVar11 << (uVar14 & 7);
    if (((uVar13 >> 0x1d & 3) == 0) || ((uVar13 >> 0x17 & 0x3f) != 0)) {
      uVar13 = 1;
      param_1[10] = 1;
      goto code_r0x00301b68;
    }
code_r0x00301bd3:
    bVar3 = true;
    uVar13 = 0xffffffff;
    param_1[5] = 0;
    param_1[7] = 0;
joined_r0x00301cc3:
    if (uVar15 - 1 < 0x2a) {
                    /* WARNING: Could not recover jumptable at 0x00301cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)(&UNK_00f167c4 + *(int *)(&UNK_00f167c4 + (ulong)(uVar15 - 1) * 4)))();
      return uVar6;
    }
    if (bVar3 && param_3 != 0) {
      uVar12 = uVar14;
      while (0xf < (int)(*(int *)((long)param_2 + 0xc) - uVar12)) {
        iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar12 >> 3)));
        if ((uint)(iVar11 << ((byte)uVar12 & 7)) >> 0x15 == 0x2b7) {
          uVar9 = uVar12 + 0xb;
          if (uVar5 < uVar12 + 0xb) {
            uVar9 = uVar5;
          }
          *(uint *)(param_2 + 1) = uVar9;
          iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar9 >> 3)));
          uVar4 = (uint)(iVar11 << (uVar9 & 7)) >> 0x1b;
          uVar12 = uVar9 + 5;
          if (uVar5 < uVar9 + 5) {
            uVar12 = uVar5;
          }
          *(uint *)(param_2 + 1) = uVar12;
          if (uVar4 == 0x1f) {
            uVar4 = uVar12 + 6;
            iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar12 >> 3)));
            uVar9 = uVar12 & 7;
            uVar12 = uVar4;
            if (uVar5 < uVar4) {
              uVar12 = uVar5;
            }
            uVar4 = ((uint)(iVar11 << uVar9) >> 0x1a) + 0x20;
            *(uint *)(param_2 + 1) = uVar12;
          }
          param_1[5] = uVar4;
          if (uVar4 == 5) {
            bVar7 = *(byte *)(lVar2 + (ulong)(uVar12 >> 3));
            uVar9 = ((int)uVar12 < (int)uVar5) + uVar12;
            *(uint *)(param_2 + 1) = uVar9;
            uVar12 = ((uint)bVar7 << ((byte)uVar12 & 7)) >> 7 & 1;
            param_1[4] = uVar12;
            bVar3 = true;
            if (uVar12 != 0) {
              iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar9 >> 3)));
              uVar4 = (uint)(iVar11 << ((byte)uVar9 & 7)) >> 0x1c;
              uVar12 = uVar9 + 4;
              if (uVar5 < uVar9 + 4) {
                uVar12 = uVar5;
              }
              *(uint *)(param_2 + 1) = uVar12;
              param_1[6] = uVar4;
              if (uVar4 == 0xf) {
                uVar12 = *(uint *)(param_2 + 1);
                iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar12 >> 3)));
                uVar5 = (uint)(iVar11 << ((byte)uVar12 & 7)) >> 8;
                uVar9 = uVar12 + 0x18;
                if (*(uint *)(param_2 + 2) < uVar12 + 0x18) {
                  uVar9 = *(uint *)(param_2 + 2);
                }
                *(uint *)(param_2 + 1) = uVar9;
              }
              else {
                uVar5 = *(uint *)(ff_mpeg4audio_sample_rates + (long)(int)uVar4 * 4);
              }
              param_1[7] = uVar5;
              if (uVar5 == uVar8) {
                param_1[4] = 0xffffffff;
              }
              goto code_r0x0030210e;
            }
          }
          else {
code_r0x0030210e:
            bVar3 = false;
          }
          uVar8 = *(uint *)(param_2 + 1);
          if (0xb < (int)(*(int *)((long)param_2 + 0xc) - uVar8)) {
            uVar5 = *(uint *)(param_2 + 2);
            iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar8 >> 3)));
            uVar12 = uVar8 + 0xb;
            if (uVar5 < uVar8 + 0xb) {
              uVar12 = uVar5;
            }
            *(uint *)(param_2 + 1) = uVar12;
            if ((uint)(iVar11 << (uVar8 & 7)) >> 0x15 == 0x548) {
              bVar7 = *(byte *)(lVar2 + (ulong)(uVar12 >> 3));
              *(uint *)(param_2 + 1) = ((int)uVar12 < (int)uVar5) + uVar12;
              uVar13 = ((uint)bVar7 << ((byte)uVar12 & 7)) >> 7 & 1;
              param_1[10] = uVar13;
            }
          }
          if (bVar3) {
            param_1[10] = 0;
            goto code_r0x003021a0;
          }
          break;
        }
        uVar12 = uVar12 + ((int)uVar12 < (int)uVar5);
        *(uint *)(param_2 + 1) = uVar12;
      }
    }
  }
  else {
    if (uVar15 != 5) goto code_r0x00301bd3;
    uVar13 = 0xffffffff;
    uVar6 = (ulong)(uVar14 >> 3);
code_r0x00301b68:
    param_1[4] = 1;
    param_1[5] = 5;
    iVar11 = swap_bytes(*(undefined4 *)(lVar2 + uVar6));
    uVar12 = (uint)(iVar11 << (uVar14 & 7)) >> 0x1c;
    uVar15 = uVar14 + 4;
    if (uVar5 < uVar14 + 4) {
      uVar15 = uVar5;
    }
    *(uint *)(param_2 + 1) = uVar15;
    param_1[6] = uVar12;
    if (uVar12 == 0xf) {
      uVar14 = *(uint *)(param_2 + 1);
      uVar5 = *(uint *)(param_2 + 2);
      iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
      uVar15 = (uint)(iVar11 << ((byte)uVar14 & 7)) >> 8;
      uVar12 = uVar14 + 0x18;
      if (uVar5 < uVar14 + 0x18) {
        uVar12 = uVar5;
      }
      *(uint *)(param_2 + 1) = uVar12;
    }
    else {
      uVar5 = *(uint *)(param_2 + 2);
      uVar15 = *(uint *)(ff_mpeg4audio_sample_rates + (long)(int)uVar12 * 4);
      uVar12 = *(uint *)(param_2 + 1);
    }
    param_1[7] = uVar15;
    iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar12 >> 3)));
    uVar15 = (uint)(iVar11 << ((byte)uVar12 & 7)) >> 0x1b;
    uVar14 = uVar12 + 5;
    if (uVar5 < uVar12 + 5) {
      uVar14 = uVar5;
    }
    *(uint *)(param_2 + 1) = uVar14;
    if (uVar15 == 0x1f) {
      uVar15 = uVar14 + 6;
      bVar7 = (byte)uVar14;
      iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
      uVar14 = uVar15;
      if (uVar5 < uVar15) {
        uVar14 = uVar5;
      }
      uVar15 = ((uint)(iVar11 << (bVar7 & 7)) >> 0x1a) + 0x20;
      *(uint *)(param_2 + 1) = uVar14;
    }
    *param_1 = uVar15;
    if (uVar15 != 0x16) {
      bVar3 = false;
      goto joined_r0x00301cc3;
    }
    uVar8 = uVar14 + 4;
    uVar15 = 0x16;
    bVar7 = (byte)uVar14;
    iVar11 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
    uVar14 = uVar8;
    if (uVar5 < uVar8) {
      uVar14 = uVar5;
    }
    *(uint *)(param_2 + 1) = uVar14;
    param_1[8] = (uint)(iVar11 << (bVar7 & 7)) >> 0x1c;
  }
  if ((uVar15 == 2) || (uVar13 != 0xffffffff)) {
code_r0x003021a0:
    if (bVar10 < 2) goto code_r0x003021ac;
  }
  param_1[10] = 0;
code_r0x003021ac:
  return (ulong)(uVar14 - uVar1);
}

