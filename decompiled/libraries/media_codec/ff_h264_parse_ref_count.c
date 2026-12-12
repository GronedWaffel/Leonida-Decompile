/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_h264_parse_ref_count
          (int *param_1,int *param_2,long *param_3,long param_4,int param_5,int param_6,
          undefined8 param_7)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  *param_2 = *(int *)(param_4 + 0x18);
  param_2[1] = *(int *)(param_4 + 0x1c);
  if (param_5 == 1) {
    iVar6 = 0;
    param_2[0] = 0;
    param_2[1] = 0;
  }
  else {
    uVar7 = *(uint *)(param_3 + 1);
    lVar3 = *param_3;
    uVar2 = *(uint *)(param_3 + 2);
    uVar5 = (uint)(param_6 != 3) << 4 | 0xf;
    cVar1 = *(char *)(lVar3 + (ulong)(uVar7 >> 3));
    uVar4 = ((int)uVar7 < (int)uVar2) + uVar7;
    *(uint *)(param_3 + 1) = uVar4;
    if ((char)(cVar1 << ((byte)uVar7 & 7)) < '\0') {
      iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar4 >> 3)));
      uVar7 = iVar6 << ((byte)uVar4 & 7);
      if (uVar7 < 0x8000000) {
        uVar4 = uVar4 + 1 + LZCOUNT(uVar7 | 1) * 2;
        uVar8 = LZCOUNT(uVar7 | 1) * 2 ^ 0x3e;
        if (uVar2 < uVar4) {
          uVar4 = uVar2;
        }
        *(uint *)(param_3 + 1) = uVar4;
        iVar6 = -0x41444e49;
        if (0x25 < uVar8) {
          iVar6 = (uVar7 >> (uVar8 - 0x1f & 0x1f)) - 1;
        }
        *param_2 = iVar6 + 1;
      }
      else {
        uVar8 = uVar4 + (byte)ff_golomb_vlc_len[uVar7 >> 0x17];
        if (uVar2 < uVar4 + (byte)ff_golomb_vlc_len[uVar7 >> 0x17]) {
          uVar8 = uVar2;
        }
        *(uint *)(param_3 + 1) = uVar8;
        *param_2 = (byte)ff_ue_golomb_vlc_code[uVar7 >> 0x17] + 1;
      }
      if (param_5 == 3) {
        uVar7 = *(uint *)(param_3 + 1);
        uVar2 = *(uint *)(param_3 + 2);
        iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar7 >> 3)));
        uVar4 = iVar6 << ((byte)uVar7 & 7);
        if (uVar4 < 0x8000000) {
          uVar7 = uVar7 + 1 + LZCOUNT(uVar4 | 1) * 2;
          uVar8 = LZCOUNT(uVar4 | 1) * 2 ^ 0x3e;
          if (uVar2 < uVar7) {
            uVar7 = uVar2;
          }
          *(uint *)(param_3 + 1) = uVar7;
          uVar7 = 0xbebbb1b7;
          if (0x25 < uVar8) {
            uVar7 = (uVar4 >> (uVar8 - 0x1f & 0x1f)) - 1;
          }
        }
        else {
          uVar8 = uVar7 + (byte)ff_golomb_vlc_len[uVar4 >> 0x17];
          if (uVar2 < uVar7 + (byte)ff_golomb_vlc_len[uVar4 >> 0x17]) {
            uVar8 = uVar2;
          }
          *(uint *)(param_3 + 1) = uVar8;
          uVar7 = (uint)(byte)ff_ue_golomb_vlc_code[uVar4 >> 0x17];
        }
        param_2[1] = uVar7 + 1;
      }
      else {
        uVar7 = 0;
        param_2[1] = 1;
      }
    }
    else {
      uVar7 = param_2[1] - 1;
    }
    if ((uVar5 < *param_2 - 1U) || (uVar5 < uVar7 && param_5 == 3)) {
      av_log(param_7,0x10,&UNK_0059e0aa);
      *param_1 = 0;
      param_2[0] = 0;
      param_2[1] = 0;
      return 0xbebbb1b7;
    }
    iVar6 = (param_5 == 3) + 1;
    if (uVar5 < uVar7) {
      av_log(param_7,0x30,&UNK_005aad6d,uVar7);
      param_2[1] = 0;
    }
  }
  *param_1 = iVar6;
  return 0;
}

