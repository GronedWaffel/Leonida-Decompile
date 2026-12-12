/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ps_decorrelate_c(float param_1,long param_2,long param_3,long param_4,float *param_5,
                     float *param_6,long param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  
  if (0 < (int)param_8) {
    fVar4 = param_1 * _UNK_005e48b8;
    fVar5 = param_1 * _UNK_005e49e4;
    param_1 = param_1 * _UNK_005e4908;
    uVar7 = 0;
    do {
      fVar9 = *(float *)(param_3 + 4 + uVar7 * 8);
      fVar1 = *(float *)(param_3 + uVar7 * 8);
      fVar2 = *(float *)(param_4 + 0x14 + uVar7 * 8);
      fVar8 = fVar1 * param_5[1] + *param_5 * fVar9;
      fVar3 = *(float *)(param_4 + 0x10 + uVar7 * 8);
      fVar9 = fVar1 * *param_5 - fVar9 * param_5[1];
      fVar6 = (fVar3 * param_6[1] + fVar2 * *param_6) - fVar8 * fVar4;
      fVar2 = (fVar3 * *param_6 - fVar2 * param_6[1]) - fVar9 * fVar4;
      *(float *)(param_4 + 0x28 + uVar7 * 8) = fVar4 * fVar2 + fVar9;
      *(float *)(param_4 + 0x2c + uVar7 * 8) = fVar4 * fVar6 + fVar8;
      fVar9 = *(float *)(param_4 + 0x134 + uVar7 * 8);
      fVar1 = *(float *)(param_4 + 0x130 + uVar7 * 8);
      fVar3 = (fVar1 * param_6[2] - fVar9 * param_6[3]) - fVar2 * fVar5;
      fVar8 = (fVar1 * param_6[3] + fVar9 * param_6[2]) - fVar6 * fVar5;
      *(float *)(param_4 + 0x150 + uVar7 * 8) = fVar5 * fVar3 + fVar2;
      *(float *)(param_4 + 0x154 + uVar7 * 8) = fVar5 * fVar8 + fVar6;
      fVar9 = *(float *)(param_4 + 0x254 + uVar7 * 8);
      fVar1 = *(float *)(param_4 + 0x250 + uVar7 * 8);
      fVar2 = (fVar1 * param_6[4] - fVar9 * param_6[5]) - fVar3 * param_1;
      fVar9 = (fVar1 * param_6[5] + fVar9 * param_6[4]) - fVar8 * param_1;
      *(float *)(param_4 + 0x278 + uVar7 * 8) = param_1 * fVar2 + fVar3;
      *(float *)(param_4 + 0x27c + uVar7 * 8) = param_1 * fVar9 + fVar8;
      *(float *)(param_2 + uVar7 * 8) = fVar2 * *(float *)(param_7 + uVar7 * 4);
      *(float *)(param_2 + 4 + uVar7 * 8) = fVar9 * *(float *)(param_7 + uVar7 * 4);
      uVar7 = uVar7 + 1;
    } while (param_8 != uVar7);
  }
  return;
}

