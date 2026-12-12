/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004bfa68) */

ulong ff_vfscanf(long *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  uint uVar15;
  bool bVar16;
  long *plStack_3c8;
  long lStack_390;
  undefined8 uStack_338;
  undefined8 *puStack_330;
  long lStack_328;
  
  uVar15 = 0;
  lStack_390 = 0;
code_r0x004bbc69:
  pbVar14 = param_2;
  switch(*param_2) {
  case 0:
    break;
  default:
code_r0x004bbdcd:
    param_1[5] = 0;
    pbVar12 = (byte *)param_1[2];
    param_1[6] = param_1[1] - (long)pbVar12;
    pbVar14 = (byte *)param_1[3];
    param_1[4] = (long)pbVar14;
    if (*param_2 == 0x25) {
      while (pbVar12 < pbVar14) {
        param_1[2] = (long)(pbVar12 + 1);
        bVar1 = *pbVar12;
code_r0x004bbe1b:
        uVar6 = (uint)bVar1;
        if ((4 < bVar1 - 9) && (bVar1 != 0x20)) goto code_r0x004bc02a;
        pbVar14 = (byte *)param_1[4];
        pbVar12 = (byte *)param_1[2];
      }
      lVar7 = param_1[1];
      pbVar14 = pbVar12 + (param_1[6] - lVar7);
      if ((param_1[5] == 0) || ((long)pbVar14 < param_1[5])) {
        param_1[3] = lVar7 + *param_1;
        param_1[2] = lVar7 + *param_1;
        lVar7 = (*(code *)param_1[8])(param_1,&uStack_338,1);
        if (lVar7 == 1) {
          lVar7 = param_1[3];
          lVar13 = param_1[2];
          lVar10 = param_1[5] - (long)(pbVar14 + 1);
          lVar11 = lVar13 + lVar10;
          if (lVar7 - lVar13 <= lVar10) {
            lVar11 = lVar7;
          }
          if (param_1[5] == 0) {
            lVar11 = lVar7;
          }
          param_1[4] = lVar11;
          param_1[6] = (long)(pbVar14 + 1 + (param_1[1] - lVar13));
          bVar1 = (byte)uStack_338;
          if ((byte)uStack_338 != *(byte *)(lVar13 + -1)) {
            *(byte *)(lVar13 + -1) = (byte)uStack_338;
          }
          goto code_r0x004bbe1b;
        }
        lVar7 = param_1[1];
        pbVar12 = (byte *)param_1[2];
      }
      uVar6 = 0xffffffff;
      param_1[6] = (long)(pbVar14 + (lVar7 - (long)pbVar12));
      param_1[4] = 0;
code_r0x004bc02a:
      param_2 = param_2 + 1;
    }
    else if (pbVar12 < pbVar14) {
      param_1[2] = (long)(pbVar12 + 1);
      uVar6 = (uint)*pbVar12;
    }
    else {
      lVar7 = param_1[1] + *param_1;
      param_1[3] = lVar7;
      param_1[2] = lVar7;
      lVar7 = (*(code *)param_1[8])(param_1,&uStack_338,1);
      if (lVar7 != 1) {
        param_1[6] = param_1[1] - param_1[2];
        param_1[4] = 0;
        goto code_r0x004bfa28;
      }
      lVar7 = param_1[3];
      lVar13 = param_1[2];
      lVar11 = param_1[5];
      uVar6 = (uint)(byte)uStack_338;
      lVar10 = lVar13 + -1 + lVar11;
      if (lVar7 - lVar13 < lVar11) {
        lVar10 = lVar7;
      }
      if (lVar11 == 0) {
        lVar10 = lVar7;
      }
      param_1[4] = lVar10;
      param_1[6] = (param_1[1] - lVar13) + 1;
      if ((byte)uStack_338 != *(byte *)(lVar13 + -1)) {
        *(byte *)(lVar13 + -1) = (byte)uStack_338;
      }
    }
    if (uVar6 == *param_2) {
      lStack_390 = (lStack_390 + param_1[6] + param_1[2]) - param_1[1];
      goto code_r0x004bbc63;
    }
    if (param_1[4] != 0) {
      param_1[2] = param_1[2] + -1;
    }
    if ((int)uVar6 < 0) goto code_r0x004bfa28;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x20:
    do {
      do {
        param_2 = pbVar14;
        pbVar14 = param_2 + 1;
      } while (param_2[1] - 9 < 5);
    } while (param_2[1] == 0x20);
    param_1[5] = 0;
    pbVar14 = (byte *)param_1[2];
    param_1[6] = param_1[1] - (long)pbVar14;
    pbVar12 = (byte *)param_1[3];
    param_1[4] = (long)pbVar12;
    do {
      if (pbVar12 <= pbVar14) {
        lVar7 = param_1[1];
        pbVar12 = pbVar14 + (param_1[6] - lVar7);
        if ((param_1[5] == 0) || ((long)pbVar12 < param_1[5])) {
          param_1[3] = lVar7 + *param_1;
          param_1[2] = lVar7 + *param_1;
          lVar7 = (*(code *)param_1[8])(param_1,&uStack_338,1);
          if (lVar7 == 1) {
            lVar7 = param_1[3];
            lVar13 = param_1[2];
            lVar10 = param_1[5] - (long)(pbVar12 + 1);
            lVar11 = lVar13 + lVar10;
            if (lVar7 - lVar13 <= lVar10) {
              lVar11 = lVar7;
            }
            if (param_1[5] == 0) {
              lVar11 = lVar7;
            }
            param_1[4] = lVar11;
            param_1[6] = (long)(pbVar12 + 1 + (param_1[1] - lVar13));
            bVar1 = (byte)uStack_338;
            if ((byte)uStack_338 != *(byte *)(lVar13 + -1)) {
              *(byte *)(lVar13 + -1) = (byte)uStack_338;
            }
            goto code_r0x004bbcdb;
          }
          lVar7 = param_1[1];
          pbVar14 = (byte *)param_1[2];
        }
        param_1[6] = (long)(pbVar12 + (lVar7 - (long)pbVar14));
        param_1[4] = 0;
        lVar7 = param_1[2];
        goto code_r0x004bbc4e;
      }
      param_1[2] = (long)(pbVar14 + 1);
      bVar1 = *pbVar14;
code_r0x004bbcdb:
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) goto code_r0x004bbd9b;
      pbVar14 = (byte *)param_1[2];
      pbVar12 = (byte *)param_1[4];
    } while( true );
  case 0x25:
    bVar1 = param_2[1];
    if (bVar1 == 0x2a) {
      pbVar14 = param_2 + 2;
      plStack_3c8 = (long *)0x0;
    }
    else {
      if (bVar1 == 0x25) goto code_r0x004bbdcd;
      uVar6 = bVar1 - 0x30;
      if ((uVar6 < 10) && (param_2[2] == 0x24)) {
        uStack_338 = *(undefined8 *)param_3;
        puVar3 = *(undefined8 **)(param_3 + 2);
        lStack_328 = *(long *)(param_3 + 4);
        uVar2 = (uint)uStack_338;
        puStack_330 = puVar3;
        if (0x31 < bVar1) {
          do {
            while (0x28 < uVar2) {
              puVar3 = puVar3 + 1;
              uVar6 = uVar6 - 1;
              puStack_330 = puVar3;
              if (uVar6 < 2) goto code_r0x004bbfe9;
            }
            uVar2 = uVar2 + 8;
            uStack_338 = CONCAT44(uStack_338._4_4_,uVar2);
            uVar6 = uVar6 - 1;
          } while (1 < uVar6);
        }
code_r0x004bbfe9:
        if (uVar2 < 0x29) {
          uStack_338 = CONCAT44(uStack_338._4_4_,uVar2 + 8);
          puVar3 = (undefined8 *)((ulong)uVar2 + lStack_328);
        }
        else {
          puVar3 = puStack_330;
          puStack_330 = puStack_330 + 1;
        }
        plStack_3c8 = (long *)*puVar3;
        pbVar14 = param_2 + 3;
      }
      else {
        uVar6 = *param_3;
        if ((ulong)uVar6 < 0x29) {
          puVar3 = (undefined8 *)((ulong)uVar6 + *(long *)(param_3 + 4));
          *param_3 = uVar6 + 8;
        }
        else {
          puVar3 = *(undefined8 **)(param_3 + 2);
          *(undefined8 **)(param_3 + 2) = puVar3 + 1;
        }
        plStack_3c8 = (long *)*puVar3;
        pbVar14 = param_2 + 1;
      }
    }
    bVar1 = *pbVar14;
    iVar8 = 0;
    if (0xf5 < (byte)(bVar1 - 0x3a)) {
      iVar8 = 0;
      do {
        iVar8 = (bVar1 - 0x30) + iVar8 * 10;
        bVar1 = pbVar14[1];
        pbVar14 = pbVar14 + 1;
      } while (0xf5 < (byte)(bVar1 - 0x3a));
    }
    uVar5 = (ulong)(bVar1 == 0x6d);
    if (pbVar14[uVar5] - 0x41 < 0x3a) {
      pbVar12 = pbVar14 + uVar5;
      param_2 = pbVar14 + uVar5 + 1;
      switch((uint)pbVar14[uVar5]) {
      case 0x41:
      case 0x43:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x53:
      case 0x58:
      case 0x5b:
      case 0x61:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x69:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x73:
      case 0x75:
      case 0x78:
        uVar6 = 0;
        param_2 = pbVar12;
        break;
      default:
        goto code_r0x004bfa28;
      case 0x4c:
        uVar6 = 2;
        break;
      case 0x68:
        if (pbVar12[1] == 0x68) {
          param_2 = pbVar12 + 2;
        }
        uVar6 = ~(uint)(pbVar12[1] == 0x68);
        break;
      case 0x6a:
        uVar6 = 3;
        break;
      case 0x6c:
        bVar16 = pbVar12[1] == 0x6c;
        if (bVar16) {
          param_2 = pbVar12 + 2;
        }
        uVar6 = bVar16 + 1 + (uint)bVar16;
        break;
      case 0x74:
      case 0x7a:
        uVar6 = 1;
      }
      bVar1 = *param_2;
      bVar16 = (bVar1 & 0x2f) != 3;
      uVar2 = bVar1 | 0x20;
      if (bVar16) {
        uVar2 = (uint)bVar1;
      }
      if (!bVar16) {
        uVar6 = 1;
      }
      if (uVar2 != 0x5b) {
        if (uVar2 == 0x6e) {
          if (plStack_3c8 != (long *)0x0) {
            switch(uVar6) {
            case 0:
              *(int *)plStack_3c8 = (int)lStack_390;
              break;
            case 1:
            case 3:
              *plStack_3c8 = lStack_390;
              break;
            case 0xfffffffe:
              *(char *)plStack_3c8 = (char)lStack_390;
              break;
            case 0xffffffff:
              *(short *)plStack_3c8 = (short)lStack_390;
            }
          }
          goto code_r0x004bbc63;
        }
        if (uVar2 != 99) {
          param_1[5] = 0;
          pbVar12 = (byte *)param_1[2];
          param_1[6] = param_1[1] - (long)pbVar12;
          pbVar14 = (byte *)param_1[3];
          param_1[4] = (long)pbVar14;
          do {
            if (pbVar14 <= pbVar12) {
              lVar7 = param_1[1];
              pbVar14 = pbVar12 + (param_1[6] - lVar7);
              if ((param_1[5] == 0) || ((long)pbVar14 < param_1[5])) {
                param_1[3] = lVar7 + *param_1;
                param_1[2] = lVar7 + *param_1;
                lVar7 = (*(code *)param_1[8])(param_1,&uStack_338,1);
                if (lVar7 == 1) {
                  lVar7 = param_1[3];
                  lVar13 = param_1[2];
                  lVar10 = param_1[5] - (long)(pbVar14 + 1);
                  lVar11 = lVar13 + lVar10;
                  if (lVar7 - lVar13 <= lVar10) {
                    lVar11 = lVar7;
                  }
                  if (param_1[5] == 0) {
                    lVar11 = lVar7;
                  }
                  param_1[4] = lVar11;
                  param_1[6] = (long)(pbVar14 + 1 + (param_1[1] - lVar13));
                  bVar1 = (byte)uStack_338;
                  if ((byte)uStack_338 != *(byte *)(lVar13 + -1)) {
                    *(byte *)(lVar13 + -1) = (byte)uStack_338;
                  }
                  goto code_r0x004bc1eb;
                }
                lVar7 = param_1[1];
                pbVar12 = (byte *)param_1[2];
              }
              param_1[6] = (long)(pbVar14 + (lVar7 - (long)pbVar12));
              lVar7 = param_1[2];
              goto code_r0x004bc2d6;
            }
            param_1[2] = (long)(pbVar12 + 1);
            bVar1 = *pbVar12;
code_r0x004bc1eb:
            if ((4 < bVar1 - 9) && (bVar1 != 0x20)) goto code_r0x004bc2ac;
            pbVar12 = (byte *)param_1[2];
            pbVar14 = (byte *)param_1[4];
          } while( true );
        }
        if (iVar8 < 2) {
          iVar8 = 1;
        }
      }
      goto code_r0x004bc2eb;
    }
code_r0x004bfa28:
    goto joined_r0x004bfa86;
  }
  goto code_r0x004bfa33;
