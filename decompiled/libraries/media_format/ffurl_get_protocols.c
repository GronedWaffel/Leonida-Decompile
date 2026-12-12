/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long ffurl_get_protocols(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lStack_20;
  long lStack_18;
  
  uVar3 = SUB168(ZEXT816(1) * ZEXT816(8),0);
  if (SUB168(ZEXT816(1) * ZEXT816(8),8) != 0) {
    return 0;
  }
  lStack_20 = 0;
  if (uVar3 <= max_alloc_size) {
    if (uVar3 == 0) {
      lStack_18 = 0;
      if (max_alloc_size == 0) {
        return 0;
      }
      iVar2 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_18,0x40,1);
      lVar1 = lStack_18;
      if (iVar2 != 0) {
        lVar1 = 0;
      }
    }
    else {
      iVar2 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_20,0x40,uVar3);
      lVar1 = lStack_20;
      if (iVar2 != 0) {
        return 0;
      }
    }
    if (lVar1 != 0) {
      (*(code *)PTR_memset_0058b470)(lVar1,0,uVar3);
      return lVar1;
    }
  }
  return 0;
}

