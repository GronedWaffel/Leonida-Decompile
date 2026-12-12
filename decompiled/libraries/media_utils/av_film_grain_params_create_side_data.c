/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] av_film_grain_params_create_side_data(undefined8 param_1)

{
  undefined1 (*pauVar1) [32];
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = av_frame_new_side_data(param_1,0x15,0x2a60);
  uVar3 = _UNK_005b0ea8;
  uVar2 = _UNK_005b0ea0;
  if (lVar4 != 0) {
    pauVar1 = *(undefined1 (**) [32])(lVar4 + 8);
    *pauVar1 = ZEXT1232(ZEXT812(0));
    *(undefined8 *)pauVar1[1] = uVar2;
    *(undefined8 *)(pauVar1[1] + 8) = uVar3;
    (*(code *)PTR_memset_0058b470)(pauVar1[1] + 0x10,0,0x2a30);
    return pauVar1;
  }
  return (undefined1 (*) [32])0x0;
}

