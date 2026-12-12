/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

int cx_text(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  byte bVar8;
  undefined *puVar9;
  byte *pbVar10;
  bool bVar11;
  
  uVar5 = (ulong)cx_op_h[99];
  uVar2 = *(undefined8 *)(CX_K + uVar5 * 0x28 + 8);
  iVar4 = (*(code *)PTR_sprintf_0058b440)
                    (cx_new_txt,&UNK_0058bb8a /* "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<!-- Leonida %s (XML_COMMUNITY.md). Share it: copy this file into /data/leonida/xml/%s/ -->\n<%s version=\"1\"" */,*(undefined8 *)(CX_K + uVar5 * 0x28 + 0x18),
                     *(undefined8 *)(CX_K + uVar5 * 0x28));
  pbVar6 = (byte *)(*(code *)PTR_stpcpy_0058b5d0)(cx_new_txt + iVar4,&UNK_0059fd61 /* " name=\"" */);
  puVar3 = PTR_stpcpy_0058b5d0;
  pbVar10 = cx_op_h + 0x10;
code_r0x001252b2:
  bVar8 = *pbVar10;
  switch(bVar8) {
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
    goto code_r0x001252ea;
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
    if (bVar8 != 0) goto code_r0x001252ea;
    pbVar6 = (byte *)(*(code *)PTR_stpcpy_0058b5d0)(pbVar6,&UNK_005ac6e5 /* "\" author=\"" */);
    pbVar10 = cx_op_h + 0x30;
code_r0x0012533c:
    bVar8 = *pbVar10;
    switch(bVar8) {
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
      goto code_r0x00125374;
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
      if (bVar8 != 0) goto code_r0x00125374;
      lVar7 = (*(code *)PTR_stpcpy_0058b5d0)(pbVar6,&UNK_005a3493);
      if (cx_op_h[99] != 3) {
        iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar7,&UNK_005a7f66 /* " model=\"0x%016llX\"" */,cx_op_h._80_8_);
        lVar7 = lVar7 + iVar4;
        if (cx_op_h[99] == 1) {
          if (cx_op_h._88_4_ == 0) goto code_r0x0012541c;
          iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar7,&UNK_00596d42 /* " base=\"0x%08X\"" */);
          lVar7 = lVar7 + iVar4;
        }
        if ((cx_op_h[99] == 2) && (cx_op_h[0x62] != '\0')) {
          iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar7,&UNK_00597dc6 /* " neon=\"%u\"" */);
          lVar7 = lVar7 + iVar4;
        }
      }
code_r0x0012541c:
      lVar7 = (*(code *)PTR_stpcpy_0058b5d0)(lVar7,&UNK_005a5bb3 /* ">\n" */);
      puVar3 = PTR_sprintf_0058b440;
      if (cx_op_h._96_2_ != 0) {
        uVar5 = 0;
        do {
          lVar1 = uVar5 * 8;
          if (cx_op_h[99] == 2) {
            iVar4 = (*(code *)puVar3)(lVar7,&UNK_0059a390 /* "  <Part hash=\"0x%08X\"/>\n" */,*(undefined4 *)(cx_op_it + lVar1));
          }
          else if (cx_op_h[99] == 1) {
            iVar4 = (*(code *)puVar3)(lVar7,&UNK_0059fd37 /* "  <Item hash=\"0x%08X\" variant=\"0x%08X\"/>\n" */,*(undefined4 *)(cx_op_it + lVar1),
                                      *(undefined4 *)(cx_op_it + uVar5 * 8 + 4));
          }
          else {
            iVar4 = (*(code *)puVar3)(lVar7,&UNK_0058bc1d /* "  <Model hash=\"0x%016llX\"/>\n" */,*(undefined8 *)(cx_op_it + lVar1));
          }
          lVar7 = lVar7 + iVar4;
        } while ((uVar5 + 1 < (ulong)(ushort)cx_op_h._96_2_) &&
                (bVar11 = uVar5 < 0xff, uVar5 = uVar5 + 1, bVar11));
      }
      iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar7,&UNK_005a7f3e /* "</%s>\n" */,uVar2);
      return iVar4 + (int)lVar7 + -0x1391a90;
    }
    pbVar6 = (byte *)(*(code *)puVar3)(pbVar6,puVar9);
    pbVar10 = pbVar10 + 1;
    goto code_r0x0012533c;
  }
  pbVar6 = (byte *)(*(code *)puVar3)(pbVar6,puVar9);
  pbVar10 = pbVar10 + 1;
  goto code_r0x001252b2;
code_r0x00125374:
  if (bVar8 < 0x21) {
    bVar8 = 0x20;
  }
  pbVar10 = pbVar10 + 1;
  *pbVar6 = bVar8;
  pbVar6 = pbVar6 + 1;
  goto code_r0x0012533c;
code_r0x001252ea:
  if (bVar8 < 0x21) {
    bVar8 = 0x20;
  }
  pbVar10 = pbVar10 + 1;
  *pbVar6 = bVar8;
  pbVar6 = pbVar6 + 1;
  goto code_r0x001252b2;
}

