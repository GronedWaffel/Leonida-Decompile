/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int decode_extradata_ps(undefined8 param_1,undefined4 param_2,undefined8 param_3,uint param_4,
                       undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  int iStack_48;
  undefined1 auStack_44 [12];
  
  iStack_48 = 0;
  auStack_44 = (undefined1  [12])0x0;
  lStack_68 = 0;
  uStack_60 = 0;
  auStack_58 = (undefined1  [16])0x0;
  iVar4 = ff_h2645_packet_split(&lStack_68,param_1,param_2,param_5,2,0x1b,param_4 | 2);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (0 < iStack_48) {
    lVar6 = 0x20;
    lVar7 = 0;
    uStack_70 = param_3;
    do {
      lVar3 = lStack_68;
      uVar2 = uStack_70;
      iVar1 = *(int *)(lStack_68 + 0x18 + lVar6);
      if (iVar1 == 8) {
        iVar4 = ff_h264_decode_picture_parameter_set
                          (lStack_68 + lVar6,param_5,uStack_70,
                           *(undefined4 *)(lStack_68 + -0x14 + lVar6));
joined_r0x00202b02:
        if (iVar4 < 0) break;
      }
      else if (iVar1 == 7) {
        uStack_78 = *(undefined8 *)(lStack_68 + 0x10 + lVar6);
        lStack_88 = *(long *)(lStack_68 + lVar6);
        lStack_80 = ((long *)(lStack_68 + lVar6))[1];
        iVar4 = ff_h264_decode_seq_parameter_set(&lStack_88,param_5,uStack_70,0);
        if (iVar4 < 0) {
          av_log(param_5,0x30,&UNK_005a1899);
          iVar4 = *(int *)(lVar3 + -0x10 + lVar6);
          lStack_88 = *(long *)(lVar3 + -8 + lVar6) + 1;
          uVar5 = iVar4 * 8 - 8;
          if (0xfffffff < iVar4 - 1U) {
            uVar5 = 0xfffffff8;
          }
          if (0x7ffffdfe < uVar5) {
            lStack_88 = 0;
            uVar5 = 0;
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,uVar5 + 8);
          lStack_80 = (ulong)uVar5 << 0x20;
          iVar4 = ff_h264_decode_seq_parameter_set(&lStack_88,param_5,uVar2,0);
          if (iVar4 < 0) {
            iVar4 = ff_h264_decode_seq_parameter_set(lVar3 + lVar6,param_5,uVar2,1);
            goto joined_r0x00202b02;
          }
        }
      }
      else {
        av_log(param_5,0x28,&UNK_0058ea33);
      }
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 0x58;
    } while (lVar7 < iStack_48);
  }
  ff_h2645_packet_uninit(&lStack_68);
  return iVar4;
}

