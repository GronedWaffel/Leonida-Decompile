/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

byte * avpriv_find_start_code(byte *param_1,byte *param_2,uint *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  
  if (param_2 < param_1) {
    av_log(0,0,&UNK_0058c017,&UNK_00593196,&UNK_005a676d,0x3bb);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  pbVar4 = param_2;
  if (param_1 < param_2) {
    pbVar4 = param_1 + 1;
    uVar2 = (uint)*param_1 | *param_3 << 8;
    if (pbVar4 != param_2 && *param_3 << 8 != 0x100) {
      pbVar4 = param_1 + 2;
      uVar5 = uVar2 << 8;
      uVar2 = param_1[1] | uVar5;
      if (pbVar4 != param_2 && uVar5 != 0x100) {
        pbVar4 = param_1 + 3;
        uVar5 = uVar2 << 8;
        uVar2 = param_1[2] | uVar5;
        if (pbVar4 != param_2 && uVar5 != 0x100) {
          *param_3 = uVar2;
          for (pbVar4 = param_1 + 3; pbVar4 < param_2; pbVar4 = pbVar4 + lVar3) {
            lVar3 = 3;
            if (((pbVar4[-1] < 2) && (lVar3 = 2, pbVar4[-2] == 0)) &&
               (lVar3 = 1, pbVar4[-1] == 1 && pbVar4[-3] == 0)) {
              pbVar4 = pbVar4 + 1;
              break;
            }
          }
          if (param_2 < pbVar4) {
            pbVar4 = param_2;
          }
          uVar2 = swap_bytes(*(undefined4 *)(pbVar4 + -4));
        }
      }
    }
    *param_3 = uVar2;
  }
  return pbVar4;
}

