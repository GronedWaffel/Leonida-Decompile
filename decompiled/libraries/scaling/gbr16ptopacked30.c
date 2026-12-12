/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void gbr16ptopacked30(long *param_1,int *param_2,long param_3,int param_4,uint param_5,uint param_6,
                     uint param_7,uint param_8)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ulong uVar8;
  ulong uVar9;
  
  if ((int)param_7 < 0) {
    av_log(0,0,&UNK_0058c017,&UNK_005a8ac4,&UNK_0059e2eb,0x441);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (0 < (int)param_5) {
    if ((param_6 | 2) == 3) {
      if (0 < (int)param_8) {
        uVar8 = 0;
        do {
          uVar9 = 0;
          do {
            uVar6 = swap_bytes(*(undefined2 *)(param_1[1] + uVar9 * 2));
            uVar5 = swap_bytes(*(undefined2 *)(*param_1 + uVar9 * 2));
            uVar7 = swap_bytes(*(undefined2 *)(param_1[2] + uVar9 * 2));
            *(uint *)(param_3 + uVar9 * 4) =
                 (uVar7 >> (param_7 & 0x1f)) + 0xc0000000 +
                 (uint)(uVar6 >> (param_7 & 0x1f)) * 0x400 +
                 (uint)(uVar5 >> (param_7 & 0x1f)) * 0x100000;
            uVar9 = uVar9 + 1;
          } while (param_8 != uVar9);
          uVar8 = uVar8 + 1;
          param_3 = param_3 + param_4;
          *param_1 = *param_1 + (long)(*param_2 >> 1) * 2;
          param_1[1] = param_1[1] + (long)(param_2[1] >> 1) * 2;
          param_1[2] = param_1[2] + (long)(param_2[2] >> 1) * 2;
        } while (uVar8 != param_5);
        return;
      }
      lVar2 = *param_1;
      lVar3 = param_1[1];
      lVar4 = param_1[2];
      do {
        lVar2 = lVar2 + (long)(*param_2 >> 1) * 2;
        lVar3 = lVar3 + (long)(param_2[1] >> 1) * 2;
        lVar4 = lVar4 + (long)(param_2[2] >> 1) * 2;
        param_5 = param_5 - 1;
      } while (param_5 != 0);
    }
    else {
      if (0 < (int)param_8) {
        uVar8 = 0;
        do {
          uVar9 = 0;
          do {
            *(uint *)(param_3 + uVar9 * 4) =
                 (*(ushort *)(param_1[2] + uVar9 * 2) >> (param_7 & 0x1f)) + 0xc0000000 +
                 (uint)(*(ushort *)(param_1[1] + uVar9 * 2) >> (param_7 & 0x1f)) * 0x400 +
                 (uint)(*(ushort *)(*param_1 + uVar9 * 2) >> (param_7 & 0x1f)) * 0x100000;
            uVar9 = uVar9 + 1;
          } while (param_8 != uVar9);
          uVar8 = uVar8 + 1;
          param_3 = param_3 + param_4;
          *param_1 = *param_1 + (long)(*param_2 >> 1) * 2;
          param_1[1] = param_1[1] + (long)(param_2[1] >> 1) * 2;
          param_1[2] = param_1[2] + (long)(param_2[2] >> 1) * 2;
        } while (uVar8 != param_5);
        return;
      }
      lVar2 = *param_1;
      lVar3 = param_1[1];
      lVar4 = param_1[2];
      do {
        lVar2 = lVar2 + (long)(*param_2 >> 1) * 2;
        lVar3 = lVar3 + (long)(param_2[1] >> 1) * 2;
        lVar4 = lVar4 + (long)(param_2[2] >> 1) * 2;
        param_5 = param_5 - 1;
      } while (param_5 != 0);
    }
    *param_1 = lVar2;
    param_1[1] = lVar3;
    param_1[2] = lVar4;
  }
  return;
}

