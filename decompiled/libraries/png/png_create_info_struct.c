/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 (*) [32] png_create_info_struct(long param_1)

{
  undefined1 (*pauVar1) [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_1 == 0) {
    return (undefined1 (*) [32])0x0;
  }
  pauVar1 = (undefined1 (*) [32])png_malloc_base(param_1,0x168);
  if (pauVar1 != (undefined1 (*) [32])0x0) {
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
    return pauVar1;
  }
  return (undefined1 (*) [32])0x0;
}

