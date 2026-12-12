/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_opt_set_chlayout(undefined8 param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 (*pauStack_18) [16];
  
  iVar2 = opt_set_init(param_1,param_2,param_4,0x13,0,0,&pauStack_18);
  if ((-1 < iVar2) && (iVar2 = 0, pauStack_18 != (undefined1 (*) [16])0x0)) {
    if (*(int *)*pauStack_18 == 2) {
      av_freep(*pauStack_18 + 8);
    }
    auVar4._0_12_ = ZEXT812(0);
    auVar4._12_4_ = 0;
    *(undefined8 *)pauStack_18[1] = 0;
    iVar2 = 0;
    *pauStack_18 = auVar4;
    *(undefined8 *)pauStack_18[1] = *(undefined8 *)(param_3 + 4);
    uVar1 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)*pauStack_18 = *(undefined8 *)param_3;
    *(undefined8 *)(*pauStack_18 + 8) = uVar1;
    if (*param_3 == 2) {
      lVar3 = av_malloc_array((long)param_3[1],0x20);
      *(long *)(*pauStack_18 + 8) = lVar3;
      if (lVar3 == 0) {
        iVar2 = -0xc;
      }
      else {
        (*(code *)PTR_memcpy_0058b460)(lVar3,*(undefined8 *)(param_3 + 2),(long)param_3[1] << 5);
      }
    }
    return iVar2;
  }
  return iVar2;
}

