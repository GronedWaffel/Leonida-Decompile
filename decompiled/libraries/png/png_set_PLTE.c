/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_PLTE(long param_1,long param_2,long param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  puVar4 = PTR___stderrp_0058b740;
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(char *)(param_2 + 0x25) == '\x03') {
      if (((int)param_4 < 0) || (1 << (*(byte *)(param_2 + 0x24) & 0x1f) < (int)param_4)) {
        puVar4 = &UNK_005a71f9;
        goto code_r0x0016d959;
      }
    }
    else if (0x100 < param_4) {
      uVar2 = 0;
      if (param_1 != 0) {
        if ((((((UNK_005a71f9 == '#') && (uVar2 = 1, UNK_005a71fa != ' ')) &&
              (uVar2 = 2, UNK_005a71fb != ' ')) &&
             ((uVar2 = 3, UNK_005a71fc != ' ' && (uVar2 = 4, UNK_005a71fd != ' ')))) &&
            ((uVar2 = 5, UNK_005a71fe != ' ' &&
             ((uVar2 = 6, UNK_005a71ff != ' ' && (uVar2 = 7, UNK_005a7200 != ' ')))))) &&
           ((uVar2 = 8, UNK_005a7201 != ' ' &&
            ((((uVar2 = 9, UNK_005a7202 != ' ' && (uVar2 = 10, UNK_005a7203 != ' ')) &&
              (uVar2 = 0xb, UNK_005a7204 != ' ')) &&
             ((uVar2 = 0xc, UNK_005a7205 != ' ' && (uVar2 = 0xd, UNK_005a7206 != ' ')))))))) {
          uVar2 = UNK_005a7207 == ' ' ^ 0xf;
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x80))(param_1,uVar2 + 0x5a71f9);
          return;
        }
      }
      (*(code *)PTR_fprintf_0058b498)
                (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,uVar2 + 0x5a71f9);
      (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar4);
      return;
    }
    if (((param_3 == 0) && (param_4 != 0)) ||
       ((param_4 == 0 && ((*(byte *)(param_1 + 0x378) & 1) == 0)))) {
      puVar4 = &UNK_005a253a;
code_r0x0016d959:
      png_error(param_1,puVar4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    png_free_data(param_1,param_2,0x1000,0);
    uVar3 = png_calloc(param_1,0x300);
    *(undefined8 *)(param_1 + 0x1e8) = uVar3;
    if (param_4 != 0) {
      (*(code *)PTR_memcpy_0058b460)(uVar3,param_3,(ulong)param_4 * 3);
    }
    *(undefined8 *)(param_2 + 0x18) = uVar3;
    *(short *)(param_2 + 0x20) = (short)param_4;
    *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 0x10;
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 8;
    *(short *)(param_1 + 0x1f0) = (short)param_4;
  }
  return;
}

