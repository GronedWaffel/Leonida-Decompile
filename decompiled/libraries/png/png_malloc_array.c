/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_malloc_array(long param_1,uint param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  code *pcVar3;
  undefined8 uVar4;
  long lVar5;
  
  if (((int)param_2 < 1) || (param_3 == 0)) {
    png_error(param_1,&UNK_0059da3b);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = CONCAT44(0,param_2);
  if ((SUB168(auVar1 * auVar2,8) == 0) && (lVar5 = CONCAT44(0,param_2) * param_3, lVar5 != 0)) {
    if ((param_1 != 0) && (*(code **)(param_1 + 0x388) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0015de70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(param_1 + 0x388))();
      return uVar4;
    }
    uVar4 = (*(code *)PTR_malloc_0058b4b8)(lVar5);
    return uVar4;
  }
  return 0;
}

