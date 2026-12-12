/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_aac_get_che(long param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  bool bVar9;
  undefined4 uStack_338;
  undefined2 uStack_334;
  
  uVar5 = *(uint *)(param_1 + 0x5af4);
  if (uVar5 == 0) {
    return *(undefined8 *)(param_1 + (long)(int)param_2 * 0x200 + 0xaa0 + (long)param_3 * 8);
  }
  if (((param_2 == 1) && (uVar5 == 1)) && (*(int *)(param_1 + 0x12a0) == 0)) {
    if ((*(int *)(param_1 + 0x5e38) == 4) || (*(int *)(param_1 + 0x2ac8) == 0)) {
      if (*(int *)(param_1 + 0x7048) < 1) {
        uVar6 = 0;
        if (0 < *(int *)(param_1 + 0x3cd8)) goto code_r0x00194374;
      }
      else {
        puVar7 = (undefined8 *)(param_1 + 0x5e80);
        uVar6 = 0;
        do {
          av_refstruct_replace(puVar7 + -0x66e,*puVar7);
          uVar6 = uVar6 + 1;
          puVar7 = puVar7 + 9;
        } while ((long)uVar6 < (long)*(int *)(param_1 + 0x7048));
        if ((int)uVar6 < *(int *)(param_1 + 0x3cd8)) {
code_r0x00194374:
          lVar8 = param_1 + 0x2b10 + (uVar6 & 0xffffffff) * 0x48;
          do {
            av_refstruct_unref(lVar8);
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulong)uVar5;
            lVar8 = lVar8 + 0x48;
          } while ((int)uVar5 < *(int *)(param_1 + 0x3cd8));
        }
      }
      (*(code *)PTR_memcpy_0058b460)(param_1 + 0x2778,param_1 + 0x5ae8,0x3370);
    }
    *(undefined4 *)(param_1 + 0x5e38) = 0;
    av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_0058f85c);
    uVar6 = (ulong)ff_tags_per_config[2];
    (*(code *)PTR_memcpy_0058b460)(&uStack_338,0xefea40,uVar6 * 3);
    uVar5 = 2;
    iVar1 = ff_aac_output_configure(param_1,&uStack_338,uVar6 & 0xffffffff,2,1);
    if (iVar1 < 0) {
      return 0;
    }
    bVar9 = false;
    *(undefined4 *)(param_1 + 0x5af4) = 2;
    *(undefined4 *)(param_1 + 0x5b10) = 0;
code_r0x0019443e:
    uVar2 = *(uint *)(param_1 + 0x12a0);
    if ((param_2 == 1) && (uVar2 == (uVar5 != 2))) {
      *(uint *)(param_1 + 0x12a0) = uVar2 + 1;
      uVar3 = *(undefined8 *)(param_1 + 0x4a0);
code_r0x00194744:
      *(undefined8 *)(param_1 + 0xca0 + (long)param_3 * 8) = uVar3;
      return uVar3;
    }
    if (!(bool)(bVar9 & (uVar5 == 2 && uVar2 == 1))) {
code_r0x00194582:
      if (uVar2 != 0 || param_2 != 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x12a0) = 1;
      uVar3 = *(undefined8 *)(param_1 + 0x2a0);
      goto code_r0x00194819;
    }
    *(undefined4 *)(param_1 + 0x12a0) = 2;
  }
  else {
    bVar9 = param_2 == 0;
    if (uVar5 == 2 && (*(int *)(param_1 + 0x12a0) == 0 && param_2 == 0)) {
      if ((*(int *)(param_1 + 0x5e38) == 4) || (*(int *)(param_1 + 0x2ac8) == 0)) {
        if (*(int *)(param_1 + 0x7048) < 1) {
          uVar6 = 0;
          if (0 < *(int *)(param_1 + 0x3cd8)) goto code_r0x001944a2;
        }
        else {
          puVar7 = (undefined8 *)(param_1 + 0x5e80);
          uVar6 = 0;
          do {
            av_refstruct_replace(puVar7 + -0x66e,*puVar7);
            uVar6 = uVar6 + 1;
            puVar7 = puVar7 + 9;
          } while ((long)uVar6 < (long)*(int *)(param_1 + 0x7048));
          if ((int)uVar6 < *(int *)(param_1 + 0x3cd8)) {
code_r0x001944a2:
            lVar8 = param_1 + 0x2b10 + (uVar6 & 0xffffffff) * 0x48;
            do {
              av_refstruct_unref(lVar8);
              uVar5 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar5;
              lVar8 = lVar8 + 0x48;
            } while ((int)uVar5 < *(int *)(param_1 + 0x3cd8));
          }
        }
        (*(code *)PTR_memcpy_0058b460)(param_1 + 0x2778,param_1 + 0x5ae8,0x3370);
      }
      *(undefined4 *)(param_1 + 0x5e38) = 0;
      av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_005adea6);
      uStack_338 = 0x10000;
      uStack_334 = 0x101;
      iVar1 = ff_aac_output_configure(param_1,&uStack_338,2,2,1);
      if (iVar1 < 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x5af8) != 0) {
        *(undefined4 *)(param_1 + 0x5b10) = 0xffffffff;
      }
      uVar5 = *(uint *)(param_1 + 0x5af4);
    }
    uVar3 = 0;
    switch(uVar5) {
    case 1:
      uVar2 = *(uint *)(param_1 + 0x12a0);
      goto code_r0x00194582;
    case 2:
    case 3:
      goto code_r0x0019443e;
    case 4:
      iVar1 = *(int *)(param_1 + 0x12a0);
      goto code_r0x00194754;
    case 5:
      iVar1 = *(int *)(param_1 + 0x12a0);
      goto code_r0x00194728;
    case 6:
      iVar1 = *(int *)(param_1 + 0x12a0);
      goto code_r0x001946a6;
    case 7:
    case 0xc:
      break;
    default:
      goto code_r0x00194824;
    case 0xb:
      iVar1 = *(int *)(param_1 + 0x12a0);
      goto code_r0x0019467c;
    case 0xd:
      iVar1 = *(int *)(param_1 + 0x12a0);
code_r0x001945aa:
      if (3 < iVar1) {
        if (((param_2 == 1 && param_3 < 8) || (param_2 == 0 && param_3 < 6)) ||
           (param_3 < 2 && param_2 == 3)) {
code_r0x00194616:
          *(int *)(param_1 + 0x12a0) = iVar1 + 1;
          param_1 = (ulong)param_2 * 0x200 + param_1;
          uVar3 = *(undefined8 *)(param_1 + 0x2a0 + (long)param_3 * 8);
          *(undefined8 *)(param_1 + 0xaa0 + (long)param_3 * 8) = uVar3;
          return uVar3;
        }
      }
      break;
    case 0xe:
      iVar1 = *(int *)(param_1 + 0x12a0);
      if (2 < iVar1) {
        if ((param_2 == 1 && param_3 < 3) || (param_3 < 1 && param_2 == 3)) goto code_r0x00194616;
        goto code_r0x001945aa;
      }
    }
    iVar1 = *(int *)(param_1 + 0x12a0);
    if (iVar1 == 3 && param_2 == 1) {
      *(undefined4 *)(param_1 + 0x12a0) = 4;
      uVar3 = *(undefined8 *)(param_1 + 0x4b0);
      goto code_r0x00194744;
    }
