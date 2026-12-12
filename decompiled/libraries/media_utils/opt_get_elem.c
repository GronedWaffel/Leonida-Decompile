/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong opt_get_elem(long param_1,long *param_2,double *param_3,ulong param_4)

{
  float fVar1;
  int *piVar2;
  long lVar3;
  undefined8 in_RAX;
  undefined1 *puVar4;
  undefined *puVar5;
  ulong uVar6;
  float fVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  int iVar11;
  double dVar12;
  undefined1 uStack_43d;
  undefined1 uStack_43c;
  undefined1 uStack_43b;
  undefined1 uStack_43a;
  undefined1 uStack_439;
  long *plStack_438;
  undefined1 auStack_430 [16];
  undefined *puStack_420;
  undefined1 auStack_410 [8];
  uint uStack_408;
  undefined *puStack_40;
  uint uStack_38;
  undefined4 uStack_34;
  
  switch(*(uint *)(param_1 + 0x14) & 0xfffeffff) {
  case 1:
    fVar7 = *(float *)param_3;
    lVar3 = *param_2;
    puVar9 = &UNK_0058dc8f;
    goto code_r0x004cc564;
  case 2:
    fVar7 = *(float *)param_3;
    lVar3 = *param_2;
    puVar9 = &UNK_005a340f;
    goto code_r0x004cc564;
  case 3:
    puVar8 = (undefined *)*param_3;
    lVar3 = *param_2;
    puVar9 = &UNK_005a9474;
    break;
  case 4:
    dVar12 = *param_3;
    lVar3 = *param_2;
    goto code_r0x004cc43c;
  case 5:
    lVar3 = *param_2;
    dVar12 = (double)*(float *)param_3;
code_r0x004cc43c:
    uVar6 = (*(code *)PTR_snprintf_0058b398)(dVar12,lVar3,0x80,&UNK_0058dc96);
    return uVar6;
  case 6:
    puVar9 = (undefined *)*param_3;
    if (puVar9 == (undefined *)0x0) {
      if ((param_4 & 4) != 0) goto code_r0x004cc502;
      puVar9 = &UNK_00593546;
    }
    puStack_40 = &UNK_004cc4f0;
    lVar3 = av_strdup(puVar9);
    *param_2 = lVar3;
    if (lVar3 != 0) {
      return 0;
    }
    return 0xfffffff4;
  case 7:
  case 0xf:
    lVar3 = *param_2;
    fVar7 = *(float *)param_3;
    fVar1 = *(float *)((long)param_3 + 4);
    puVar9 = &UNK_005a30f6;
    goto code_r0x004cc2f5;
  case 8:
    if (((param_4 & 4) == 0) || (*param_3 != 0.0)) {
      uVar6 = (ulong)(uint)*(float *)(param_3 + 1);
      if (0x3fffffff < uVar6) {
        return 0xffffffea;
      }
      puStack_40 = &UNK_004cc3db;
      puVar4 = (undefined1 *)av_malloc(uVar6 * 2 + 1);
      *param_2 = (long)puVar4;
      puVar9 = PTR_snprintf_0058b398;
      if (puVar4 != (undefined1 *)0x0) {
        if (uVar6 != 0) {
          puVar4 = (undefined1 *)*param_3;
          lVar3 = 0;
          do {
            puStack_40 = &UNK_004cc421;
            (*(code *)puVar9)(*param_2 + lVar3,3,&UNK_005a4144,*puVar4);
            lVar3 = lVar3 + 2;
            puVar4 = puVar4 + 1;
          } while (uVar6 * 2 != lVar3);
          return 0;
        }
        *puVar4 = 0;
        return 0;
      }
      return 0xfffffff4;
    }
    goto code_r0x004cc502;
  case 9:
    piVar2 = (int *)*param_3;
    if ((param_4 & 4) == 0 || piVar2 != (int *)0x0) {
      uVar6 = 0xffffffea;
      uStack_43b = 0x3a;
      uStack_43a = 0x3d;
      uStack_43c = 0x3d;
      uStack_43d = 0x3a;
      uStack_439 = 0;
      if (param_2 != (long *)0x0) {
        plStack_438 = param_2;
        if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
          lVar3 = av_strdup(&UNK_00593546);
          *plStack_438 = lVar3;
          uVar6 = 0xfffffff4;
          if (lVar3 != 0) {
            uVar6 = 0;
          }
        }
        else {
          av_bprint_init(auStack_430,0x40,0xffffffff);
          if ((0 < *piVar2) &&
             (puVar10 = *(undefined8 **)(piVar2 + 2), puVar10 != (undefined8 *)0x0)) {
            while( true ) {
              av_bprint_escape(auStack_430,*puVar10,&uStack_43b,1,0);
              av_bprint_append_data(auStack_430,&uStack_43c,1);
              av_bprint_escape(auStack_430,puVar10[1],&uStack_43b,1);
              iVar11 = (int)((ulong)((long)puVar10 - *(long *)(piVar2 + 2)) >> 4) + 1;
              if ((*piVar2 <= iVar11) || (*(long *)(piVar2 + 2) == 0)) break;
              puVar10 = (undefined8 *)(*(long *)(piVar2 + 2) + (long)iVar11 * 0x10);
              av_bprint_append_data(auStack_430,&uStack_43d,1);
            }
          }
          uVar6 = av_bprint_finalize(auStack_430,plStack_438);
        }
      }
      return uVar6;
    }
code_r0x004cc502:
    *param_2 = 0;
    return 0;
  case 10:
    puVar8 = (undefined *)*param_3;
    lVar3 = *param_2;
    puVar9 = &UNK_00590f0c;
    break;
  case 0xb:
    lVar3 = *param_2;
    puVar8 = *(undefined **)(param_1 + 0x18);
    puVar9 = &UNK_005a9474;
    break;
  case 0xc:
    lVar3 = *param_2;
    fVar7 = *(float *)param_3;
    fVar1 = *(float *)((long)param_3 + 4);
    puVar9 = &UNK_0058f09e;
code_r0x004cc2f5:
    uVar6 = (*(code *)PTR_snprintf_0058b398)(lVar3,0x80,puVar9,fVar7,fVar1);
    return uVar6;
  case 0xd:
    lVar3 = *param_2;
    puStack_40 = &UNK_004cc393;
    puVar5 = (undefined *)av_get_pix_fmt_name(*(float *)param_3);
    goto code_r0x004cc525;
  case 0xe:
    lVar3 = *param_2;
    puStack_40 = &UNK_004cc525;
    puVar5 = (undefined *)av_get_sample_fmt_name(*(float *)param_3);
code_r0x004cc525:
    puVar9 = &UNK_0059a28b;
    puVar8 = &UNK_005a39a7;
    if (puVar5 != (undefined *)0x0) {
      puVar8 = puVar5;
    }
    break;
  case 0x10:
    puStack_40 = &UNK_004cc368;
    format_duration(*param_2,0x80,*param_3);
    puStack_40 = &UNK_004cc371;
    uVar6 = (*(code *)PTR_strlen_0058b450)(*param_2);
    return uVar6;
  case 0x11:
    _uStack_38 = CONCAT44((int)((ulong)in_RAX >> 0x20),(uint)*(byte *)((long)param_3 + 3));
    puStack_40 = &UNK_004cc5aa;
    uVar6 = (*(code *)PTR_snprintf_0058b398)
                      (*param_2,0x80,&UNK_0059558a,*(undefined1 *)param_3,
                       *(undefined1 *)((long)param_3 + 1),*(undefined1 *)((long)param_3 + 2));
    return uVar6;
  case 0x12:
    lVar3 = *param_2;
    puVar9 = &UNK_0059b6db;
    if (*(float *)param_3 == 0.0) {
      puVar9 = &UNK_0058bb76;
    }
    puVar8 = &UNK_0058e596;
    if (-1 < (int)*(float *)param_3) {
      puVar8 = puVar9;
    }
    puVar9 = &UNK_0059a28b;
    break;
  case 0x13:
    uVar6 = 0xffffffea;
    if (*param_2 != 0) {
      puStack_420 = &UNK_004bb0a2;
      av_bprint_init_for_buffer(auStack_410);
      puStack_420 = &UNK_004bb0ad;
      uVar6 = av_channel_layout_describe_bprint(param_3,auStack_410);
      if (-1 < (int)uVar6) {
        uVar6 = 0xffffffde;
        if (uStack_408 < 0x7fffffff) {
          uVar6 = (ulong)(uStack_408 + 1);
        }
      }
    }
    return uVar6;
  case 0x14:
    fVar7 = *(float *)param_3;
    lVar3 = *param_2;
    puVar9 = &UNK_005a6c5b;
code_r0x004cc564:
    uVar6 = (*(code *)PTR_snprintf_0058b398)(lVar3,0x80,puVar9,fVar7);
    return uVar6;
  default:
    return 0xffffffea;
  }
  uVar6 = (*(code *)PTR_snprintf_0058b398)(lVar3,0x80,puVar9,puVar8);
  return uVar6;
}

