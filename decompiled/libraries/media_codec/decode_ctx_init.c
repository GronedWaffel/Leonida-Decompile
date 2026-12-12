/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_ctx_init(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  
  *(long *)(param_2 + 0x80d0) = param_1;
  lVar2 = avpriv_float_dsp_alloc(*(uint *)(param_1 + 0x40) & 0x800000);
  if (lVar2 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    *(undefined8 *)(param_2 + 0x8108) = *(undefined8 *)(lVar2 + 0x40);
    av_free(lVar2);
    ff_mpadsp_init(param_2 + 0x80d8);
    iVar1 = *(int *)(param_1 + 0x18);
    iVar3 = 8;
    if (*(int *)(param_1 + 0x188) == 3) {
      iVar3 = (uint)(iVar1 == 0x1500e) * 5 + 3;
    }
    *(int *)(param_1 + 0x15c) = iVar3;
    *(undefined4 *)(param_2 + 0x80c8) = *(undefined4 *)(param_1 + 0x210);
    if (iVar1 == 0x1500d) {
      *(undefined4 *)(param_2 + 0x80c0) = 1;
    }
    uVar4 = 0;
    if (decode_ctx_init_init_static_once == '\0') {
      decode_init_static();
      decode_ctx_init_init_static_once = '\x01';
    }
  }
  return uVar4;
}

