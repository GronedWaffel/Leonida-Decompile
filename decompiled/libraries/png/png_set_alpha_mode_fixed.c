/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_alpha_mode_fixed(long param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  
  puVar8 = PTR___stderrp_0058b740;
  if (param_1 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 200);
  if ((uVar2 & 0x40) != 0) {
    if ((*(byte *)(param_1 + 0xca) & 0x40) == 0) {
      png_error();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = 0;
    if (param_1 != 0) {
      if (((((UNK_005a24ff == '#') && (uVar2 = 1, UNK_005a2500 != ' ')) &&
           (uVar2 = 2, UNK_005a2501 != ' ')) &&
          ((((uVar2 = 3, UNK_005a2502 != ' ' && (uVar2 = 4, UNK_005a2503 != ' ')) &&
            ((uVar2 = 5, UNK_005a2504 != ' ' &&
             ((uVar2 = 6, UNK_005a2505 != ' ' && (uVar2 = 7, UNK_005a2506 != ' ')))))) &&
           (uVar2 = 8, UNK_005a2507 != ' ')))) &&
         ((((uVar2 = 9, UNK_005a2508 != ' ' && (uVar2 = 10, UNK_005a2509 != ' ')) &&
           (uVar2 = 0xb, UNK_005a250a != ' ')) &&
          ((uVar2 = 0xc, UNK_005a250b != ' ' && (uVar2 = 0xd, UNK_005a250c != ' ')))))) {
        uVar2 = UNK_005a250d == ' ' ^ 0xf;
      }
      if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x80))(param_1,uVar2 + 0x5a24ff);
        return;
      }
    }
    (*(code *)PTR_fprintf_0058b498)
              (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,uVar2 + 0x5a24ff);
    (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar8);
    return;
  }
  iVar5 = 0x250ac;
  *(uint *)(param_1 + 200) = uVar2 | 0x4000;
  if (param_3 < -2) {
    if (param_3 == -100000) {
code_r0x001624eb:
      iVar5 = 220000;
      *(uint *)(param_1 + 200) = uVar2 | 0x5000;
    }
    else if (param_3 != -50000) {
code_r0x001624fd:
      iVar5 = param_3;
      if (param_3 - 0x989681U < 0xff676d67) {
        png_error(param_1,&UNK_0059ed3e);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
  }
  else if (param_3 != -2) {
    if (param_3 != -1) goto code_r0x001624fd;
    goto code_r0x001624eb;
  }
  iVar3 = png_reciprocal(iVar5);
  switch(param_2) {
  case 0:
    uVar2 = *(uint *)(param_1 + 0xcc) & 0xff7fffff;
    bVar4 = true;
    goto code_r0x0016259b;
  case 1:
    uVar2 = *(uint *)(param_1 + 0xcc) & 0xff7fffff;
    iVar5 = 100000;
    break;
  case 2:
    uVar2 = *(uint *)(param_1 + 0xcc) & 0xff7fffff;
    bVar4 = false;
    *(uint *)(param_1 + 0xcc) = uVar2;
    uVar6 = *(uint *)(param_1 + 200) | 0x2000;
    goto code_r0x001625a9;
  case 3:
    uVar2 = *(uint *)(param_1 + 0xcc) | 0x800000;
    break;
  default:
    puVar8 = &UNK_00594a8e;
    goto code_r0x00162634;
  }
  bVar4 = false;
code_r0x0016259b:
  *(uint *)(param_1 + 0xcc) = uVar2;
  uVar6 = *(uint *)(param_1 + 200) & 0xffffdfff;
code_r0x001625a9:
  *(uint *)(param_1 + 200) = uVar6;
  iVar7 = *(int *)(param_1 + 0x438);
  if (*(int *)(param_1 + 0x438) == 0) {
    *(int *)(param_1 + 0x438) = iVar3;
    *(byte *)(param_1 + 0x482) = *(byte *)(param_1 + 0x482) | 1;
    iVar7 = iVar3;
  }
  *(int *)(param_1 + 0x23c) = iVar5;
  if (!bVar4) {
    *(undefined2 *)(param_1 + 0x21c) = 0;
    *(undefined8 *)(param_1 + 0x214) = 0;
    *(int *)(param_1 + 0x210) = iVar7;
    *(undefined1 *)(param_1 + 0x20c) = 2;
    *(uint *)(param_1 + 0xcc) = uVar2 & 0xfffffeff;
    if ((char)uVar2 < '\0') {
      puVar8 = &UNK_0059ed61;
code_r0x00162634:
      png_error(param_1,puVar8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(uint *)(param_1 + 0xcc) = uVar2 & 0xfffffeff | 0x80;
  }
  return;
}

