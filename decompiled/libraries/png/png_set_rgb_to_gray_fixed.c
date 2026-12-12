/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_rgb_to_gray_fixed(long param_1,int param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  char *pcVar4;
  
  puVar2 = PTR___stderrp_0058b740;
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 200) & 0x40) == 0) {
    if ((*(byte *)(param_1 + 0xc4) & 1) != 0) {
      *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 0x4000;
      if (param_2 == 3) {
        uVar3 = 0x200000;
      }
      else if (param_2 == 2) {
        uVar3 = 0x400000;
      }
      else {
        if (param_2 != 1) {
          png_error(param_1,&UNK_005a48cc);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        uVar3 = 0x600000;
      }
      uVar3 = uVar3 | *(uint *)(param_1 + 0xcc);
      *(uint *)(param_1 + 0xcc) = uVar3;
      if (*(char *)(param_1 + 0x1ff) == '\x03') {
        *(uint *)(param_1 + 0xcc) = uVar3 | 0x1000;
      }
      if ((-1 < (int)(param_4 | param_3)) && ((int)(param_4 + param_3) < 0x186a1)) {
        *(short *)(param_1 + 0x36a) = (short)((ulong)((param_3 & 0x1ffff) << 10) / 0xc35);
        *(short *)(param_1 + 0x36c) = (short)((ulong)((param_4 & 0x1ffff) << 10) / 0xc35);
        *(undefined1 *)(param_1 + 0x369) = 1;
        return;
      }
      if (-1 < (int)(param_4 | param_3)) {
        png_app_warning(param_1,&UNK_0059b960);
      }
      if (*(short *)(param_1 + 0x36a) != 0) {
        return;
      }
      if (*(short *)(param_1 + 0x36c) != 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x36a) = 0x5b8a1b38;
      return;
    }
    pcVar4 = "invalid before the PNG header has been read";
  }
  else {
    pcVar4 = "invalid after png_start_read_image or png_read_update_info";
  }
  if ((*(byte *)(param_1 + 0xca) & 0x40) == 0) {
    png_error();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar3 = 0;
  if (param_1 != 0) {
    if (((((*pcVar4 == '#') && (uVar3 = 1, pcVar4[1] != ' ')) && (uVar3 = 2, pcVar4[2] != ' ')) &&
        ((((uVar3 = 3, pcVar4[3] != ' ' && (uVar3 = 4, pcVar4[4] != ' ')) &&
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

