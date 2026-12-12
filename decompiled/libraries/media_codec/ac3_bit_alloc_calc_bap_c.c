/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ac3_bit_alloc_calc_bap_c
               (long param_1,long param_2,uint param_3,uint param_4,int param_5,int param_6,
               long param_7,undefined1 (*param_8) [32])

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  
  if (param_5 == -0x3c0) {
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    param_8[7] = ZEXT1632(auVar8);
    param_8[6] = ZEXT1632(auVar8);
    auVar9 = ZEXT1632(auVar8);
    param_8[5] = auVar9;
    param_8[4] = auVar9;
    param_8[3] = auVar9;
    param_8[2] = auVar9;
    param_8[1] = ZEXT1632(auVar8);
    *param_8 = ZEXT1632(auVar8);
  }
  else {
    uVar4 = 0x1c;
    if ((int)param_4 < 0x1c) {
      uVar4 = param_4;
    }
    if ((int)param_3 < (int)uVar4) {
      lVar1 = (long)(int)param_3;
      do {
        uVar7 = (int)*(short *)(param_1 + lVar1 * 2) - (param_6 + param_5);
        iVar2 = (int)*(short *)(param_2 + lVar1 * 2) -
                ((~((int)uVar7 >> 0x1f) & uVar7 & 0x1fe0) + param_6);
        uVar7 = ~(iVar2 >> 0x1f) & iVar2 >> 5;
        if (0x3e < (int)uVar7) {
          uVar7 = 0x3f;
        }
        (*param_8)[lVar1] = *(undefined1 *)(param_7 + (ulong)uVar7);
        lVar1 = lVar1 + 1;
        param_3 = uVar4;
      } while ((int)uVar4 != lVar1);
    }
    if ((int)param_3 < (int)param_4) {
      uVar5 = (ulong)(byte)ff_ac3_bin_to_band_tab[(int)param_3];
      do {
        uVar7 = (uint)(byte)ff_ac3_band_start_tab[uVar5 + 1];
        uVar4 = uVar7;
        if ((int)param_4 < (int)uVar7) {
          uVar4 = param_4;
        }
        if ((int)param_3 < (int)uVar4) {
          uVar6 = (int)*(short *)(param_1 + uVar5 * 2) - (param_5 + param_6);
          lVar1 = (long)(int)param_3;
          do {
            iVar2 = (int)*(short *)(param_2 + lVar1 * 2) -
                    ((~((int)uVar6 >> 0x1f) & uVar6 & 0x1fe0) + param_6);
            uVar3 = ~(iVar2 >> 0x1f) & iVar2 >> 5;
            if (0x3e < (int)uVar3) {
              uVar3 = 0x3f;
            }
            (*param_8)[lVar1] = *(undefined1 *)(param_7 + (ulong)uVar3);
            lVar1 = lVar1 + 1;
            param_3 = uVar4;
          } while ((int)uVar4 != lVar1);
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar7 < (int)param_4);
    }
  }
  return;
}

