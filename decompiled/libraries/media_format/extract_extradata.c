/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong extract_extradata(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  plVar1 = (long *)(param_2 + 0x108);
  if (*(int *)(param_2 + 0x110) == 0) {
    lVar5 = av_bsf_get_by_name(&UNK_0059a7d8);
    if ((((lVar5 != 0) && (lVar8 = av_bsf_get_by_name(&UNK_0059a7d8), lVar8 != 0)) &&
        (piVar6 = *(int **)(lVar8 + 8), piVar6 != (int *)0x0)) && (iVar4 = *piVar6, iVar4 != 0)) {
      do {
        piVar6 = piVar6 + 1;
        if (iVar4 == *(int *)(*(long *)(param_2 + 0x10) + 4)) {
          av_bsf_free(plVar1);
          uVar7 = av_bsf_alloc(lVar5,plVar1);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          uVar3 = avcodec_parameters_copy
                            (*(undefined8 *)(*(long *)(param_2 + 0x108) + 0x18),
                             *(undefined8 *)(param_2 + 0x10));
          if (-1 < (int)uVar3) {
            *(undefined8 *)(*(long *)(param_2 + 0x108) + 0x28) = *(undefined8 *)(param_2 + 0x20);
            uVar3 = av_bsf_init(*(undefined8 *)(param_2 + 0x108));
            if (-1 < (int)uVar3) break;
          }
          av_bsf_free(plVar1);
          return (ulong)uVar3;
        }
        iVar4 = *piVar6;
      } while (iVar4 != 0);
    }
    *(undefined4 *)(param_2 + 0x110) = 1;
    lVar5 = *plVar1;
  }
  else {
    lVar5 = *plVar1;
  }
  uVar7 = 0;
  if ((lVar5 != 0) && (uVar7 = av_packet_ref(param_1,param_3), -1 < (int)uVar7)) {
    uVar3 = av_bsf_send_packet(*plVar1,param_1);
    if ((int)uVar3 < 0) {
      uVar7 = (ulong)uVar3;
      av_packet_unref(param_1);
    }
    else {
      uVar7 = 0;
      if (*(long *)(*(long *)(param_2 + 0xf8) + 0x48) == 0) {
        do {
          uVar7 = av_bsf_receive_packet(*plVar1,param_1);
          iVar4 = (int)uVar7;
          if (iVar4 < 0) {
            if ((iVar4 != -0x20464f45) && (iVar4 != -0x23)) {
              return uVar7;
            }
            break;
          }
          if (0 < (long)*(int *)(param_1 + 0x38)) {
            lVar5 = *(long *)(param_1 + 0x30);
            lVar8 = 0;
            do {
              if (*(int *)(lVar5 + 0x10 + lVar8) == 1) {
                lVar2 = *(long *)(param_2 + 0xf8);
                auVar9._0_12_ = ZEXT812(0);
                auVar9._12_4_ = 0;
                *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)(lVar5 + lVar8);
                *(undefined4 *)(lVar2 + 0x50) = *(undefined4 *)(lVar5 + 8 + lVar8);
                *(undefined1 (*) [16])(lVar5 + lVar8) = auVar9;
                break;
              }
              lVar8 = lVar8 + 0x18;
            } while ((long)*(int *)(param_1 + 0x38) * 0x18 != lVar8);
          }
          av_packet_unref(param_1);
        } while (*(long *)(*(long *)(param_2 + 0xf8) + 0x48) == 0);
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}

