/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 update_stream_avctx(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar3 = (ulong)*(uint *)(param_1 + 0x2c);
  if (*(uint *)(param_1 + 0x2c) == 0) {
    return 0;
  }
  uVar6 = 0;
  do {
    lVar1 = *(long *)(*(long *)(param_1 + 0x30) + uVar6 * 8);
    if (*(int *)(lVar1 + 0x118) != 0) {
      iVar2 = avcodec_is_open(*(undefined8 *)(lVar1 + 0xf8));
      if (iVar2 != 0) {
        av_log(param_1,0x30,&UNK_005970ac);
        uVar4 = codec_close(param_1,lVar1);
        *(undefined4 *)(*(long *)(lVar1 + 0x138) + 0x3c) = 0;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      }
      lVar5 = *(long *)(lVar1 + 0xf8);
      if ((*(long *)(lVar1 + 0x330) != 0) &&
         (*(int *)(lVar5 + 0x18) != *(int *)(*(long *)(lVar1 + 0x10) + 4))) {
        av_parser_close(*(long *)(lVar1 + 0x330));
        *(undefined8 *)(lVar1 + 0x330) = 0;
        lVar5 = *(long *)(lVar1 + 0xf8);
      }
      uVar4 = avcodec_parameters_to_context(lVar5,*(undefined8 *)(lVar1 + 0x10));
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      uVar4 = avcodec_descriptor_get(*(undefined4 *)(*(long *)(lVar1 + 0xf8) + 0x18));
      *(undefined8 *)(lVar1 + 0x358) = uVar4;
      *(undefined4 *)(lVar1 + 0x118) = 0;
      uVar3 = (ulong)*(uint *)(param_1 + 0x2c);
    }
    uVar6 = uVar6 + 1;
    if (uVar3 <= uVar6) {
      return 0;
    }
  } while( true );
}

