/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int decode_str(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,
              uint *param_5)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uStack_48;
  uint *puStack_40;
  undefined8 *puStack_38;
  
  uVar9 = *param_5;
  iVar3 = avio_open_dyn_buf(&uStack_48);
  if (iVar3 < 0) {
    av_log(param_1,0x10,&UNK_005a826b);
    return iVar3;
  }
  if (uVar9 == 0) {
    uVar8 = 0;
    goto code_r0x001894c1;
  }
  uVar8 = uVar9;
  switch(param_3) {
  case 0:
    puStack_40 = param_5;
    puStack_38 = param_4;
    do {
      uVar5 = avio_r8(param_2);
      if (uVar5 < 0x80) {
        avio_w8(uStack_48,uVar5);
      }
      else {
        uVar4 = (uint)(byte)(0x23 - (char)LZCOUNT(uVar5 | 1)) * 0x34 >> 8;
        uVar8 = uVar4 * 6;
        uVar4 = uVar5 >> (uVar8 - 6 & 0x1f) | -(0x100U >> (uVar4 & 0x1f));
        avio_w8(uStack_48,(char)uVar4,extraout_RDX,uVar4);
        do {
          avio_w8(uStack_48,uVar5 >> (uVar8 - 0xc & 0x1f) & 0x3f | 0x80);
          uVar8 = uVar8 - 6;
        } while (0xb < uVar8);
      }
      uVar9 = uVar9 - 1;
      uVar8 = uVar9;
    } while ((uVar9 != 0) && (uVar5 != 0));
    break;
  case 1:
    uVar8 = uVar9 - 2;
    if ((int)uVar9 < 2) {
      av_log(param_1,0x10,&UNK_00593a32);
      ffio_free_dyn_buf(&uStack_48);
      *param_4 = 0;
      return -0x41444e49;
    }
    pcVar7 = avio_rb16;
    sVar2 = avio_rb16(param_2);
    if (sVar2 != 0) {
      if (sVar2 != -0x101) {
        if (sVar2 != -2) {
          av_log(param_1,0x10,&UNK_005add4e,sVar2);
          ffio_free_dyn_buf(&uStack_48);
          *param_4 = 0;
          *param_5 = uVar8;
          return -0x41444e49;
        }
        pcVar7 = avio_rl16;
      }
      goto code_r0x001892f8;
    }
    goto code_r0x001894c1;
  case 2:
    pcVar7 = avio_rb16;
code_r0x001892f8:
    uVar5 = 1;
    puStack_40 = param_5;
    puStack_38 = param_4;
    if (1 < (int)uVar8) {
      do {
        uVar1 = (*pcVar7)(param_2);
        uVar5 = (uint)uVar1;
        uVar9 = uVar1 - 0xd800;
        uVar6 = extraout_RDX_00;
        if (uVar9 < 0x800) {
          bVar10 = 3 < uVar8;
          uVar8 = uVar8 - 4;
          uVar5 = 0xffff2400;
          if (bVar10) {
            uVar1 = (*pcVar7)(param_2);
            uVar5 = uVar1 - 0xdc00;
            uVar6 = extraout_RDX_01;
          }
          if (0x3ff < (uVar5 | uVar9)) break;
          uVar5 = uVar9 * 0x400 + 0x10000 + uVar5;
code_r0x001893a0:
          uVar4 = (uint)(byte)(0x23 - (char)LZCOUNT(uVar5 | 1)) * 0x34 >> 8;
          uVar9 = uVar4 * 6;
          uVar4 = uVar5 >> (uVar9 - 6 & 0x1f) | -(0x100U >> (uVar4 & 0x1f));
          avio_w8(uStack_48,(char)uVar4,uVar6,uVar4);
          do {
            avio_w8(uStack_48,uVar5 >> (uVar9 - 0xc & 0x1f) & 0x3f | 0x80);
            uVar9 = uVar9 - 6;
          } while (0xb < uVar9);
        }
        else {
          uVar8 = uVar8 - 2;
          if (0x7f < uVar1) goto code_r0x001893a0;
          avio_w8(uStack_48,uVar1);
        }
        if (((int)uVar8 < 2) || (uVar5 == 0)) break;
      } while( true );
    }
    uVar8 = uVar8 + ((int)uVar8 >> 0x1f) * -2;
    break;
  case 3:
    puStack_40 = param_5;
    puStack_38 = param_4;
    do {
      uVar5 = avio_r8(param_2);
      avio_w8(uStack_48,uVar5);
      uVar9 = uVar9 - 1;
      uVar8 = uVar9;
      if (uVar9 == 0) break;
    } while (uVar5 != 0);
    break;
  default:
    av_log(param_1,0x18,&UNK_005a38e3,param_3);
    goto code_r0x001894c1;
  }
  param_4 = puStack_38;
  param_5 = puStack_40;
  if (uVar5 != 0) {
code_r0x001894c1:
    avio_w8(uStack_48,0);
  }
  iVar3 = avio_close_dyn_buf(uStack_48,param_4);
  if (iVar3 < 1) {
    av_freep(param_4);
    iVar3 = -0xc;
  }
  else {
    iVar3 = 0;
    *param_5 = uVar8;
  }
  return iVar3;
}

