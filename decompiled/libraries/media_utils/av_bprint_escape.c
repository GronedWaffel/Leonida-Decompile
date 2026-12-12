/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_bprint_escape(long *param_1,byte *param_2,long param_3,int param_4,byte param_5)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  undefined *puVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  
  param_4 = param_4 + (uint)(param_4 == 0);
  if (param_4 == 2) {
    av_bprint_chars(param_1,0x27,1);
    bVar4 = *param_2;
    while( true ) {
      while (bVar4 == 0x27) {
        av_bprintf(param_1,&UNK_005a0ac5);
        param_2 = param_2 + 1;
        bVar4 = *param_2;
      }
      if (bVar4 == 0) break;
      av_bprint_chars(param_1,(int)(char)bVar4,1);
      param_2 = param_2 + 1;
      bVar4 = *param_2;
    }
    uVar10 = *(uint *)((long)param_1 + 0xc);
    uVar6 = *(uint *)(param_1 + 1);
    uVar14 = uVar10 - uVar6;
    if (uVar10 < uVar6) {
      uVar14 = 0;
    }
    if (uVar14 < 2) {
      do {
        if ((uVar10 <= uVar6) || (uVar13 = *(uint *)(param_1 + 2), uVar10 == uVar13))
        goto code_r0x004b87e4;
        uVar1 = uVar6 + 1 + (uint)(uVar6 != 0xfffffffe);
        uVar3 = uVar10 * 2;
        if (uVar13 >> 1 < uVar10) {
          uVar3 = uVar13;
        }
        if (uVar1 <= uVar13) {
          uVar13 = uVar1;
        }
        if (uVar1 <= uVar3) {
          uVar13 = uVar3;
        }
        lVar9 = *param_1;
        if (*param_1 == (long)param_1 + 0x14) {
          lVar9 = 0;
        }
        lVar8 = av_realloc(lVar9,uVar13);
        if (lVar8 == 0) {
          uVar7 = (ulong)*(uint *)(param_1 + 1);
          break;
        }
        if (lVar9 == 0) {
          (*(code *)PTR_memcpy_0058b460)(lVar8,*param_1,(int)param_1[1] + 1);
        }
        *param_1 = lVar8;
        *(uint *)((long)param_1 + 0xc) = uVar13;
        uVar6 = *(uint *)(param_1 + 1);
        uVar7 = (ulong)uVar6;
        uVar14 = uVar13 - uVar6;
        if (uVar13 < uVar6) {
          uVar14 = 0;
        }
        uVar10 = uVar13;
      } while (uVar14 < 2);
    }
    else {
code_r0x004b87e4:
      uVar7 = (ulong)uVar6;
    }
    iVar5 = (int)uVar7;
    if (uVar6 < uVar10) {
      uVar10 = uVar14 - 1;
      if (1 < uVar14 - 1) {
        uVar10 = 1;
      }
      (*(code *)PTR_memset_0058b470)(uVar7 + *param_1,0x27,uVar10);
      iVar5 = (int)param_1[1];
    }
    uVar10 = -iVar5 - 6U;
    if (1 < -iVar5 - 6U) {
      uVar10 = 1;
    }
    uVar10 = uVar10 + iVar5;
    *(uint *)(param_1 + 1) = uVar10;
    if (*(int *)((long)param_1 + 0xc) != 0) {
      uVar6 = *(int *)((long)param_1 + 0xc) - 1;
      if (uVar10 < uVar6) {
        uVar6 = uVar10;
      }
      *(undefined1 *)(*param_1 + (ulong)uVar6) = 0;
    }
    return;
  }
  if (param_4 == 3) {
    if ((param_5 & 8) != 0) {
code_r0x004b8f9d:
      do {
        bVar4 = *param_2;
        switch(bVar4) {
        case 0x22:
          puVar11 = &UNK_00598da5;
          break;
        case 0x23:
        case 0x24:
        case 0x25:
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
          goto code_r0x004b8ffb;
        case 0x26:
          puVar11 = &UNK_005912cc;
          break;
        case 0x27:
          if ((param_5 & 4) == 0) goto code_r0x004b8ffb;
          puVar11 = &UNK_005afe33;
          break;
        case 0x3c:
          puVar11 = &UNK_005ad8e9;
          break;
        case 0x3e:
          puVar11 = &UNK_0059c89a;
          break;
        default:
          if (bVar4 == 0) {
            return;
          }
          goto code_r0x004b8ffb;
        }
        av_bprintf(param_1,&UNK_0059a28b,puVar11);
        param_2 = param_2 + 1;
      } while( true );
    }
    if ((param_5 & 4) == 0) {
      bVar4 = *param_2;
      if (bVar4 < 0x3c) goto code_r0x004b8e4f;
code_r0x004b8e10:
      if (bVar4 == 0x3c) {
        puVar11 = &UNK_005ad8e9;
      }
      else {
        if (bVar4 != 0x3e) goto code_r0x004b8e68;
        puVar11 = &UNK_0059c89a;
      }
      do {
        av_bprintf(param_1,&UNK_0059a28b,puVar11);
        while( true ) {
          param_2 = param_2 + 1;
          bVar4 = *param_2;
          if (0x3b < bVar4) goto code_r0x004b8e10;
code_r0x004b8e4f:
          puVar11 = &UNK_005912cc;
          if (bVar4 == 0x26) break;
          if (bVar4 == 0) {
            return;
          }
code_r0x004b8e68:
          av_bprint_chars(param_1,(int)(char)bVar4,1);
        }
      } while( true );
    }
code_r0x004b9045:
    do {
      bVar4 = *param_2;
      switch(bVar4) {
      case 0x26:
        puVar11 = &UNK_005912cc;
        break;
      case 0x27:
        puVar11 = &UNK_005afe33;
        break;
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
        goto code_r0x004b908b;
      case 0x3c:
        puVar11 = &UNK_005ad8e9;
        break;
      case 0x3e:
        puVar11 = &UNK_0059c89a;
        break;
      default:
        if (bVar4 == 0) {
          return;
        }
        goto code_r0x004b908b;
      }
      av_bprintf(param_1,&UNK_0059a28b,puVar11);
      param_2 = param_2 + 1;
    } while( true );
  }
  bVar4 = *param_2;
  if (bVar4 == 0) {
    return;
  }
  if ((param_3 == 0) ||
     (lVar9 = (*(code *)PTR_strchr_0058b3c8)(param_3,(int)(char)bVar4), lVar9 == 0)) {
    if ((bVar4 == 0x5c) || (bVar4 == 0x27)) {
      bVar12 = true;
    }
    else {
      bVar12 = bVar4 < 0x40 && (1L << ((ulong)(uint)bVar4 & 0x3f) & 0x100002601U) != 0;
    }
    if (((param_5 & 2) != 0) || (!bVar12)) goto code_r0x004b90c4;
  }
  av_bprint_chars(param_1,0x5c,1);
  bVar4 = *param_2;
