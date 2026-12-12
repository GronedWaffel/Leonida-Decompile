/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_background_fixed
               (long param_1,undefined8 *param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_1 != 0) {
    uVar3 = *(uint *)(param_1 + 200);
    if ((uVar3 & 0x40) != 0) {
      pcVar4 = "invalid after png_start_read_image or png_read_update_info";
      if ((*(byte *)(param_1 + 0xca) & 0x40) == 0) {
        png_error();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
png_warning:
      puVar2 = PTR___stderrp_0058b740;
      uVar3 = 0;
      if (param_1 != 0) {
        if (((((*pcVar4 == '#') && (uVar3 = 1, pcVar4[1] != ' ')) && (uVar3 = 2, pcVar4[2] != ' '))
            && ((((uVar3 = 3, pcVar4[3] != ' ' && (uVar3 = 4, pcVar4[4] != ' ')) &&
                 ((uVar3 = 5, pcVar4[5] != ' ' &&
                  ((uVar3 = 6, pcVar4[6] != ' ' && (uVar3 = 7, pcVar4[7] != ' ')))))) &&
                (uVar3 = 8, pcVar4[8] != ' ')))) &&
           ((((uVar3 = 9, pcVar4[9] != ' ' && (uVar3 = 10, pcVar4[10] != ' ')) &&
             (uVar3 = 0xb, pcVar4[0xb] != ' ')) &&
            ((uVar3 = 0xc, pcVar4[0xc] != ' ' && (uVar3 = 0xd, pcVar4[0xd] != ' ')))))) {
          uVar3 = pcVar4[0xe] == ' ' ^ 0xf;
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x80))(param_1,pcVar4 + uVar3);
          return;
        }
      }
      (*(code *)PTR_fprintf_0058b498)
                (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,pcVar4 + uVar3);
      (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar2);
      return;
    }
    *(uint *)(param_1 + 200) = uVar3 | 0x4000;
    if (param_2 != (undefined8 *)0x0) {
      if (param_3 == 0) {
        pcVar4 = "Application must supply a known background gamma";
        goto png_warning;
      }
      *(uint *)(param_1 + 200) = uVar3 & 0xffffdfbf | 0x4000;
      *(undefined8 *)(param_1 + 0x214) = *param_2;
      *(undefined2 *)(param_1 + 0x21c) = *(undefined2 *)(param_2 + 1);
      *(undefined4 *)(param_1 + 0x210) = param_5;
      *(char *)(param_1 + 0x20c) = (char)param_3;
      uVar3 = *(uint *)(param_1 + 0xcc) & 0xff7bfe7f;
      if (param_4 == 0) {
        uVar3 = uVar3 | 0x40080;
      }
      else {
        uVar3 = uVar3 | 0x40180;
      }
      *(uint *)(param_1 + 0xcc) = uVar3;
    }
  }
  return;
}

