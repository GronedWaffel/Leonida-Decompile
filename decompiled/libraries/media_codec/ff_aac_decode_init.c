/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_aac_decode_init(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined4 uStack_32c;
  undefined1 auStack_328 [768];
  
  iVar4 = -0x41444e49;
  if (*(int *)(param_1 + 0x158) < 0x17701) {
    lVar1 = *(long *)(param_1 + 0x20);
    ff_aacdec_common_init_once();
    *(long *)(lVar1 + 8) = param_1;
    iVar2 = *(int *)(param_1 + 0x158);
    *(int *)(lVar1 + 0x5af0) = iVar2;
    if ((long)*(int *)(param_1 + 0x50) < 1) {
      uVar5 = 0;
      if ((((((iVar2 < 0x16771) && (uVar5 = 1, iVar2 < 0x1257c)) && (uVar5 = 2, iVar2 < 0xd882)) &&
           ((uVar5 = 3, iVar2 < 0xb3b9 && (uVar5 = 4, iVar2 < 0x92be)))) &&
          ((uVar5 = 5, iVar2 < 0x6c41 &&
           ((uVar5 = 6, iVar2 < 0x59dc && (uVar5 = 7, iVar2 < 0x495f)))))) &&
         ((uVar5 = 8, iVar2 < 0x3620 && (uVar5 = 9, iVar2 < 0x2cee)))) {
        uVar5 = 0x24ae < iVar2 ^ 0xb;
      }
      *(uint *)(lVar1 + 0x5aec) = uVar5;
      lVar6 = 0;
      uVar5 = *(uint *)(param_1 + 0x164);
      *(uint *)(lVar1 + 0x5b0c) = uVar5;
      *(undefined4 *)(lVar1 + 0x5af8) = 0xffffffff;
      *(undefined4 *)(lVar1 + 0x5b10) = 0xffffffff;
      do {
        if (uVar5 == (byte)ff_mpeg4audio_channels[lVar6]) {
          if (lVar6 != 0xf) {
            *(int *)(lVar1 + 0x5af4) = (int)lVar6;
            if (lVar6 != 0) {
              iVar2 = ff_aac_set_default_channel_config(lVar1,param_1,auStack_328,&uStack_32c);
              if (iVar2 == 0) {
                ff_aac_output_configure(lVar1,auStack_328,uStack_32c,3,0);
              }
              else if ((*(byte *)(param_1 + 0x210) & 8) != 0) {
                return -0x41444e49;
              }
            }
            goto code_r0x00194a7f;
          }
          break;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0xf);
      *(undefined4 *)(lVar1 + 0x5af4) = 0;
    }
    else {
      iVar2 = decode_audio_specific_config
                        (lVar1,param_1,lVar1 + 0x5ae8,*(undefined8 *)(param_1 + 0x48),
                         (long)*(int *)(param_1 + 0x50) << 3);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
code_r0x00194a7f:
    iVar2 = *(int *)(param_1 + 0x194);
    iVar3 = seek_preroll(lVar1 + 0x5ae8);
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    *(int *)(param_1 + 0x194) = iVar3;
    if (*(int *)(param_1 + 0x164) < 0x41) {
      *(undefined4 *)(lVar1 + 0x2558) = 0x1f2e3d4c;
      iVar4 = init_dsp(*(undefined8 *)(param_1 + 0x20));
    }
    else {
      av_log(param_1,0x10,&UNK_00593be6);
    }
  }
  return iVar4;
}

