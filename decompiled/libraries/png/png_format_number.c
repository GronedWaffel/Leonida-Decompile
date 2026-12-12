/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_format_number(ulong param_1,long param_2,int param_3,ulong param_4)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  *(undefined1 *)(param_2 + -1) = 0;
  uVar2 = param_2 - 1;
  if (param_1 < uVar2) {
    iVar5 = 1;
    bVar1 = false;
    iVar3 = 0;
    do {
      if ((param_4 == 0) && (iVar5 <= iVar3)) {
        return;
      }
      switch(param_3) {
      case 2:
        iVar5 = 2;
      case 1:
        iVar3 = iVar3 + 1;
        uVar4 = param_4 / 10;
        *(undefined1 *)(uVar2 - 1) = png_format_number_digits[param_4 % 10];
        uVar2 = uVar2 - 1;
        break;
      case 4:
        iVar5 = 2;
      case 3:
        uVar4 = param_4 >> 4;
        iVar3 = iVar3 + 1;
        *(undefined1 *)(uVar2 - 1) = png_format_number_digits[(uint)param_4 & 0xf];
        uVar2 = uVar2 - 1;
        break;
      case 5:
        if ((bVar1) || (bVar1 = false, param_4 % 10 != 0)) {
          bVar1 = true;
          *(undefined1 *)(uVar2 - 1) = png_format_number_digits[param_4 % 10];
          uVar2 = uVar2 - 1;
        }
        iVar5 = 5;
        uVar4 = param_4 / 10;
        goto code_r0x0015d426;
      default:
        uVar4 = 0;
code_r0x0015d426:
        iVar3 = iVar3 + 1;
        if (((param_3 == 5) && (iVar3 == 5)) && (param_1 < uVar2)) {
          if (bVar1) {
            *(undefined1 *)(uVar2 - 1) = 0x2e;
            uVar2 = uVar2 - 1;
            iVar3 = 5;
          }
          else {
            bVar1 = false;
            iVar3 = 5;
            if (uVar4 == 0) {
              *(undefined1 *)(uVar2 - 1) = 0x30;
              uVar2 = uVar2 - 1;
              bVar1 = false;
              uVar4 = 0;
            }
          }
        }
      }
      param_4 = uVar4;
    } while (param_1 < uVar2);
  }
  return;
}