code_r0x004b90c4:
  av_bprint_chars(param_1,(int)(char)bVar4,1);
  bVar4 = param_2[1];
  if (bVar4 != 0) {
    param_2 = param_2 + 2;
    do {
      bVar2 = *param_2;
      if ((param_3 == 0) ||
         (lVar9 = (*(code *)PTR_strchr_0058b3c8)(param_3,(int)(char)bVar4), lVar9 == 0)) {
        if (((param_5 & 2) == 0) &&
           (bVar12 = bVar4 < 0x40 && (1L << ((ulong)bVar4 & 0x3f) & 0x100002601U) != 0,
           bVar12 && bVar2 == 0 || ((param_5 & bVar12) != 0 || (bVar4 == 0x27 || bVar4 == 0x5c))))
        goto code_r0x004b90f0;
      }
      else {
code_r0x004b90f0:
        av_bprint_chars(param_1,0x5c,1);
        bVar4 = param_2[-1];
      }
      av_bprint_chars(param_1,(int)(char)bVar4,1);
      bVar4 = *param_2;
      param_2 = param_2 + 1;
    } while (bVar4 != 0);
  }
  return;
code_r0x004b8ffb:
  av_bprint_chars(param_1,(int)(char)bVar4,1);
  param_2 = param_2 + 1;
  goto code_r0x004b8f9d;
code_r0x004b908b:
  av_bprint_chars(param_1,(int)(char)bVar4,1);
  param_2 = param_2 + 1;
  goto code_r0x004b9045;
}

