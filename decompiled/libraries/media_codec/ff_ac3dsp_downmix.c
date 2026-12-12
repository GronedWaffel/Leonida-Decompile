/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_ac3dsp_downmix(long param_1,long *param_2,long *param_3,int param_4,uint param_5,
                      uint param_6)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  float fVar16;
  
  uVar8 = (ulong)param_6;
  if ((*(uint *)(param_1 + 0x44) != param_5) || (*(int *)(param_1 + 0x40) != param_4)) {
    *(uint *)(param_1 + 0x44) = param_5;
    *(int *)(param_1 + 0x40) = param_4;
    *(undefined8 *)(param_1 + 0x48) = 0;
    if (param_4 == 2 && (param_5 ^ 5) == 0) {
      piVar2 = (int *)*param_3;
      piVar3 = (int *)param_3[1];
      if (piVar3[2] == *piVar2 &&
          (piVar3[1] == piVar2[1] &&
          (((piVar2[2] == 0 && *piVar3 == 0) && piVar3[3] == 0) && piVar2[4] == 0))) {
        pcVar7 = ac3_downmix_5_to_2_symmetric_c;
code_r0x001c5ed8:
        *(code **)(param_1 + 0x48) = pcVar7;
      }
    }
    else if (((param_4 == 1 && (param_5 ^ 5) == 0) &&
             (piVar2 = (int *)*param_3, *piVar2 == piVar2[2])) && (piVar2[3] == piVar2[4])) {
      pcVar7 = ac3_downmix_5_to_1_symmetric_c;
      goto code_r0x001c5ed8;
    }
    ff_ac3dsp_set_downmix_x86(param_1);
  }
  if (*(code **)(param_1 + 0x48) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001c5f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x48))(param_2,param_3,uVar8);
    return;
  }
  if (param_4 != 2) {
    if (param_4 != 1) {
      return;
    }
    if ((int)param_6 < 1) {
      return;
    }
    lVar4 = *param_2;
    if (0 < (int)param_5) {
      lVar5 = *param_3;
      uVar9 = 0;
      do {
        fVar12 = 0.0;
        uVar10 = 0;
        do {
          fVar12 = *(float *)(param_2[uVar10] + uVar9 * 4) * *(float *)(lVar5 + uVar10 * 4) + fVar12
          ;
          uVar10 = uVar10 + 1;
        } while (param_5 != uVar10);
        *(float *)(lVar4 + uVar9 * 4) = fVar12;
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar8);
      return;
    }
    (*(code *)PTR_memset_0058b470)(lVar4,0,uVar8 << 2);
    return;
  }
  if ((int)param_6 < 1) {
    return;
  }
  lVar4 = *param_2;
  lVar5 = param_2[1];
  if (0 < (int)param_5) {
    lVar11 = *param_3;
    lVar6 = param_3[1];
    uVar9 = 0;
    do {
      fVar12 = 0.0;
      uVar10 = 0;
      fVar16 = 0.0;
      do {
        fVar1 = *(float *)(param_2[uVar10] + uVar9 * 4);
        fVar16 = fVar1 * *(float *)(lVar11 + uVar10 * 4) + fVar16;
        fVar12 = fVar1 * *(float *)(lVar6 + uVar10 * 4) + fVar12;
        uVar10 = uVar10 + 1;
      } while (param_5 != uVar10);
      *(float *)(lVar4 + uVar9 * 4) = fVar16;
      *(float *)(lVar5 + uVar9 * 4) = fVar12;
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar8);
    return;
  }
  if ((ulong)(lVar5 - lVar4) < 0x80 || param_6 < 4) {
    uVar9 = 0;
  }
  else {
    if (param_6 < 0x20) {
      uVar10 = 0;
    }
    else {
      lVar11 = 0;
      auVar13._0_12_ = ZEXT812(0);
      auVar13._12_4_ = 0;
      uVar9 = (ulong)(param_6 & 0x7fffffe0);
      do {
        *(undefined1 (*) [32])(lVar4 + lVar11) = ZEXT1632(auVar13);
        *(undefined1 (*) [32])(lVar4 + 0x20 + lVar11) = ZEXT1632(auVar13);
        auVar15 = ZEXT1632(auVar13);
        *(undefined1 (*) [32])(lVar4 + 0x40 + lVar11) = auVar15;
        *(undefined1 (*) [32])(lVar4 + 0x60 + lVar11) = auVar15;
        *(undefined1 (*) [32])(lVar5 + lVar11) = auVar15;
        *(undefined1 (*) [32])(lVar5 + 0x20 + lVar11) = auVar15;
        *(undefined1 (*) [32])(lVar5 + 0x40 + lVar11) = ZEXT1632(auVar13);
        *(undefined1 (*) [32])(lVar5 + 0x60 + lVar11) = ZEXT1632(auVar13);
        lVar11 = lVar11 + 0x80;
      } while ((ulong)(param_6 >> 5 & 0x3ffffff) << 7 != lVar11);
      if ((param_6 & 0x7fffffe0) == param_6) {
        return;
      }
      uVar10 = uVar9;
      if ((param_6 & 0x1c) == 0) goto code_r0x001c60d0;
    }
    auVar14._0_12_ = ZEXT812(0);
    auVar14._12_4_ = 0;
    uVar9 = (ulong)(param_6 & 0x7ffffffc);
    do {
      *(undefined1 (*) [16])(lVar4 + uVar10 * 4) = auVar14;
      *(undefined1 (*) [16])(lVar5 + uVar10 * 4) = auVar14;
      uVar10 = uVar10 + 4;
    } while (uVar9 != uVar10);
    if ((param_6 & 0x7ffffffc) == param_6) {
      return;
    }
  }
code_r0x001c60d0:
  do {
    *(undefined4 *)(lVar4 + uVar9 * 4) = 0;
    *(undefined4 *)(lVar5 + uVar9 * 4) = 0;
    uVar9 = uVar9 + 1;
  } while (uVar8 != uVar9);
  return;
}

