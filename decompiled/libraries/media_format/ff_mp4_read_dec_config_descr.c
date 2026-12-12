/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_mp4_read_dec_config_descr(undefined8 param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  uVar1 = avio_r8(param_3);
  avio_r8(param_3);
  avio_rb24(param_3);
  avio_rb32(param_3);
  uVar2 = avio_rb32(param_3);
  *(ulong *)(*(long *)(param_2 + 0x10) + 0x30) = (ulong)uVar2;
  iVar3 = ff_codec_get_id(ff_mp4_obj_type,uVar1);
  if (iVar3 != 0) {
    *(int *)(*(long *)(param_2 + 0x10) + 4) = iVar3;
  }
  av_log(param_1,0x38,&UNK_0059cc13,uVar1);
  iVar4 = ff_mp4_read_descr(param_1,param_3,&iStack_6c);
  iVar3 = 0;
  if (iStack_6c == 5) {
    av_log(param_1,0x38,&UNK_00595e6a,iVar4);
    iVar3 = 0;
    if ((uVar1 & 0xfffffffd) != 0x69) {
      if (iVar4 == 0) {
        iVar3 = -0x41444e49;
      }
      else {
        iVar3 = ff_get_extradata(param_1,*(undefined8 *)(param_2 + 0x10),param_3,iVar4);
        if ((-1 < iVar3) &&
           (lVar6 = *(long *)(param_2 + 0x10), iVar3 = 0, *(int *)(lVar6 + 4) == 0x15002)) {
          uStack_48 = 0;
          iStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          uStack_68 = 0;
          iStack_64 = 0;
          iStack_60 = 0;
          uStack_5c = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          iStack_4c = 0;
          iVar3 = avpriv_mpeg4audio_get_config2
                            (&uStack_68,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 0x18),
                             1,param_1);
          if (-1 < iVar3) {
            lVar6 = *(long *)(param_2 + 0x10);
            if (iStack_44 != *(int *)(lVar6 + 0x84)) {
              av_channel_layout_uninit(lVar6 + 0x80);
              lVar6 = *(long *)(param_2 + 0x10);
              *(undefined4 *)(lVar6 + 0x80) = 0;
              *(int *)(lVar6 + 0x84) = iStack_44;
            }
            if (iStack_64 < 3 && uStack_68 == 0x1d) {
              *(uint *)(lVar6 + 0x98) =
                   (uint)*(ushort *)((long)&ff_mpa_freq_tab + (long)iStack_64 * 2);
            }
            else {
              iVar3 = iStack_4c;
              if (iStack_4c == 0) {
                iVar3 = iStack_60;
              }
              *(int *)(lVar6 + 0x98) = iVar3;
              if ((uStack_68 < 0x2b) && ((0x4800082001eU >> ((ulong)uStack_68 & 0x3f) & 1) != 0)) {
                *(undefined4 *)(lVar6 + 0xa0) = uStack_38;
              }
            }
            iVar3 = 0;
            av_log(param_1,0x38,&UNK_0058e4c4,iStack_44,(ulong)uStack_68,uStack_54,iStack_60,
                   iStack_4c,uStack_38);
            iVar5 = ff_codec_get_id(mp4_audio_types,uStack_68);
            iVar4 = 0x15002;
            if (iVar5 != 0) {
              iVar4 = iVar5;
            }
            *(int *)(*(long *)(param_2 + 0x10) + 4) = iVar4;
          }
        }
      }
    }
  }
  return iVar3;
}

