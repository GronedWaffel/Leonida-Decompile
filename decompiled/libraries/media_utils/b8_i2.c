/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004d4271) */
/* WARNING: Removing unreachable block (ram,0x004d4242) */

undefined8
b8_i2(int *param_1,long param_2,undefined8 param_3,int *param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 unaff_RBX;
  undefined8 unaff_R12;
  int iVar8;
  ulong uVar9;
  bool bVar10;
  
  uVar7 = ff_tx_init_tabs_float(param_5);
  if (*(int *)(param_2 + 0x68) != 2) {
    uVar6 = 0xffffffea;
    if (3 < param_5) {
      lVar5 = av_mallocz((long)param_5 << 2);
      *(long *)(param_1 + 2) = lVar5;
      if (lVar5 == 0) {
        uVar6 = 0xfffffff4;
      }
      else {
        if (param_4 == (int *)0x0) {
          bVar10 = true;
          iVar4 = 1;
        }
        else {
          iVar4 = *param_4;
          bVar10 = iVar4 == 1;
        }
        parity_revtab_generator
                  (lVar5,param_5,param_6,0,0,0,param_5,4,2,bVar10,uVar7,unaff_RBX,unaff_R12);
        uVar6 = 0;
        param_1[0x22] = iVar4;
      }
    }
    return uVar6;
  }
  iVar4 = *param_1;
  lVar5 = av_malloc((long)iVar4 * 4);
  *(long *)(param_1 + 2) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  if ((param_4 == (int *)0x0) || (*param_4 != 2)) {
    iVar1 = *param_1;
    if (0 < (long)iVar1) {
      uVar9 = 0;
      iVar2 = param_1[1];
      do {
        iVar8 = split_radix_permutation(uVar9 & 0xffffffff,iVar4,iVar2);
        *(uint *)(lVar5 + uVar9 * 4) = -iVar8 & iVar4 - 1U;
        uVar9 = uVar9 + 1;
      } while ((long)iVar1 != uVar9);
    }
    if (param_4 == (int *)0x0) {
      iVar4 = 1;
      goto code_r0x004d405a;
    }
  }
  else {
    iVar1 = *param_1;
    if (0 < iVar1) {
      iVar8 = 0;
      iVar2 = param_1[1];
      do {
        iVar3 = split_radix_permutation(iVar8,iVar4,iVar2);
        *(int *)(lVar5 + (long)(int)(-iVar3 & iVar4 - 1U) * 4) = iVar8;
        iVar8 = iVar8 + 1;
      } while (iVar1 != iVar8);
    }
  }
  iVar4 = *param_4;
code_r0x004d405a:
  param_1[0x22] = iVar4;
  return 0;
}

