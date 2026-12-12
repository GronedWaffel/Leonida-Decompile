/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
opt_copy_elem(undefined8 param_1,ulong param_2,undefined1 (*param_3) [16],undefined1 (*param_4) [16]
             ,undefined8 param_5,undefined8 param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  undefined8 unaff_RBX;
  undefined8 uVar10;
  long lVar11;
  undefined8 unaff_R12;
  int iVar12;
  undefined1 auVar13 [16];
  
  uVar3 = (int)param_2 - 1;
  if (0x13 < uVar3) {
    av_log(param_1,0x10,&UNK_0058dcd4,param_2);
    return 0xffffffea;
  }
  uVar6 = 0;
  uVar10 = 0;
  puVar9 = &UNK_00f1f97c + *(int *)(&UNK_00f1f97c + (ulong)uVar3 * 4);
  switch((int)param_2) {
  default:
    (*(code *)PTR_memcpy_0058b460)
              (param_3,param_4,*(undefined8 *)(opt_type_desc + (param_2 & 0xffffffff) * 0x10));
    break;
  case 6:
    lVar4 = *(long *)*param_4;
    if (*(long *)*param_3 != lVar4) {
      av_freep(param_3);
    }
    uVar6 = uVar10;
    if (lVar4 != 0) {
      lVar4 = av_strdup(lVar4);
      *(long *)*param_3 = lVar4;
      if (lVar4 == 0) {
        uVar6 = 0xfffffff4;
      }
    }
    break;
  case 8:
    iVar12 = *(int *)(*param_4 + 8);
    lVar4 = *(long *)*param_4;
    if (*(long *)*param_3 != lVar4) {
      av_freep(param_3);
      lVar4 = *(long *)*param_4;
    }
    lVar4 = av_memdup(lVar4,(long)iVar12);
    *(long *)*param_3 = lVar4;
    if (iVar12 == 0 || lVar4 != 0) {
      *(int *)(*param_3 + 8) = iVar12;
      uVar6 = uVar10;
    }
    else {
      *(undefined4 *)(*param_3 + 8) = 0;
      uVar6 = 0xfffffff4;
    }
    break;
  case 9:
    piVar1 = *(int **)*param_4;
    if (piVar1 != *(int **)*param_3) {
      puVar9 = (undefined *)av_dict_free(param_3);
    }
    *(undefined8 *)*param_3 = 0;
    if ((piVar1 == (int *)0x0) || (*(long *)*param_3 != 0)) {
      if (piVar1 != (int *)0x0) goto code_r0x004c19b7;
    }
    else {
      if ((*piVar1 == 0) || (piVar1[4] != 0)) {
code_r0x004c19b7:
        lVar4 = 0;
        do {
          iVar12 = 0;
          if (lVar4 != 0) {
            iVar12 = (int)((ulong)(lVar4 - *(long *)(piVar1 + 2)) >> 4) + 1;
          }
          if (*piVar1 <= iVar12) {
            return 0;
          }
          lVar11 = *(long *)(piVar1 + 2);
          if (lVar11 == 0) {
            return 0;
          }
          lVar8 = (long)iVar12 * 0x10;
          lVar4 = lVar11 + lVar8;
          uVar6 = av_dict_set(param_3,*(undefined8 *)(lVar11 + lVar8),
                              *(undefined8 *)(lVar11 + 8 + lVar8),0,param_5,param_6,puVar9,unaff_RBX
                              ,unaff_R12);
        } while (-1 < (int)uVar6);
        return uVar6;
      }
      piVar5 = (int *)av_mallocz(0x18);
      if (piVar5 == (int *)0x0) {
        return 0xfffffff4;
      }
      lVar4 = av_calloc((long)*piVar1,0x10);
      *(long *)(piVar5 + 2) = lVar4;
      if (lVar4 == 0) {
        av_free(piVar5);
        return 0xfffffff4;
      }
      *(int **)*param_3 = piVar5;
      if (0 < *piVar1) {
        lVar11 = 0;
        lVar4 = 0;
        while( true ) {
          uVar6 = av_strdup(*(undefined8 *)(*(long *)(piVar1 + 2) + lVar11));
          *(undefined8 *)(*(long *)(piVar5 + 2) + lVar11) = uVar6;
          lVar7 = av_strdup(*(undefined8 *)(*(long *)(piVar1 + 2) + 8 + lVar11));
          lVar8 = *(long *)(piVar5 + 2);
          *(long *)(lVar8 + 8 + lVar11) = lVar7;
          *piVar5 = *piVar5 + 1;
          if ((*(long *)(lVar8 + lVar11) == 0) || (lVar7 == 0)) break;
          lVar4 = lVar4 + 1;
          lVar11 = lVar11 + 0x10;
          if (*piVar1 <= lVar4) {
            return 0;
          }
        }
        piVar1 = *(int **)*param_3;
        if (piVar1 != (int *)0x0) {
          iVar12 = *piVar1;
          iVar2 = iVar12 + -1;
          *piVar1 = iVar2;
          while (iVar12 != 0) {
            av_freep((long)iVar2 * 0x10 + *(long *)(piVar1 + 2));
            av_freep(*(long *)(piVar1 + 2) + 8 + (long)*piVar1 * 0x10);
            iVar12 = *piVar1;
            iVar2 = iVar12 + -1;
            *piVar1 = iVar2;
          }
          av_freep(piVar1 + 2);
        }
        av_freep(param_3);
        return 0xfffffff4;
      }
    }
    return 0;
  case 0xb:
    break;
  case 0x13:
    if (param_3 != param_4) {
      if (((*(int *)*param_3 == 2) && (*(int *)*param_4 == 2)) &&
         (*(long *)(*param_3 + 8) == *(long *)(*param_4 + 8))) {
        *(undefined8 *)(*param_3 + 8) = 0;
      }
      if (*(int *)*param_3 == 2) {
        av_freep(*param_3 + 8);
      }
      auVar13._0_12_ = ZEXT812(0);
      auVar13._12_4_ = 0;
      *(undefined8 *)param_3[1] = 0;
      uVar10 = 0;
      *param_3 = auVar13;
      *(undefined8 *)param_3[1] = *(undefined8 *)param_4[1];
      uVar6 = *(undefined8 *)(*param_4 + 8);
      *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
      *(undefined8 *)(*param_3 + 8) = uVar6;
      if (*(int *)*param_4 == 2) {
        lVar4 = av_malloc_array((long)*(int *)(*param_4 + 4),0x20);
        *(long *)(*param_3 + 8) = lVar4;
        if (lVar4 == 0) {
          uVar10 = 0xfffffff4;
        }
        else {
          (*(code *)PTR_memcpy_0058b460)
                    (lVar4,*(undefined8 *)(*param_4 + 8),(long)*(int *)(*param_4 + 4) << 5);
        }
      }
      return uVar10;
    }
  }
  return uVar6;
}

