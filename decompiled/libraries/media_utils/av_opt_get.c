/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_opt_get(undefined8 param_1,undefined8 param_2,uint param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined1 *puStack_b8;
  long lStack_b0;
  undefined1 auStack_a8 [128];
  
  lVar3 = av_opt_find2(param_1,param_2,0,0,param_3,&lStack_b0);
  uVar2 = 0xabafb008;
  if ((lStack_b0 != 0 && lVar3 != 0) &&
     ((iVar4 = *(int *)(lVar3 + 0x10), 0 < iVar4 || (*(int *)(lVar3 + 0x14) == 0xb)))) {
    if ((*(byte *)(lVar3 + 0x32) & 2) != 0) {
      av_log(param_1,0x18,&UNK_005a9f95,param_2,*(undefined8 *)(lVar3 + 8));
      iVar4 = *(int *)(lVar3 + 0x10);
    }
    if ((*(byte *)(lVar3 + 0x16) & 1) == 0) {
      auStack_a8[0] = 0;
      puStack_b8 = auStack_a8;
      uVar1 = opt_get_elem(lVar3,&puStack_b8,lStack_b0 + iVar4,param_3);
      uVar2 = uVar1;
      if (-1 < (int)uVar1) {
        if (puStack_b8 == auStack_a8) {
          uVar2 = 0xffffffea;
          if (uVar1 < 0x80) {
            lVar3 = av_strdup();
            *param_4 = lVar3;
            uVar2 = 0xfffffff4;
            if (lVar3 != 0) {
              uVar2 = 0;
            }
          }
        }
        else {
          *param_4 = (long)puStack_b8;
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = opt_get_array(lVar3,lStack_b0 + iVar4,param_4);
      if (-1 < (int)uVar2) {
        if (((param_3 & 4) == 0) && (*param_4 == 0)) {
          lVar3 = av_strdup(&UNK_00593546);
          *param_4 = lVar3;
          if (lVar3 == 0) {
            return 0xfffffff4;
          }
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

