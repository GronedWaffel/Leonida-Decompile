/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_app_warning(long param_1,char *param_2)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = PTR___stderrp_0058b740;
  if ((*(byte *)(param_1 + 0xca) & 0x20) == 0) {
    png_error();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar3 = 0;
  if (param_1 != 0) {
    if (((((*param_2 == '#') && (uVar3 = 1, param_2[1] != ' ')) && (uVar3 = 2, param_2[2] != ' '))
        && ((((uVar3 = 3, param_2[3] != ' ' && (uVar3 = 4, param_2[4] != ' ')) &&
             ((uVar3 = 5, param_2[5] != ' ' &&
              ((uVar3 = 6, param_2[6] != ' ' && (uVar3 = 7, param_2[7] != ' ')))))) &&
            (uVar3 = 8, param_2[8] != ' ')))) &&
       ((((uVar3 = 9, param_2[9] != ' ' && (uVar3 = 10, param_2[10] != ' ')) &&
         (uVar3 = 0xb, param_2[0xb] != ' ')) &&
        ((uVar3 = 0xc, param_2[0xc] != ' ' && (uVar3 = 0xd, param_2[0xd] != ' ')))))) {
      uVar3 = param_2[0xe] == ' ' ^ 0xf;
    }
    if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x80))(param_1,param_2 + uVar3);
      return;
    }
  }
  (*(code *)PTR_fprintf_0058b498)
            (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,param_2 + uVar3);
  (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar2);
  return;
}

