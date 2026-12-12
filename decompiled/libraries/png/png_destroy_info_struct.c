/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_destroy_info_struct(long param_1,long *param_2)

{
  undefined1 (*pauVar1) [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (((param_1 != 0) && (param_2 != (long *)0x0)) &&
     (pauVar1 = (undefined1 (*) [32])*param_2, pauVar1 != (undefined1 (*) [32])0x0)) {
    *param_2 = 0;
    png_free_data(param_1,pauVar1,0xffff,0xffffffff);
    auVar2._0_12_ = ZEXT812(0);
    auVar2._12_4_ = 0;
    *(undefined8 *)pauVar1[0xb] = 0;
    pauVar1[10] = ZEXT1632(auVar2);
    pauVar1[9] = ZEXT1632(auVar2);
    auVar3 = ZEXT1632(auVar2);
    pauVar1[8] = auVar3;
    pauVar1[7] = auVar3;
    pauVar1[6] = auVar3;
    pauVar1[5] = auVar3;
    auVar3 = ZEXT1632(auVar2);
    pauVar1[4] = auVar3;
    pauVar1[3] = auVar3;
    pauVar1[2] = auVar3;
    pauVar1[1] = auVar3;
    *pauVar1 = auVar3;
    if ((param_1 != 0) && (pauVar1 != (undefined1 (*) [32])0x0)) {
      if (*(code **)(param_1 + 0x390) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015dd16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x390))();
        return;
      }
      (*(code *)PTR_free_0058b468)(pauVar1);
      return;
    }
    return;
  }
  return;
}

