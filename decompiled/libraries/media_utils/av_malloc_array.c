/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_malloc_array(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2;
  uVar4 = SUB168(auVar1 * auVar2,0);
  if (SUB168(auVar1 * auVar2,8) != 0) {
    return 0;
  }
  uStack_10 = 0;
  if (uVar4 <= max_alloc_size) {
    if (uVar4 == 0) {
      uStack_8 = 0;
      if (max_alloc_size != 0) {
        iVar3 = (*(code *)PTR_posix_memalign_0058b938)(&uStack_8,0x40,1);
        if (iVar3 == 0) {
          return uStack_8;
        }
      }
    }
    else {
      iVar3 = (*(code *)PTR_posix_memalign_0058b938)(&uStack_10,0x40,uVar4);
      if (iVar3 == 0) {
        return uStack_10;
      }
    }
  }
  return 0;
}

