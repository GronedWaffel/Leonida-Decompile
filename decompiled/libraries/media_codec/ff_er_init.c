/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_er_init(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_330 [8];
  undefined8 uStack_328;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 5);
  lVar3 = av_mallocz(iVar1 * iVar2);
  uVar4 = 0xfffffff4;
  param_1[8] = lVar3;
  if (lVar3 != 0) {
    lVar3 = av_malloc_array(iVar1 * iVar2,0x11);
    param_1[9] = lVar3;
    if (lVar3 != 0) {
      ff_me_cmp_init(auStack_330,*param_1);
      uVar4 = 0;
      param_1[1] = uStack_328;
    }
  }
  return uVar4;
}

