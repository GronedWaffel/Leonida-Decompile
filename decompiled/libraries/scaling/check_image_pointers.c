/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool check_image_pointers(long param_1,undefined4 param_2,long param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = av_pix_fmt_desc_get(param_2);
  bVar4 = false;
  bVar3 = false;
  if ((*(long *)(param_1 + (long)*(int *)(lVar5 + 0x18) * 8) != 0) &&
     (uVar1 = *(uint *)(param_3 + (long)*(int *)(lVar5 + 0x18) * 4), uVar1 != 0)) {
    lVar6 = (long)param_4;
    uVar2 = -uVar1;
    if ((int)-uVar1 < 0) {
      uVar2 = uVar1;
    }
    if ((((long)((ulong)uVar2 * lVar6) < 0x80000000) &&
        (bVar4 = bVar3, *(long *)(param_1 + (long)*(int *)(lVar5 + 0x2c) * 8) != 0)) &&
       (uVar1 = *(uint *)(param_3 + (long)*(int *)(lVar5 + 0x2c) * 4), uVar1 != 0)) {
      uVar2 = -uVar1;
      if ((int)-uVar1 < 0) {
        uVar2 = uVar1;
      }
      if ((((long)((ulong)uVar2 * lVar6) < 0x80000000) &&
          (*(long *)(param_1 + (long)*(int *)(lVar5 + 0x40) * 8) != 0)) &&
         (uVar1 = *(uint *)(param_3 + (long)*(int *)(lVar5 + 0x40) * 4), uVar1 != 0)) {
        uVar2 = -uVar1;
        if ((int)-uVar1 < 0) {
          uVar2 = uVar1;
        }
        if ((((long)((ulong)uVar2 * lVar6) < 0x80000000) &&
            (*(long *)(param_1 + (long)*(int *)(lVar5 + 0x54) * 8) != 0)) &&
           (uVar1 = *(uint *)(param_3 + (long)*(int *)(lVar5 + 0x54) * 4), uVar1 != 0)) {
          uVar2 = -uVar1;
          if ((int)-uVar1 < 0) {
            uVar2 = uVar1;
          }
          bVar4 = (long)((ulong)uVar2 * lVar6) < 0x80000000;
        }
      }
    }
  }
  return bVar4;
}

