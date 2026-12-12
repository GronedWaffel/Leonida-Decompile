/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 avpriv_ac3_parse_header(long *param_1,long param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  long lStack_30;
  undefined4 uStack_28;
  uint uStack_24;
  int iStack_20;
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    lVar3 = av_mallocz(0x48);
    *param_1 = lVar3;
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
  }
  uStack_24 = 0xfffffff8;
  if (param_3 < 0x10000000) {
    uStack_24 = param_3 * 8;
  }
  bVar4 = 0x7ffffdfe < uStack_24;
  lStack_30 = param_2;
  if (bVar4) {
    lStack_30 = 0;
  }
  if (param_2 == 0 || bVar4) {
    uStack_24 = 0;
  }
  iStack_20 = uStack_24 + 8;
  uStack_28 = 0;
  uVar2 = 0xbebbb1b7;
  if (param_2 != 0 && !bVar4) {
    iVar1 = ff_ac3_parse_header(&lStack_30,lVar3);
    uVar2 = 0xbebbb1b7;
    if (-1 < iVar1) {
      uVar2 = uStack_28;
    }
  }
  return uVar2;
}