code_r0x0019467c:
    if (iVar1 != 3 || param_2 != 0) {
code_r0x001946a6:
      if ((iVar1 == (char)ff_tags_per_config[uVar5] + -1) && ((param_2 == 3 || (param_2 == 0)))) {
        if ((*(int *)(param_1 + 0x12a4) == 0) && (param_2 != 3 || param_3 != 0)) {
          puVar4 = &UNK_00594d0e;
          if (param_2 == 0) {
            puVar4 = &UNK_005929af;
          }
          av_log(*(undefined8 *)(param_1 + 8),0x18,&UNK_0059f003,puVar4,param_3);
          *(int *)(param_1 + 0x12a4) = *(int *)(param_1 + 0x12a4) + 1;
          iVar1 = *(int *)(param_1 + 0x12a0);
        }
        *(int *)(param_1 + 0x12a0) = iVar1 + 1;
        uVar3 = *(undefined8 *)(param_1 + 0x8a0);
      }
      else {
code_r0x00194728:
        if ((param_2 == 1) && (iVar1 == 2)) {
          *(undefined4 *)(param_1 + 0x12a0) = 3;
          uVar3 = *(undefined8 *)(param_1 + 0x4a8);
          goto code_r0x00194744;
        }
code_r0x00194754:
        if ((iVar1 != (char)ff_tags_per_config[uVar5] + -1) || ((param_2 != 3 && (param_2 != 0)))) {
          if ((param_2 != 0) || ((uVar5 != 4 || (iVar1 != 2)))) goto code_r0x0019443e;
          *(undefined4 *)(param_1 + 0x12a0) = 3;
          goto code_r0x00194812;
        }
        if ((*(int *)(param_1 + 0x12a4) == 0) && (param_3 != 1 || param_2 != 0)) {
          puVar4 = &UNK_00594d0e;
          if (param_2 == 0) {
            puVar4 = &UNK_005929af;
          }
          av_log(*(undefined8 *)(param_1 + 8),0x18,&UNK_0059cc8e,puVar4,param_3);
          *(int *)(param_1 + 0x12a4) = *(int *)(param_1 + 0x12a4) + 1;
          iVar1 = *(int *)(param_1 + 0x12a0);
        }
        *(int *)(param_1 + 0x12a0) = iVar1 + 1;
        uVar3 = *(undefined8 *)(param_1 + 0x2a8);
      }
      *(undefined8 *)((ulong)param_2 * 0x200 + param_1 + 0xaa0 + (long)param_3 * 8) = uVar3;
code_r0x00194824:
      return uVar3;
    }
    *(undefined4 *)(param_1 + 0x12a0) = 4;
  }
code_r0x00194812:
  uVar3 = *(undefined8 *)(param_1 + 0x2a8);
code_r0x00194819:
  *(undefined8 *)(param_1 + 0xaa0 + (long)param_3 * 8) = uVar3;
  return uVar3;
}

