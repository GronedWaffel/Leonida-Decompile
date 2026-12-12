/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_realloc_f(undefined8 param_1,ulong param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  long lVar4;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2;
  uVar3 = SUB168(auVar1 * auVar2,0);
  if ((SUB168(auVar1 * auVar2,8) == 0) && (uVar3 <= max_alloc_size)) {
    lVar4 = (*(code *)PTR_realloc_0058b678)(param_1,uVar3 + (uVar3 == 0));
    if (lVar4 != 0) {
      return lVar4;
    }
  }
  (*(code *)PTR_free_0058b468)(param_1);
  return 0;
}

