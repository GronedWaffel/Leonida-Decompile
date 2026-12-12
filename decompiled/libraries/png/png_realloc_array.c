/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long png_realloc_array(long param_1,long param_2,uint param_3,uint param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  code *pcVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if (((((int)param_3 < 0) || ((int)param_4 < 1)) || (param_5 == 0)) ||
     ((param_2 == 0 && (param_3 != 0)))) {
    png_error(param_1,&UNK_005af028);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (((param_4 <= (param_3 ^ 0x7fffffff)) &&
      (uVar4 = CONCAT44(0,param_4 + param_3), auVar1._8_8_ = 0, auVar1._0_8_ = param_5,
      auVar2._8_8_ = 0, auVar2._0_8_ = uVar4, SUB168(auVar1 * auVar2,8) == 0)) &&
     (lVar5 = uVar4 * param_5, lVar5 != 0)) {
    if ((param_1 == 0) || (*(code **)(param_1 + 0x388) == (code *)0x0)) {
      lVar5 = (*(code *)PTR_malloc_0058b4b8)(lVar5);
    }
    else {
      lVar5 = (**(code **)(param_1 + 0x388))(param_1,lVar5);
    }
    if (lVar5 != 0) {
      if (param_3 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = param_3 * param_5;
        (*(code *)PTR_memcpy_0058b460)(lVar5,param_2,lVar6);
      }
      (*(code *)PTR_memset_0058b470)(lVar6 + lVar5,0,param_4 * param_5);
      return lVar5;
    }
  }
  return 0;
}

