/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong decode_gamma(undefined8 *param_1,uint param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  uVar6 = (ulong)param_2;
  if (param_3 == 3) {
    param_3 = *(int *)(param_1 + 8);
  }
  if (param_3 == 0) {
    iVar1 = *(int *)(**(long **)*param_1 + 0x438);
    iVar4 = png_gamma_significant(iVar1);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 8) = 4;
      goto code_r0x001615c6;
    }
    if ((99999 < iVar1) ||
       ((iVar1 != 0 && (iVar4 = png_gamma_significant((iVar1 * 0xb + 2) / 5), iVar4 != 0)))) {
      *(undefined4 *)(param_1 + 8) = 3;
      uVar5 = png_reciprocal(iVar1);
      *(undefined4 *)((long)param_1 + 0x44) = uVar5;
      param_3 = *(int *)(param_1 + 8);
      goto code_r0x00161591;
    }
    *(undefined4 *)(param_1 + 8) = 1;
code_r0x001615d7:
    uVar6 = (ulong)*(ushort *)(png_sRGB_table + uVar6 * 2);
  }
  else {
code_r0x00161591:
    switch(param_3) {
    case 1:
      goto code_r0x001615d7;
    case 2:
      break;
    case 3:
      uVar3 = png_gamma_16bit_correct(param_2 * 0x101,*(undefined4 *)((long)param_1 + 0x44));
      uVar6 = (ulong)uVar3;
      break;
    case 4:
code_r0x001615c6:
      uVar6 = (ulong)(param_2 * 0x101);
      break;
    default:
      png_error(**(undefined8 **)*param_1,&UNK_0058e1f9);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  return uVar6;
}

