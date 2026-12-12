/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_init(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  
  lVar2 = *(long *)(param_1 + 0x20);
  *(long *)(lVar2 + 0x80d0) = param_1;
  lVar3 = avpriv_float_dsp_alloc(*(uint *)(param_1 + 0x40) & 0x800000);
  if (lVar3 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    *(undefined8 *)(lVar2 + 0x8108) = *(undefined8 *)(lVar3 + 0x40);
    av_free(lVar3);
    ff_mpadsp_init(lVar2 + 0x80d8);
    iVar1 = *(int *)(param_1 + 0x18);
    iVar4 = 8;
    if (*(int *)(param_1 + 0x188) == 3) {
      iVar4 = (uint)(iVar1 == 0x1500e) * 5 + 3;
    }
    *(int *)(param_1 + 0x15c) = iVar4;
    *(undefined4 *)(lVar2 + 0x80c8) = *(undefined4 *)(param_1 + 0x210);
    if (iVar1 == 0x1500d) {
      *(undefined4 *)(lVar2 + 0x80c0) = 1;
    }
    uVar5 = 0;
    if (decode_ctx_init_init_static_once == '\0') {
      decode_init_static();
      decode_ctx_init_init_static_once = '\x01';
    }
  }
  return uVar5;
}

