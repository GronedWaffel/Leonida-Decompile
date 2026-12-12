/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_calloc(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lStack_20;
  long lStack_18;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2;
  uVar5 = SUB168(auVar1 * auVar2,0);
  if (SUB168(auVar1 * auVar2,8) != 0) {
    return 0;
  }
  lStack_20 = 0;
  if (uVar5 <= max_alloc_size) {
    if (uVar5 == 0) {
      lStack_18 = 0;
      if (max_alloc_size == 0) {
        return 0;
      }
      iVar4 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_18,0x40,1);
      lVar3 = lStack_18;
      if (iVar4 != 0) {
        lVar3 = 0;
      }
    }
    else {
      iVar4 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_20,0x40,uVar5);
      lVar3 = lStack_20;
      if (iVar4 != 0) {
        return 0;
      }
    }
    if (lVar3 != 0) {
      (*(code *)PTR_memset_0058b470)(lVar3,0,uVar5);
      return lVar3;
    }
  }
  return 0;
}

