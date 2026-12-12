/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint try_decode_frame(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  undefined8 auStack_50 [4];
  
  lVar1 = *(long *)(param_2 + 0xf8);
  uStack_78 = 1;
  puStack_70 = param_4;
  lStack_60 = av_frame_alloc();
  bVar7 = 0 < *(int *)(param_3 + 0x20);
  if (lStack_60 == 0) {
    return -0xc;
  }
  lStack_58 = lStack_60;
  iVar2 = avcodec_is_open(lVar1);
  iVar3 = *(int *)(*(long *)(param_2 + 0x138) + 0x3c);
  if (iVar2 == 0) {
    if (0 < iVar3) goto code_r0x0018345b;
    iVar2 = *(int *)(*(long *)(param_2 + 0x10) + 4);
    if (iVar2 + iVar3 == 0 && iVar2 != 0) goto code_r0x00183342;
    auStack_50[0] = 0;
    lVar5 = find_probe_decoder(param_1,param_2);
    if (lVar5 == 0) {
      uVar4 = 0xffffffff;
      piVar6 = (int *)(*(long *)(param_2 + 0x10) + 4);
code_r0x00183686:
      *(int *)(*(long *)(param_2 + 0x138) + 0x3c) = -*piVar6;
      goto code_r0x00183655;
    }
    uStack_74 = CONCAT31(uStack_74._1_3_,bVar7);
    puVar9 = auStack_50;
    if (puStack_70 != (undefined8 *)0x0) {
      puVar9 = puStack_70;
    }
    lStack_68 = lVar5;
    av_dict_set(puVar9,&UNK_005939e4,&UNK_0059ecad,0);
    av_dict_set(puVar9,&UNK_0058f74b,&UNK_005a5e5e,0);
    if (*(long *)(param_1 + 0x150) != 0) {
      av_dict_set(puVar9,&UNK_0058e333,*(long *)(param_1 + 0x150),0);
    }
    uVar4 = avcodec_open2(lVar1,lStack_68,puVar9);
    if (puStack_70 == (undefined8 *)0x0) {
      av_dict_free(auStack_50);
    }
    if ((int)uVar4 < 0) {
      piVar6 = (int *)(lVar1 + 0x18);
      goto code_r0x00183686;
    }
    *(undefined4 *)(*(long *)(param_2 + 0x138) + 0x3c) = 1;
    bVar7 = (byte)uStack_74;
  }
  else {
code_r0x00183342:
    if (iVar3 == 0) {
      *(undefined4 *)(*(long *)(param_2 + 0x138) + 0x3c) = 1;
    }
    else if (iVar3 < 0) {
      uVar4 = 0xffffffff;
      goto code_r0x00183655;
    }
code_r0x0018345b:
    uVar4 = 0;
  }
  iVar3 = avpriv_codec_get_cap_skip_frame_fill_param(*(undefined8 *)(lVar1 + 0x10));
  puStack_70 = (undefined8 *)CONCAT44(puStack_70._4_4_,iVar3);
  if (iVar3 != 0) {
    uStack_74 = *(undefined4 *)(lVar1 + 0x2c0);
    *(undefined4 *)(lVar1 + 0x2c0) = 0x30;
  }
  uVar10 = (uint)bVar7;
code_r0x001834a4:
  if (((uVar10 != 0) || ((*(long *)(param_3 + 0x18) == 0 && (uStack_78 != 0)))) && (-1 < (int)uVar4)
     ) {
    iVar3 = has_codec_parameters(param_2,0);
    if (iVar3 == 0) goto code_r0x00183502;
    iVar3 = has_decode_delay_been_guessed(param_2);
    if (iVar3 == 0) goto code_r0x00183502;
    if (*(int *)(param_2 + 0x340) == 0) {
      while ((*(byte *)(*(long *)(lVar1 + 0x10) + 0x19) & 4) != 0) {
code_r0x00183502:
        do {
          uStack_78 = 0;
          if (*(uint *)(lVar1 + 0xc) < 2) {
            uVar4 = avcodec_send_packet(lVar1,param_3);
            uVar8 = 0;
            if ((((int)uVar4 < 0) && (uVar8 = uVar10, uVar4 != 0xffffffdd)) && (uVar4 != 0xdfb9b0bb)
               ) goto code_r0x00183644;
            uVar4 = avcodec_receive_frame(lVar1);
            if (-1 < (int)uVar4) {
              uStack_78 = 1;
            }
            uVar10 = uVar8;
            if ((uVar4 != 0xdfb9b0bb) && (uVar4 != 0xffffffdd)) goto joined_r0x001835d8;
joined_r0x00183639:
            uVar4 = 0;
            if (uStack_78 != 0) {
              *(int *)(param_2 + 0x188) = *(int *)(param_2 + 0x188) + 1;
              uVar4 = uStack_78;
            }
            goto code_r0x001834a4;
          }
          if (*(uint *)(lVar1 + 0xc) == 3) {
            uVar4 = avcodec_decode_subtitle2(lVar1,auStack_50,&uStack_78,param_3);
            if (uStack_78 != 0) {
              avsubtitle_free(auStack_50);
            }
            uVar10 = (int)uVar4 >> 0x1f & uVar10;
joined_r0x001835d8:
            if (-1 < (int)uVar4) goto joined_r0x00183639;
            goto code_r0x001834a4;
          }
          if (uVar10 == 0) {
            uVar4 = 0;
            goto code_r0x00183644;
          }
          iVar3 = has_codec_parameters(param_2,0);
        } while ((iVar3 == 0) || (iVar3 = has_decode_delay_been_guessed(param_2), iVar3 == 0));
        uVar4 = 0;
        if (*(int *)(param_2 + 0x340) != 0) break;
      }
    }
  }
code_r0x00183644:
  if ((int)puStack_70 != 0) {
    *(undefined4 *)(lVar1 + 0x2c0) = uStack_74;
  }
code_r0x00183655:
  av_frame_free(&lStack_58);
  return uVar4;
}

