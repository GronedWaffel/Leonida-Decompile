/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 tx_new(float *param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  byte *pbVar6;
  byte bVar7;
  long lVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  float *pfVar13;
  undefined8 in_stack_fffffffffffffb08;
  undefined4 uVar14;
  undefined1 auStack_4e8 [904];
  undefined1 auStack_160 [120];
  undefined1 auStack_e8 [48];
  undefined1 auStack_b8 [48];
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  float *pfStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_34;
  
  uVar14 = (undefined4)((ulong)in_stack_fffffffffffffb08 >> 0x20);
  uVar4 = 0xffffffdf;
  if (((((float)((uint)*param_1 & _UNK_005e4cd8) <= _UNK_005e4cdc) &&
       ((float)((uint)param_1[1] & _UNK_005e4cd8) <= _UNK_005e4cdc)) &&
      (_UNK_005e4858 <= param_1[2])) && (param_1[2] <= _UNK_005e4b78)) {
    uStack_68 = *(undefined8 *)(param_1 + 4);
    uStack_60 = *(undefined8 *)(param_1 + 6);
    uStack_58 = *(undefined8 *)(param_1 + 8);
    pfVar13 = param_1 + 4;
    uStack_88 = _UNK_005e4cd8;
    uStack_84 = _UNK_005e4cd8;
    uStack_80 = _UNK_005e4cd8;
    uStack_7c = _UNK_005e4cd8;
    uStack_50 = *(ulong *)(param_1 + 10) & 0xffffffffffffff;
    uStack_40 = param_2;
    tx_name(pfVar13,&uStack_68);
    uStack_68 = *(undefined8 *)(param_1 + 0xc);
    uStack_60 = *(undefined8 *)(param_1 + 0xe);
    uStack_58 = *(undefined8 *)(param_1 + 0x10);
    pfVar12 = param_1 + 0xc;
    uStack_50 = *(ulong *)(param_1 + 0x12) & 0xffffffffffffff;
    tx_name(pfVar12,&uStack_68);
    if (*(char *)(param_1 + 0xc) == '\0') {
      pfVar12[0] = 1.8215628e+28;
      pfVar12[1] = 1.0144749e-38;
    }
    pfStack_70 = param_1;
    if (*(char *)pfVar13 == '\0') {
      uVar4 = uStack_40;
      iStack_34 = tx_scan(tx_new_S,200,auStack_78,auStack_74,0,0,uStack_40);
      uVar14 = (undefined4)((ulong)uVar4 >> 0x20);
      if (*(char *)pfVar13 == '\0') {
        lVar10 = (long)iStack_34;
        iVar2 = 1;
        do {
          (*(code *)PTR_snprintf_0058b398)(&uStack_68,0x20,&UNK_005a7f05 /* "Location %d" */,iVar2);
          if (iStack_34 < 1) {
code_r0x0011f720:
            (*(code *)PTR_strcpy_0058b5d8)(pfVar13,&uStack_68);
          }
          else {
            lVar11 = 1;
            lVar8 = 0x12df4e0;
            iStack_44 = iVar2;
            do {
              iVar3 = (*(code *)PTR_strcmp_0058b4c0)(lVar8,&uStack_68);
              if (lVar10 <= lVar11) break;
              lVar8 = lVar8 + 0x50;
              lVar11 = lVar11 + 1;
            } while (iVar3 != 0);
            iVar2 = iStack_44;
            if (iVar3 != 0) goto code_r0x0011f720;
          }
          uVar14 = (undefined4)((ulong)uVar4 >> 0x20);
          iVar2 = iVar2 + 1;
        } while (*(char *)pfVar13 == '\0');
      }
    }
    tx_fpart(auStack_e8,pfVar13,&UNK_0058f430 /* "Location" */);
    tx_fpart(auStack_b8,pfVar12,&UNK_0059369c /* "unknown" */);
    uVar4 = uStack_40;
    (*(code *)PTR_snprintf_0058b398)
              (uStack_40,0x100,&UNK_005904eb /* "%s/%s_by_%s.xml" */,&UNK_00596b99 /* "/data/leonida/xml/teleports" */,auStack_e8,auStack_b8,CONCAT44(uVar14,1))
    ;
    iVar2 = (*(code *)PTR_stat_0058b3c0)(uVar4,auStack_160);
    if ((iVar2 != 0) && (piVar5 = (int *)(*(code *)PTR___error_0058b3b8)(), *piVar5 == 2)) {
code_r0x0011f548:
      pbVar6 = (byte *)(*(code *)PTR_stpcpy_0058b5d0)(auStack_4e8,&UNK_0058f439);
      puVar1 = PTR_stpcpy_0058b5d0;
code_r0x0011f582:
      bVar7 = *(byte *)pfVar13;
      switch(bVar7) {
      case 0x22:
        puVar9 = &UNK_00598da5 /* "&quot;" */;
        break;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3d:
        goto code_r0x0011f5bf;
      case 0x26:
        puVar9 = &UNK_005912cc /* "&amp;" */;
        break;
      case 0x3c:
        puVar9 = &UNK_005ad8e9 /* "&lt;" */;
        break;
      case 0x3e:
        puVar9 = &UNK_0059c89a /* "&gt;" */;
        break;
      default:
        if (bVar7 != 0) goto code_r0x0011f5bf;
        pbVar6 = (byte *)(*(code *)PTR_stpcpy_0058b5d0)(pbVar6,&UNK_005ac6e5 /* "\" author=\"" */);
code_r0x0011f60a:
        do {
          pfVar13 = pfStack_70;
          bVar7 = *(byte *)pfVar12;
          switch(bVar7) {
          case 0x22:
            puVar9 = &UNK_00598da5 /* "&quot;" */;
            break;
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x3b:
          case 0x3d:
            goto code_r0x0011f642;
          case 0x26:
            puVar9 = &UNK_005912cc /* "&amp;" */;
            break;
          case 0x3c:
            puVar9 = &UNK_005ad8e9 /* "&lt;" */;
            break;
          case 0x3e:
            puVar9 = &UNK_0059c89a /* "&gt;" */;
            break;
          default:
            if (bVar7 == 0) {
              iVar2 = (*(code *)PTR_snprintf_0058b398)
                                ((double)*pfStack_70,(double)pfStack_70[1],(double)pfStack_70[2],
                                 pbVar6,0x60,&UNK_00592349 /* "\" x=\"%.2f\" y=\"%.2f\" z=\"%.2f\"" */);
              pbVar6 = pbVar6 + iVar2;
              if ((float)((uint)pfVar13[3] & uStack_88) <= _UNK_005e4b38) {
                iVar2 = (*(code *)PTR_snprintf_0058b398)
                                  ((double)pfVar13[3],pbVar6,0x20,&UNK_005a45dd /* " heading=\"%.1f\"" */);
                pbVar6 = pbVar6 + iVar2;
              }
              iVar2 = (*(code *)PTR_stpcpy_0058b5d0)(pbVar6,&UNK_0059a32c /* "/>\n</Teleports>\n" */);
              uVar4 = cfg_save(uStack_40,auStack_4e8,iVar2 - (int)auStack_4e8);
              return uVar4;
            }
            goto code_r0x0011f642;
          }
          pbVar6 = (byte *)(*(code *)puVar1)(pbVar6,puVar9);
          pfVar12 = (float *)((long)pfVar12 + 1);
        } while( true );
      }
      pbVar6 = (byte *)(*(code *)puVar1)(pbVar6,puVar9);
      pfVar13 = (float *)((long)pfVar13 + 1);
      goto code_r0x0011f582;
    }
    uVar4 = uStack_40;
    puVar1 = PTR_stat_0058b3c0;
    iVar2 = 2;
    do {
      (*(code *)PTR_snprintf_0058b398)
                (uVar4,0x100,&UNK_005a5b4a /* "%s/%s_by_%s (%d).xml" */,&UNK_00596b99 /* "/data/leonida/xml/teleports" */,auStack_e8,auStack_b8,iVar2);
      iVar3 = (*(code *)puVar1)(uVar4,auStack_160);
      if ((iVar3 != 0) && (piVar5 = (int *)(*(code *)PTR___error_0058b3b8)(), *piVar5 == 2))
      goto code_r0x0011f548;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 100);
    uVar4 = 0xffffffef;
  }
  return uVar4;
code_r0x0011f642:
  if (bVar7 < 0x21) {
    bVar7 = 0x20;
  }
  pfVar12 = (float *)((long)pfVar12 + 1);
  *pbVar6 = bVar7;
  pbVar6 = pbVar6 + 1;
  goto code_r0x0011f60a;
code_r0x0011f5bf:
  if (bVar7 < 0x21) {
    bVar7 = 0x20;
  }
  pfVar13 = (float *)((long)pfVar13 + 1);
  *pbVar6 = bVar7;
  pbVar6 = pbVar6 + 1;
  goto code_r0x0011f582;
}

