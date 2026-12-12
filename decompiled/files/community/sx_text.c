/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

int sx_text(void)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined *puVar8;
  uint uVar9;
  byte *pbVar10;
  undefined *puVar11;
  undefined *puVar12;
  byte *pbVar13;
  undefined *puVar14;
  bool bVar15;
  
  bVar2 = cx_op_h[99];
  uVar7 = (ulong)cx_op_h[99];
  puVar8 = &UNK_00597d7b /* "vehicle build" */;
  if (uVar7 == 4) {
    puVar8 = &UNK_0058e09f /* "map" */;
  }
  uVar1 = *(undefined8 *)(CX_K + uVar7 * 0x28 + 8);
  iVar4 = (*(code *)PTR_sprintf_0058b440)
                    (cx_new_txt,&UNK_005a0f2f,puVar8,*(undefined8 *)(CX_K + uVar7 * 0x28));
  puVar8 = PTR_stpcpy_0058b5d0;
  pbVar13 = cx_op_h + 0x10;
  pbVar10 = cx_new_txt + iVar4;
code_r0x00124fae:
  bVar3 = *pbVar13;
  switch(bVar3) {
  case 0x22:
    puVar11 = &UNK_00598da5 /* "&quot;" */;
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
    goto code_r0x00124fdd;
  case 0x26:
    puVar11 = &UNK_005912cc /* "&amp;" */;
    break;
  case 0x3c:
    puVar11 = &UNK_005ad8e9 /* "&lt;" */;
    break;
  case 0x3e:
    puVar11 = &UNK_0059c89a /* "&gt;" */;
    break;
  default:
    if (bVar3 != 0) goto code_r0x00124fdd;
    pbVar10 = (byte *)(*(code *)PTR_stpcpy_0058b5d0)(pbVar10,&UNK_005ac6e5 /* "\" author=\"" */);
    pbVar13 = cx_op_h + 0x30;
code_r0x0012502c:
    bVar3 = *pbVar13;
    switch(bVar3) {
    case 0x22:
      puVar11 = &UNK_00598da5 /* "&quot;" */;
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
      goto code_r0x00125064;
    case 0x26:
      puVar11 = &UNK_005912cc /* "&amp;" */;
      break;
    case 0x3c:
      puVar11 = &UNK_005ad8e9 /* "&lt;" */;
      break;
    case 0x3e:
      puVar11 = &UNK_0059c89a /* "&gt;" */;
      break;
    default:
      if (bVar3 != 0) goto code_r0x00125064;
      lVar5 = (*(code *)PTR_stpcpy_0058b5d0)(pbVar10,&UNK_0059fd33 /* "\">\n" */);
      if (bVar2 == 4) {
        iVar4 = (*(code *)PTR_sprintf_0058b440)
                          ((double)(float)g_sxIo._16_4_,(double)(float)g_sxIo._20_4_,
                           (double)(float)g_sxIo._24_4_,lVar5,&UNK_0058cfaa /* "  <ReferenceCoords><X>%.4f</X><Y>%.4f</Y><Z>%.4f</Z></ReferenceCoords>\n" */);
        lVar5 = lVar5 + iVar4;
        if (g_sxIo._0_4_ == 0) goto code_r0x001251eb;
        puVar14 = &UNK_0059375d /* "  <Placement>\n" */;
        puVar11 = &UNK_005a7f39 /* "    " */;
        puVar12 = &UNK_0059376c /* "  </Placement>\n" */;
code_r0x00125168:
        uVar6 = (*(code *)puVar8)(lVar5,puVar14);
        uVar6 = sx_ent(uVar6,0,uVar7,puVar11);
        lVar5 = (*(code *)puVar8)(uVar6,puVar12);
        if (1 < (uint)g_sxIo._0_4_) {
code_r0x00125194:
          uVar9 = 1;
          do {
            uVar6 = (*(code *)puVar8)(lVar5,puVar14);
            uVar6 = sx_ent(uVar6,uVar9,uVar7,puVar11);
            lVar5 = (*(code *)puVar8)(uVar6,puVar12);
            if ((uint)g_sxIo._0_4_ <= uVar9 + 1) break;
            bVar15 = uVar9 < 0x47;
            uVar9 = uVar9 + 1;
          } while (bVar15);
        }
      }
      else if (g_sxIo._0_4_ != 0) {
        if (bVar2 != 5) {
          puVar14 = &UNK_005904fb /* "    <Attachment>\n" */;
          puVar11 = &UNK_00598de4 /* "      " */;
          puVar12 = &UNK_005923b3 /* "    </Attachment>\n" */;
          goto code_r0x00125168;
        }
        uVar6 = sx_ent(lVar5,0,5,&UNK_005a4641 /* "  " */);
        lVar5 = (*(code *)PTR_stpcpy_0058b5d0)(uVar6,&UNK_0059d7d4 /* "  <SpoonerAttachments>\n" */);
        puVar14 = &UNK_005904fb /* "    <Attachment>\n" */;
        puVar11 = &UNK_00598de4 /* "      " */;
        puVar12 = &UNK_005923b3 /* "    </Attachment>\n" */;
        if ((uint)g_sxIo._0_4_ < 2) goto code_r0x001251d5;
        goto code_r0x00125194;
      }
code_r0x001251d5:
      if (bVar2 == 5) {
        lVar5 = (*(code *)PTR_stpcpy_0058b5d0)(lVar5,&UNK_0059c909 /* "  </SpoonerAttachments>\n" */);
      }
code_r0x001251eb:
      iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar5,&UNK_005a7f3e /* "</%s>\n" */,uVar1);
      return iVar4 + (int)lVar5 + -0x1391a90;
    }
    pbVar10 = (byte *)(*(code *)puVar8)(pbVar10,puVar11);
    pbVar13 = pbVar13 + 1;
    goto code_r0x0012502c;
  }
  pbVar10 = (byte *)(*(code *)puVar8)(pbVar10,puVar11);
  pbVar13 = pbVar13 + 1;
  goto code_r0x00124fae;
code_r0x00125064:
  if (bVar3 < 0x21) {
    bVar3 = 0x20;
  }
  pbVar13 = pbVar13 + 1;
  *pbVar10 = bVar3;
  pbVar10 = pbVar10 + 1;
  goto code_r0x0012502c;
code_r0x00124fdd:
  if (bVar3 < 0x21) {
    bVar3 = 0x20;
  }
  pbVar13 = pbVar13 + 1;
  *pbVar10 = bVar3;
  pbVar10 = pbVar10 + 1;
  goto code_r0x00124fae;
}

