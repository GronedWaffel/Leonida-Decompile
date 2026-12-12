/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_packet_make_refcounted(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (*param_1 != 0) {
    return 0;
  }
  uVar3 = (ulong)*(uint *)(param_1 + 4);
  uVar2 = 0xffffffea;
  if (uVar3 < 0x7fffffbf) {
    uVar2 = av_buffer_realloc(param_1,uVar3 + 0x40);
    if (-1 < (int)uVar2) {
      lVar1 = *(long *)(*param_1 + 8);
      *(undefined1 (*) [32])(lVar1 + 0x20 + uVar3) = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])(lVar1 + uVar3) = ZEXT1232(ZEXT812(0));
      if ((int)param_1[4] != 0) {
        (*(code *)PTR_memcpy_0058b460)(*(undefined8 *)(*param_1 + 8),param_1[3]);
      }
      param_1[3] = *(long *)(*param_1 + 8);
      uVar2 = 0;
    }
  }
  return uVar2;
}

