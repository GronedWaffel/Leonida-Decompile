/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int opt_get_array(long param_1,long *param_2,long *param_3)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  char cVar6;
  long lVar7;
  long lStack_e8;
  undefined1 *puStack_e0;
  ulong uStack_d8;
  long *plStack_d0;
  ulong uStack_c8;
  long *plStack_c0;
  undefined1 auStack_b8 [136];
  
  uStack_d8 = (ulong)*(uint *)(param_2 + 1);
  if (*(long *)(param_1 + 0x18) == 0) {
    cVar6 = ',';
  }
  else {
    cVar1 = (char)*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x10);
    cVar6 = ',';
    if (cVar1 != '\0') {
      cVar6 = cVar1;
    }
  }
  lStack_e8 = 0;
  *param_3 = 0;
  if (uStack_d8 == 0) {
    lStack_e8 = 0;
  }
  else {
    uVar5 = 0;
    lVar7 = 0;
    uStack_c8 = 0x7fffffffffffffff;
    plStack_d0 = param_3;
    plStack_c0 = param_2;
    do {
      puStack_e0 = auStack_b8;
      iVar2 = opt_get_elem(param_1,&puStack_e0,
                           *(long *)(opt_type_desc +
                                    (ulong)(*(uint *)(param_1 + 0x14) & 0xfffeffff) * 0x10) * uVar5
                           + *plStack_c0,0);
      if (iVar2 < 0) {
        if (puStack_e0 != auStack_b8) goto code_r0x004cc22c;
      }
      else {
        uVar3 = (*(code *)PTR_strlen_0058b450)(puStack_e0);
        iVar2 = -0x22;
        uVar4 = uStack_c8;
        if (uVar5 != 0) {
          uVar4 = 0x7ffffffffffffffe;
        }
        if (((uVar3 <= uVar4) && (uVar4 = (ulong)(uVar5 != 0), uVar4 + uVar3 * 2 <= -lVar7 - 2U)) &&
           (iVar2 = av_reallocp(&lStack_e8,lVar7 + 1 + uVar4 + uVar3 * 2), -1 < iVar2)) {
          if (uVar5 != 0) {
            *(char *)(lStack_e8 + lVar7) = cVar6;
            lVar7 = lVar7 + 1;
          }
          if (uVar3 != 0) {
            uVar4 = 0;
            do {
              cVar1 = puStack_e0[uVar4];
              if ((cVar1 == cVar6) || (cVar1 == '\\')) {
                *(undefined1 *)(lStack_e8 + lVar7) = 0x5c;
                lVar7 = lVar7 + 1;
              }
              uVar4 = uVar4 + 1;
              *(char *)(lStack_e8 + lVar7) = cVar1;
              lVar7 = lVar7 + 1;
            } while ((uVar4 & 0xffffffff) < uVar3);
          }
          *(undefined1 *)(lStack_e8 + lVar7) = 0;
        }
        if (puStack_e0 != auStack_b8) {
code_r0x004cc22c:
          av_freep(&puStack_e0);
        }
      }
      if (iVar2 < 0) {
        av_freep(&lStack_e8);
        return iVar2;
      }
      uVar5 = uVar5 + 1;
      param_3 = plStack_d0;
    } while (uVar5 != uStack_d8);
  }
  *param_3 = lStack_e8;
  return 0;
}

