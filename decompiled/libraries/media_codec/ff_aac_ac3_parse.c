/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_aac_ac3_parse(long *param_1,long param_2,long *param_3,uint *param_4,long param_5,
                     uint param_6)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uint uStack_b8;
  int iStack_b4;
  long lStack_b0;
  long *plStack_a8;
  int iStack_9c;
  long lStack_98;
  long *plStack_90;
  uint *puStack_88;
  undefined1 *puStack_80;
  undefined1 auStack_78 [5];
  byte bStack_73;
  byte bStack_72;
  int iStack_70;
  byte bStack_6b;
  int iStack_5c;
  ushort uStack_52;
  int iStack_50;
  byte bStack_4c;
  ushort uStack_4a;
  long lStack_48;
  
  lVar2 = *param_1;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  uStack_b8 = param_6;
  lStack_b0 = param_5;
  if ((*(byte *)(param_1 + 0x17) & 1) == 0) {
    uVar5 = *(uint *)(lVar2 + 0x48);
    plStack_90 = param_3;
    puStack_88 = param_4;
    if ((int)param_6 < (int)uVar5) {
      iStack_b4 = 0;
      uVar5 = 0xffffff9c;
    }
    else {
      iStack_b4 = 0;
      plStack_a8 = param_1;
      lStack_98 = param_2;
      do {
        if ((uVar5 != 0) && (*(int *)(lVar2 + 0x58) == 0)) {
          iVar4 = 0;
code_r0x001c9956:
          *(int *)(lVar2 + 0x48) = iVar4;
          param_1 = plStack_a8;
          param_2 = lStack_98;
          goto code_r0x001c9792;
        }
        if ((int)param_6 <= (int)uVar5) goto code_r0x001c978c;
        lVar9 = (long)(int)uVar5;
        uVar7 = uVar5;
        while( true ) {
          uVar7 = uVar7 + 1;
          uVar8 = (ulong)*(byte *)(param_5 + lVar9) | *(long *)(lVar2 + 0x50) << 8;
          *(ulong *)(lVar2 + 0x50) = uVar8;
          iVar4 = (**(code **)(lVar2 + 0x38))(uVar8,lVar2 + 0x58,&iStack_9c);
          if (iVar4 != 0) break;
          lVar9 = lVar9 + 1;
          if ((int)param_6 <= lVar9) goto code_r0x001c978c;
        }
        if (iVar4 < 1) goto code_r0x001c978c;
        *(undefined8 *)(lVar2 + 0x50) = 0;
        iVar1 = *(int *)(lVar2 + 0x30);
        *(int *)(lVar2 + 0x48) = iVar4;
        if ((iStack_9c != 0) && (0 < (int)((*(int *)(lVar2 + 8) - iVar1) + uVar7))) {
          uVar5 = uVar7 - iVar1;
          if ((int)uVar5 < 0) {
            iStack_b4 = 1;
            iVar4 = (iVar4 - iVar1) + uVar7;
            goto code_r0x001c9956;
          }
          iStack_b4 = 1;
          param_1 = plStack_a8;
          param_2 = lStack_98;
          goto code_r0x001c9792;
        }
        iStack_b4 = 1;
        uVar5 = (iVar4 - iVar1) + uVar7;
        *(uint *)(lVar2 + 0x48) = uVar5;
      } while ((int)uVar5 <= (int)param_6);
      iStack_b4 = 1;
code_r0x001c978c:
      param_1 = plStack_a8;
      param_2 = lStack_98;
      uVar5 = 0xffffff9c;
    }
code_r0x001c9792:
    param_6 = uVar5;
    iVar4 = ff_combine_frame(lVar2,param_6,&lStack_b0,&uStack_b8);
    if (iVar4 < 0) {
      uVar5 = *(uint *)(lVar2 + 0x48);
      uVar7 = uStack_b8;
      if ((int)uVar5 < (int)uStack_b8) {
        uVar7 = uVar5;
      }
      *(uint *)(lVar2 + 0x48) = uVar5 - uVar7;
      *plStack_90 = 0;
      *puStack_88 = 0;
      return uStack_b8;
    }
    *plStack_90 = lStack_b0;
    *puStack_88 = uStack_b8;
    if (iStack_b4 == 0) {
      return param_6;
    }
  }
  else {
    *param_3 = param_5;
    *param_4 = param_6;
  }
  if (*(int *)(param_2 + 0x18) == 0x15002) {
    if ((int)uStack_b8 < 7) {
      return param_6;
    }
    iVar4 = ff_adts_header_parse_buf(lStack_b0,auStack_78);
    if (iVar4 < 0) {
      return param_6;
    }
    if (*(int *)(param_2 + 0x2b0) == -99) {
      *(uint *)(param_2 + 0x2b0) = bStack_6b - 1;
    }
    *(undefined4 *)(param_1 + 0x1d) = 1;
  }
  else {
    puStack_80 = auStack_78;
    uVar5 = ff_ac3_find_syncword(lStack_b0,uStack_b8);
    if ((int)uVar5 < 0) {
      return param_6;
    }
    lStack_b0 = (ulong)uVar5 + lStack_b0;
    uVar7 = uStack_b8 - uVar5;
    bVar3 = (int)uVar5 <= (int)uStack_b8;
    uStack_b8 = uVar7;
    if (uVar7 != 0 && bVar3) {
      iVar4 = avpriv_ac3_parse_header(&puStack_80,lStack_b0,uVar7);
      if (iVar4 < 0) {
        return param_6;
      }
      while( true ) {
        if ((int)uStack_b8 < (int)(uint)uStack_4a) {
          return param_6;
        }
        if (uStack_b8 < uStack_4a || uStack_b8 - uStack_4a == 0) break;
        lStack_b0 = (ulong)uStack_4a + lStack_b0;
        uStack_b8 = uStack_b8 - uStack_4a;
        iVar4 = avpriv_ac3_parse_header(&puStack_80);
        if (iVar4 < 0) {
          return param_6;
        }
      }
      iVar4 = av_crc(*(undefined8 *)(lVar2 + 0x40),0,lStack_b0 + 2,(ulong)uStack_4a - 2);
      if (iVar4 != 0) {
        return param_6;
      }
    }
    *(uint *)(param_2 + 0x158) = (uint)uStack_52;
    if (bStack_73 < 0xb) {
      if (*(int *)(param_2 + 0x18) != 0x15028) {
        av_channel_layout_uninit(param_2 + 0x160);
        if (lStack_48 == 0) {
          *(undefined4 *)(param_2 + 0x160) = 0;
          *(uint *)(param_2 + 0x164) = (uint)bStack_4c;
        }
        else {
          av_channel_layout_from_mask(param_2 + 0x160);
        }
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x18) = 0x15028;
    }
    *(int *)(param_1 + 0x25) = iStack_5c << 8;
    uVar5 = 8;
    if (bStack_4c < 2) {
      uVar5 = (uint)bStack_72;
    }
    if (bStack_72 != 7) {
      uVar5 = (uint)bStack_72;
    }
    *(uint *)(param_2 + 0x184) = uVar5;
    iStack_70 = iStack_50;
  }
  uVar8 = (long)*(int *)(lVar2 + 0x5c) + 1;
  *(int *)(lVar2 + 0x5c) = (int)uVar8;
  if (*(int *)(param_2 + 0x18) != 0x15028) {
    uVar6 = (long)iStack_70 - *(long *)(param_2 + 0x38);
    if ((uVar6 | uVar8) >> 0x20 == 0) {
      uVar6 = (uVar6 & 0xffffffff) / (uVar8 & 0xffffffff);
    }
    else {
      uVar6 = (long)uVar6 / (long)uVar8;
    }
    *(ulong *)(param_2 + 0x38) = uVar6 + *(long *)(param_2 + 0x38);
  }
  return param_6;
}

