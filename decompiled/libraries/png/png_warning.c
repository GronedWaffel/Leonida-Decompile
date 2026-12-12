/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_warning(long param_1,char *param_2)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = PTR___stderrp_0058b740;
  uVar2 = 0;
  if (param_1 != 0) {
    if (((((*param_2 == '#') && (uVar2 = 1, param_2[1] != ' ')) && (uVar2 = 2, param_2[2] != ' '))
        && ((((uVar2 = 3, param_2[3] != ' ' && (uVar2 = 4, param_2[4] != ' ')) &&
             ((uVar2 = 5, param_2[5] != ' ' &&
              ((uVar2 = 6, param_2[6] != ' ' && (uVar2 = 7, param_2[7] != ' ')))))) &&
            (uVar2 = 8, param_2[8] != ' ')))) &&
       ((((uVar2 = 9, param_2[9] != ' ' && (uVar2 = 10, param_2[10] != ' ')) &&
         (uVar2 = 0xb, param_2[0xb] != ' ')) &&
        ((uVar2 = 0xc, param_2[0xc] != ' ' && (uVar2 = 0xd, param_2[0xd] != ' ')))))) {
      uVar2 = param_2[0xe] == ' ' ^ 0xf;
    }
    if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x80))(param_1,param_2 + uVar2);
      return;
    }
  }
  (*(code *)PTR_fprintf_0058b498)
            (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,param_2 + uVar2);
  (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar1);
  return;
}

