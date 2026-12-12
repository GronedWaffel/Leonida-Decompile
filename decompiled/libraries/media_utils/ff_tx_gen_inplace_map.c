/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_tx_gen_inplace_map(int *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar2 = 0xffffffea;
  if ((*(long *)(param_1 + 8) != 0) && (*(long *)(*(long *)(param_1 + 8) + 8) != 0)) {
    lVar3 = av_mallocz((long)param_2 << 2);
    *(long *)(param_1 + 2) = lVar3;
    if (lVar3 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      iVar1 = *param_1;
      uVar2 = 0;
      if ((long)iVar1 < 2) {
        lVar4 = 0;
      }
      else {
        uVar6 = 1;
        lVar4 = *(long *)(*(long *)(param_1 + 8) + 8);
        uVar5 = 0;
        do {
          uVar8 = (ulong)*(int *)(lVar4 + uVar6 * 4);
          if ((long)uVar6 < (long)uVar8) {
            if (0 < (int)uVar5) {
              do {
                uVar9 = 0;
                do {
                  if ((int)uVar8 == *(int *)(lVar3 + uVar9 * 4)) goto code_r0x004d4130;
                  uVar9 = uVar9 + 1;
                } while (uVar5 != uVar9);
                uVar8 = (ulong)*(uint *)(lVar4 + (long)(int)uVar8 * 4);
              } while (uVar6 != uVar8);
            }
            lVar7 = (long)(int)uVar5;
            uVar5 = uVar5 + 1;
            *(int *)(lVar3 + lVar7 * 4) = (int)uVar6;
          }
code_r0x004d4130:
          uVar6 = uVar6 + 1;
        } while (uVar6 != (long)iVar1);
        lVar4 = (long)(int)uVar5;
      }
      *(undefined4 *)(lVar3 + lVar4 * 4) = 0;
    }
  }
  return uVar2;
}

