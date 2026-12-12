/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_direct_dist_scale_factor(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  
  lVar13 = *(long *)(param_1 + 0x6f50);
  lVar2 = param_2[0xc6d];
  piVar5 = (int *)(lVar13 + 0x88 + (ulong)(*(int *)(param_1 + 0x795c) == 2) * 4);
  if (*(int *)(param_1 + 0x795c) == 3) {
    piVar5 = (int *)(lVar13 + 0x90);
  }
  iVar1 = *piVar5;
  if (*(int *)(param_1 + 0x7958) == 0) {
    uVar4 = *(uint *)(param_2 + 0xb16);
  }
  else {
    uVar4 = *(uint *)(param_2 + 0xb16);
    if ((uVar4 & 0x7fffffff) != 0) {
      iVar12 = *(int *)(lVar13 + 0x88);
      lVar13 = 0x171c;
      uVar10 = 0;
      iVar8 = *(int *)(param_2[0xc6e] + 0x88);
      do {
        lVar15 = (long)*(int *)((long)param_2 + lVar13 * 4 + -8);
        lVar6 = iVar8 - lVar15;
        uVar3 = (uint)lVar6;
        uVar4 = (uint)(byte)(0x80 - (-1 < (int)uVar3));
        if ((int)(char)lVar6 == uVar3) {
          uVar4 = uVar3;
        }
        if ((int)uVar3 != lVar6) {
          avpriv_request_sample(*(undefined8 *)(*param_2 + 8),&UNK_0059d08a);
        }
        iVar11 = 0x100;
        bVar9 = (byte)uVar4;
        if ((bVar9 != 0) && (*(int *)(*(long *)((long)param_2 + lVar13 * 4) + 0xa0) == 0)) {
          lVar15 = iVar12 - lVar15;
          iVar7 = (int)lVar15;
          iVar11 = -0x80;
          if (-0x80 < iVar7) {
            iVar11 = iVar7;
          }
          if (0x7e < iVar11) {
            iVar11 = 0x7f;
          }
          if (iVar7 != lVar15) {
            av_log(*(undefined8 *)(*param_2 + 8),0x30,&UNK_005997bb);
          }
          iVar11 = iVar11 * (short)((int)((byte)((bVar9 ^ (char)bVar9 >> 7) - ((char)bVar9 >> 7)) >>
                                          1 | 0x4000) / (int)(short)(char)bVar9) + 0x20 >> 6;
          if (iVar11 < -0x3ff) {
            iVar11 = -0x400;
          }
          if (0x3fe < iVar11) {
            iVar11 = 0x3ff;
          }
        }
        *(int *)((long)param_2 + uVar10 * 4 + 0x5330) = iVar11;
        uVar10 = uVar10 + 1;
        lVar13 = lVar13 + 0xe;
        uVar4 = *(uint *)(param_2 + 0xb16);
      } while (uVar10 < uVar4 * 2);
      if ((uVar4 & 0x7fffffff) != 0) {
        plVar16 = param_2 + 0xb8e;
        iVar12 = *(int *)(param_2[0xc6e] + 0x8c);
        iVar8 = *(int *)(*(long *)(param_1 + 0x6f50) + 0x8c);
        uVar10 = 0;
        do {
          lVar13 = plVar16[-1];
          lVar6 = (long)iVar12 - (long)(int)lVar13;
          uVar3 = (uint)lVar6;
          uVar4 = (uint)(byte)(0x80 - (-1 < (int)uVar3));
          if ((int)(char)lVar6 == uVar3) {
            uVar4 = uVar3;
          }
          if ((int)uVar3 != lVar6) {
            avpriv_request_sample(*(undefined8 *)(*param_2 + 8),&UNK_0059d08a);
          }
          iVar11 = 0x100;
          bVar9 = (byte)uVar4;
          if ((bVar9 != 0) && (*(int *)(*plVar16 + 0xa0) == 0)) {
            lVar13 = (long)iVar8 - (long)(int)lVar13;
            iVar7 = (int)lVar13;
            iVar11 = -0x80;
            if (-0x80 < iVar7) {
              iVar11 = iVar7;
            }
            if (0x7e < iVar11) {
              iVar11 = 0x7f;
            }
            if (iVar7 != lVar13) {
              av_log(*(undefined8 *)(*param_2 + 8),0x30,&UNK_005997bb);
            }
            iVar11 = iVar11 * (short)((int)((byte)((bVar9 ^ (char)bVar9 >> 7) - ((char)bVar9 >> 7))
                                            >> 1 | 0x4000) / (int)(short)(char)bVar9) + 0x20 >> 6;
            if (iVar11 < -0x3ff) {
              iVar11 = -0x400;
            }
            if (0x3fe < iVar11) {
              iVar11 = 0x3ff;
            }
          }
          uVar14 = uVar10 + 1;
          plVar16 = plVar16 + 7;
          *(int *)((long)param_2 + (uVar10 ^ 1) * 4 + 0x53b0) = iVar11;
          uVar4 = *(uint *)(param_2 + 0xb16);
          uVar10 = uVar14;
        } while (uVar14 < uVar4 * 2);
      }
    }
  }
  if (uVar4 != 0) {
    lVar13 = 0x163c;
    uVar10 = 0;
    do {
      lVar15 = (long)*(int *)((long)param_2 + lVar13 * 4 + -8);
      lVar6 = (int)lVar2 - lVar15;
      uVar3 = (uint)lVar6;
      uVar4 = (uint)(byte)(0x80 - (-1 < (int)uVar3));
      if ((int)(char)lVar6 == uVar3) {
        uVar4 = uVar3;
      }
      if ((int)uVar3 != lVar6) {
        avpriv_request_sample(*(undefined8 *)(*param_2 + 8),&UNK_0059d08a);
      }
      iVar12 = 0x100;
      bVar9 = (byte)uVar4;
      if ((bVar9 != 0) && (*(int *)(*(long *)((long)param_2 + lVar13 * 4) + 0xa0) == 0)) {
        lVar15 = iVar1 - lVar15;
        iVar8 = (int)lVar15;
        iVar12 = -0x80;
        if (-0x80 < iVar8) {
          iVar12 = iVar8;
        }
        if (0x7e < iVar12) {
          iVar12 = 0x7f;
        }
        if (iVar8 != lVar15) {
          av_log(*(undefined8 *)(*param_2 + 8),0x30,&UNK_005997bb);
        }
        iVar12 = iVar12 * (short)((int)((byte)((bVar9 ^ (char)bVar9 >> 7) - ((char)bVar9 >> 7)) >> 1
                                       | 0x4000) / (int)(short)(char)bVar9) + 0x20 >> 6;
        if (iVar12 < -0x3ff) {
          iVar12 = -0x400;
        }
        if (0x3fe < iVar12) {
          iVar12 = 0x3ff;
        }
      }
      *(int *)((long)param_2 + uVar10 * 4 + 0x52b0) = iVar12;
      uVar10 = uVar10 + 1;
      lVar13 = lVar13 + 0xe;
    } while (uVar10 < *(uint *)(param_2 + 0xb16));
  }
  return;
}

