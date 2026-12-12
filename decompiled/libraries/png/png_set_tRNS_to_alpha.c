/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_tRNS_to_alpha(long param_1)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = PTR___stderrp_0058b740;
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 200) & 0x40) != 0) {
      if ((*(byte *)(param_1 + 0xca) & 0x40) == 0) {
        png_error();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar3 = 0;
      if (param_1 != 0) {
        if (((((UNK_005a24ff == '#') && (uVar3 = 1, UNK_005a2500 != ' ')) &&
             (uVar3 = 2, UNK_005a2501 != ' ')) &&
            ((((uVar3 = 3, UNK_005a2502 != ' ' && (uVar3 = 4, UNK_005a2503 != ' ')) &&
              ((uVar3 = 5, UNK_005a2504 != ' ' &&
               ((uVar3 = 6, UNK_005a2505 != ' ' && (uVar3 = 7, UNK_005a2506 != ' ')))))) &&
             (uVar3 = 8, UNK_005a2507 != ' ')))) &&
           ((((uVar3 = 9, UNK_005a2508 != ' ' && (uVar3 = 10, UNK_005a2509 != ' ')) &&
             (uVar3 = 0xb, UNK_005a250a != ' ')) &&
            ((uVar3 = 0xc, UNK_005a250b != ' ' && (uVar3 = 0xd, UNK_005a250c != ' ')))))) {
          uVar3 = UNK_005a250d == ' ' ^ 0xf;
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x80))(param_1,uVar3 + 0x5a24ff);
          return;
        }
      }
      (*(code *)PTR_fprintf_0058b498)
                (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,uVar3 + 0x5a24ff);
      (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar2);
      return;
    }
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 0x4000;
    *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) | 0x2001000;
  }
  return;
}

