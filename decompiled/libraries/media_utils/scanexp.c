/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long scanexp(long *param_1)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined8 in_RAX;
  long lVar6;
  byte *pbVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  byte *pbVar13;
  int iVar14;
  long lVar15;
  undefined8 uStack_38;
  
  pbVar7 = (byte *)param_1[2];
  uStack_38 = in_RAX;
  if (pbVar7 < (byte *)param_1[4]) {
    param_1[2] = (long)(pbVar7 + 1);
    bVar3 = *pbVar7;
code_r0x004bfac3:
    bVar1 = bVar3 != 0x2d;
    if ((bVar3 == 0x2d) || (bVar2 = true, bVar3 == 0x2b)) {
      pbVar7 = (byte *)param_1[2];
      bVar2 = bVar1;
      if ((byte *)param_1[4] <= pbVar7) {
        lVar6 = param_1[1];
        pbVar13 = pbVar7 + (param_1[6] - lVar6);
        if ((param_1[5] == 0) || ((long)pbVar13 < param_1[5])) {
          param_1[3] = lVar6 + *param_1;
          param_1[2] = lVar6 + *param_1;
          lVar6 = (*(code *)param_1[8])(param_1,(long)&uStack_38 + 4,1);
          if (lVar6 == 1) {
            lVar6 = param_1[3];
            lVar15 = param_1[2];
            lVar9 = param_1[5] - (long)(pbVar13 + 1);
            lVar12 = lVar15 + lVar9;
            if (lVar6 - lVar15 <= lVar9) {
              lVar12 = lVar6;
            }
            if (param_1[5] == 0) {
              lVar12 = lVar6;
            }
            param_1[4] = lVar12;
            param_1[6] = (long)(pbVar13 + 1 + (param_1[1] - lVar15));
            bVar3 = uStack_38._4_1_;
            if (uStack_38._4_1_ != *(byte *)(lVar15 + -1)) {
              *(byte *)(lVar15 + -1) = uStack_38._4_1_;
            }
            goto code_r0x004bfaf2;
          }
          lVar6 = param_1[1];
          pbVar7 = (byte *)param_1[2];
        }
        param_1[6] = (long)(pbVar13 + (lVar6 - (long)pbVar7));
        goto code_r0x004bff64;
      }
      param_1[2] = (long)(pbVar7 + 1);
      bVar3 = *pbVar7;
    }
code_r0x004bfaf2:
    if ((byte)(bVar3 - 0x3a) < 0xf6) {
      lVar6 = -0x8000000000000000;
      if (param_1[4] != 0) {
        param_1[2] = param_1[2] + -1;
      }
    }
    else {
      iVar14 = 0;
      uVar5 = bVar3 - 0x30;
      do {
        iVar14 = uVar5 + iVar14 * 10;
        pbVar7 = (byte *)param_1[2];
        if ((byte *)param_1[4] <= pbVar7) {
          lVar6 = param_1[1];
          pbVar13 = pbVar7 + (param_1[6] - lVar6);
          if ((param_1[5] == 0) || ((long)pbVar13 < param_1[5])) {
            param_1[3] = lVar6 + *param_1;
            param_1[2] = lVar6 + *param_1;
            lVar6 = (*(code *)param_1[8])(param_1,(long)&uStack_38 + 5,1);
            if (lVar6 == 1) {
              lVar6 = param_1[3];
              lVar15 = param_1[2];
              lVar9 = param_1[5] - (long)(pbVar13 + 1);
              lVar12 = lVar15 + lVar9;
              if (lVar6 - lVar15 <= lVar9) {
                lVar12 = lVar6;
              }
              if (param_1[5] == 0) {
                lVar12 = lVar6;
              }
              param_1[4] = lVar12;
              param_1[6] = (long)(pbVar13 + 1 + (param_1[1] - lVar15));
              bVar3 = uStack_38._5_1_;
              if (uStack_38._5_1_ != *(byte *)(lVar15 + -1)) {
                *(byte *)(lVar15 + -1) = uStack_38._5_1_;
              }
              goto code_r0x004bfc8c;
            }
            lVar6 = param_1[1];
            pbVar7 = (byte *)param_1[2];
          }
          lVar12 = (long)pbVar13 - (long)pbVar7;
          lVar15 = (long)iVar14;
          goto code_r0x004bff2a;
        }
        param_1[2] = (long)(pbVar7 + 1);
        bVar3 = *pbVar7;
code_r0x004bfc8c:
        uVar5 = bVar3 - 0x30;
      } while ((uVar5 < 10) && (iVar14 < 0xccccccc));
      lVar15 = (long)iVar14;
      if (uVar5 < 10) {
        do {
          lVar15 = (ulong)uVar5 + lVar15 * 10;
          pbVar7 = (byte *)param_1[2];
          if ((byte *)param_1[4] <= pbVar7) {
            lVar6 = param_1[1];
            pbVar13 = pbVar7 + (param_1[6] - lVar6);
            if ((param_1[5] == 0) || ((long)pbVar13 < param_1[5])) {
              param_1[3] = lVar6 + *param_1;
              param_1[2] = lVar6 + *param_1;
              lVar6 = (*(code *)param_1[8])(param_1,(long)&uStack_38 + 6,1);
              if (lVar6 == 1) {
                lVar6 = param_1[3];
                lVar12 = param_1[2];
                lVar10 = param_1[5] - (long)(pbVar13 + 1);
                lVar9 = lVar12 + lVar10;
                if (lVar6 - lVar12 <= lVar10) {
                  lVar9 = lVar6;
                }
                if (param_1[5] == 0) {
                  lVar9 = lVar6;
                }
                param_1[4] = lVar9;
                param_1[6] = (long)(pbVar13 + 1 + (param_1[1] - lVar12));
                bVar3 = uStack_38._6_1_;
                if (uStack_38._6_1_ != *(byte *)(lVar12 + -1)) {
                  *(byte *)(lVar12 + -1) = uStack_38._6_1_;
                }
                goto code_r0x004bfd7c;
              }
              lVar6 = param_1[1];
              pbVar7 = (byte *)param_1[2];
            }
            param_1[6] = (long)(pbVar13 + (lVar6 - (long)pbVar7));
            goto code_r0x004bff31;
          }
          param_1[2] = (long)(pbVar7 + 1);
          bVar3 = *pbVar7;
code_r0x004bfd7c:
          uVar5 = bVar3 - 0x30;
        } while ((uVar5 < 10) && (lVar15 < 0x147ae147ae147ae));
        if (uVar5 < 10) {
          do {
            pcVar8 = (char *)param_1[2];
            if ((char *)param_1[4] <= pcVar8) {
              lVar6 = param_1[1];
              pcVar11 = pcVar8 + (param_1[6] - lVar6);
              if ((param_1[5] == 0) || ((long)pcVar11 < param_1[5])) {
                param_1[3] = lVar6 + *param_1;
                param_1[2] = lVar6 + *param_1;
                lVar6 = (*(code *)param_1[8])(param_1,(long)&uStack_38 + 7,1);
                if (lVar6 == 1) {
                  lVar6 = param_1[3];
                  lVar12 = param_1[2];
                  lVar10 = param_1[5] - (long)(pcVar11 + 1);
                  lVar9 = lVar12 + lVar10;
                  if (lVar6 - lVar12 <= lVar10) {
                    lVar9 = lVar6;
                  }
                  if (param_1[5] == 0) {
                    lVar9 = lVar6;
                  }
                  param_1[4] = lVar9;
                  param_1[6] = (long)(pcVar11 + 1 + (param_1[1] - lVar12));
                  cVar4 = uStack_38._7_1_;
                  if (uStack_38._7_1_ != *(char *)(lVar12 + -1)) {
                    *(char *)(lVar12 + -1) = uStack_38._7_1_;
                  }
                  goto code_r0x004bfe66;
                }
                lVar6 = param_1[1];
                pcVar8 = (char *)param_1[2];
              }
              lVar12 = (long)pcVar11 - (long)pcVar8;
code_r0x004bff2a:
              param_1[6] = lVar12 + lVar6;
code_r0x004bff31:
              param_1[4] = 0;
              goto code_r0x004bff39;
            }
            param_1[2] = (long)(pcVar8 + 1);
            cVar4 = *pcVar8;
code_r0x004bfe66:
          } while ((byte)(cVar4 - 0x30U) < 10);
        }
      }
      if (param_1[4] != 0) {
        param_1[2] = param_1[2] + -1;
      }
code_r0x004bff39:
      lVar6 = -lVar15;
      if (bVar2) {
        lVar6 = lVar15;
      }
    }
  }
  else {
    lVar6 = param_1[1];
    pbVar13 = pbVar7 + (param_1[6] - lVar6);
    if ((param_1[5] == 0) || ((long)pbVar13 < param_1[5])) {
      param_1[3] = lVar6 + *param_1;
      param_1[2] = lVar6 + *param_1;
      lVar6 = (*(code *)param_1[8])(param_1,(long)&uStack_38 + 3,1);
      if (lVar6 == 1) {
        lVar6 = param_1[3];
        lVar15 = param_1[2];
        lVar9 = param_1[5] - (long)(pbVar13 + 1);
        lVar12 = lVar15 + lVar9;
        if (lVar6 - lVar15 <= lVar9) {
          lVar12 = lVar6;
        }
        if (param_1[5] == 0) {
          lVar12 = lVar6;
        }
        param_1[4] = lVar12;
        param_1[6] = (long)(pbVar13 + 1 + (param_1[1] - lVar15));
        bVar3 = uStack_38._3_1_;
        if (uStack_38._3_1_ != *(byte *)(lVar15 + -1)) {
          *(byte *)(lVar15 + -1) = uStack_38._3_1_;
        }
        goto code_r0x004bfac3;
      }
      lVar6 = param_1[1];
      pbVar7 = (byte *)param_1[2];
    }
    param_1[6] = (long)(pbVar13 + (lVar6 - (long)pbVar7));
code_r0x004bff64:
    param_1[4] = 0;
    lVar6 = -0x8000000000000000;
  }
  return lVar6;
}

