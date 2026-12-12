/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong aac_decode_frame(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  bool bVar9;
  long lStack_70;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  long lStack_38;
  
  lVar8 = *(long *)(param_1 + 0x20);
  lVar2 = *(long *)(param_4 + 0x18);
  uVar1 = *(uint *)(param_4 + 0x20);
  lStack_58 = param_1;
  uStack_50 = param_2;
  uStack_48 = param_3;
  lVar5 = av_packet_get_side_data(param_4,1,&lStack_38);
  pbVar6 = (byte *)av_packet_get_side_data(param_4,0xc,&lStack_40);
  if (lVar5 == 0) {
code_r0x001970ea:
    *(undefined4 *)(lVar8 + 0x2764) = 0;
    if ((pbVar6 != (byte *)0x0) && (lStack_40 != 0)) {
      *(uint *)(lVar8 + 0x2764) = *pbVar6 + 1;
    }
    if (-1 < *(int *)(lVar8 + 0x2760)) {
      *(int *)(lVar8 + 0x2764) = *(int *)(lVar8 + 0x2760);
    }
    uVar7 = 0xbebbb1b7;
    if ((int)uVar1 < 0xfffffff) {
      uStack_64 = 0xfffffff8;
      if (uVar1 < 0x10000000) {
        uStack_64 = uVar1 * 8;
      }
      bVar9 = uStack_64 < 0x7ffffdff;
      lStack_70 = 0;
      if (bVar9) {
        lStack_70 = lVar2;
      }
      if (lVar2 == 0 || !bVar9) {
        uStack_64 = 0;
      }
      iStack_60 = uStack_64 + 8;
      iStack_68 = 0;
      if (lVar2 != 0 && bVar9) {
        if (((ulong)*(uint *)(lVar8 + 0x5ae8) < 0x28) &&
           ((0x80008a0000U >> ((ulong)*(uint *)(lVar8 + 0x5ae8) & 0x3f) & 1) != 0)) {
          uVar7 = aac_decode_er_frame(lStack_58,uStack_50,uStack_48,&lStack_70);
          *(undefined8 *)(lVar8 + 0xb8) = 0;
          iVar3 = (int)uVar7;
        }
        else {
          uVar7 = aac_decode_frame_int(lStack_58,uStack_50,uStack_48,&lStack_70);
          *(undefined8 *)(lVar8 + 0xb8) = 0;
          iVar3 = (int)uVar7;
        }
        if (-1 < iVar3) {
          uVar4 = iStack_68 + 7 >> 3;
          if ((int)uVar4 < (int)uVar1) {
            lVar8 = (long)(int)uVar4;
            do {
              if (*(char *)(lVar2 + lVar8) != '\0') {
                return (ulong)uVar4;
              }
              lVar8 = lVar8 + 1;
            } while (uVar1 != (uint)lVar8);
          }
          uVar7 = (ulong)uVar1;
        }
      }
    }
  }
  else {
    *(undefined4 *)(lVar8 + 0x5e38) = 0;
    uVar7 = lStack_38 << 3;
    if (uVar7 < 0x80000000) {
      uStack_64 = 0;
      if (uVar7 < 0x7ffffdff) {
        uStack_64 = (uint)uVar7;
      }
      lStack_70 = 0;
      if (uVar7 < 0x7ffffdff) {
        lStack_70 = lVar5;
      }
      iStack_60 = uStack_64 + 8;
      iStack_68 = 0;
      if (uVar7 < 0x7ffffdff) {
        uVar7 = decode_audio_specific_config_gb
                          (lVar8,*(undefined8 *)(lVar8 + 8),lVar8 + 0x5ae8,&lStack_70,0,1);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        goto code_r0x001970ea;
      }
    }
    else {
      av_log(*(undefined8 *)(lVar8 + 8),0x10,&UNK_0059f05a);
    }
    uVar7 = 0xbebbb1b7;
  }
  return uVar7;
}