code_r0x004bc2ac:
  lVar7 = param_1[2];
  if (param_1[4] != 0) {
    lVar7 = lVar7 + -1;
    param_1[2] = lVar7;
  }
code_r0x004bc2d6:
  lStack_390 = (lStack_390 + param_1[6] + lVar7) - param_1[1];
code_r0x004bc2eb:
  lVar13 = (long)iVar8;
  param_1[5] = lVar13;
  uVar5 = param_1[2];
  lVar7 = param_1[1] - uVar5;
  param_1[6] = lVar7;
  uVar9 = param_1[3];
  uVar4 = uVar5 + lVar13;
  if ((long)(uVar9 - uVar5) <= lVar13) {
    uVar4 = uVar9;
  }
  if (iVar8 == 0) {
    uVar4 = uVar9;
  }
  param_1[4] = uVar4;
  if (uVar5 < uVar4) {
    lVar7 = uVar5 + 1;
code_r0x004bc3c7:
    param_1[2] = lVar7 + -1;
  }
  else {
    if (iVar8 < 0) {
code_r0x004bfa72:
      param_1[6] = lVar7;
      param_1[4] = 0;
joined_r0x004bfa86:
      if (uVar15 == 0) {
        uVar15 = 0xffffffff;
      }
code_r0x004bfa33:
      return (ulong)uVar15;
    }
    lVar7 = param_1[1] + *param_1;
    param_1[3] = lVar7;
    param_1[2] = lVar7;
    lVar7 = (*(code *)param_1[8])(param_1,&uStack_338,1);
    if (lVar7 != 1) {
      lVar7 = param_1[1] - param_1[2];
      goto code_r0x004bfa72;
    }
    uVar9 = param_1[3];
    lVar7 = param_1[2];
    lVar13 = param_1[5];
    uVar5 = lVar7 + -1 + lVar13;
    if ((long)(uVar9 - lVar7) < lVar13) {
      uVar5 = uVar9;
    }
    if (lVar13 == 0) {
      uVar5 = uVar9;
    }
    param_1[4] = uVar5;
    param_1[6] = (param_1[1] - lVar7) + 1;
    if ((byte)uStack_338 != *(char *)(lVar7 + -1)) {
      *(byte *)(lVar7 + -1) = (byte)uStack_338;
      uVar5 = param_1[4];
    }
    if (uVar5 != 0) {
      lVar7 = param_1[2];
      goto code_r0x004bc3c7;
    }
  }
  if (uVar2 - 0x41 < 0x38) {
                    /* WARNING: Could not recover jumptable at 0x004bc3ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&UNK_00f1ebcc + *(int *)(&UNK_00f1ebcc + (ulong)(uVar2 - 0x41) * 4)))
                      (uVar9,&UNK_00f1ebcc,
                       &UNK_00f1ebcc + *(int *)(&UNK_00f1ebcc + (ulong)(uVar2 - 0x41) * 4));
    return uVar5;
  }
  lStack_390 = (lStack_390 + param_1[6] + param_1[2]) - param_1[1];
  uVar15 = (uVar15 + 1) - (uint)(plStack_3c8 == (long *)0x0);
code_r0x004bbc63:
  param_2 = param_2 + 1;
  goto code_r0x004bbc69;
code_r0x004bbd9b:
  lVar7 = param_1[2];
  if (param_1[4] != 0) {
    lVar7 = lVar7 + -1;
    param_1[2] = lVar7;
  }
code_r0x004bbc4e:
  lStack_390 = (lStack_390 + param_1[6] + lVar7) - param_1[1];
  goto code_r0x004bbc63;
}

