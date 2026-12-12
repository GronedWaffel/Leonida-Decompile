/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_bprint_init(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  
  if (param_3 == 1) {
    param_3 = 0x3ec;
  }
  *param_1 = (long)param_1 + 0x14;
  *(undefined4 *)(param_1 + 1) = 0;
  uVar1 = 0x3ec;
  if (param_3 < 0x3ec) {
    uVar1 = param_3;
  }
  *(uint *)((long)param_1 + 0xc) = uVar1;
  *(uint *)(param_1 + 2) = param_3;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  if (0x3ec < param_3 && uVar1 < param_2) {
    uVar1 = uVar1 * 2;
    if (param_3 < 0x7d8) {
      uVar1 = param_3;
    }
    if (param_2 <= param_3) {
      param_3 = param_2;
    }
    if (param_2 <= uVar1) {
      param_3 = uVar1;
    }
    lVar2 = av_realloc(0,param_3);
    if (lVar2 != 0) {
      (*(code *)PTR_memcpy_0058b460)(lVar2,*param_1,(int)param_1[1] + 1);
      *param_1 = lVar2;
      *(uint *)((long)param_1 + 0xc) = param_3;
    }
  }
  return;
}

