/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_benign_error(long param_1,char *param_2)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_f8 [216];
  undefined *puStack_20;
  
  puVar2 = PTR___stderrp_0058b740;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *(ulong *)(param_1 + 0xc4);
  auVar4 = vpand_avx(auVar4,_UNK_005b0b90);
  auVar4 = vpcmpeqd_avx(auVar4,(undefined1  [16])0x0);
  if ((auVar4[4] & 1) != 0) {
    if (((auVar4._0_4_ & 1) == 0) && (*(int *)(param_1 + 0x1b0) != 0)) {
      png_chunk_error(param_1,param_2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    png_error(param_1,param_2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (((auVar4._0_4_ & 1) == 0) && (*(int *)(param_1 + 0x1b0) != 0)) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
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
  puStack_20 = &UNK_0015d57a;
  (*(code *)PTR_fprintf_0058b498)
            (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,param_2 + uVar3);
  (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar2);
  return;
}

