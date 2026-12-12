/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_eXIf_1(long param_1,long param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_1 + 0xc5) & 0x40) == 0)) {
    lVar3 = png_malloc_warn(param_1,param_3);
    puVar1 = PTR___stderrp_0058b740;
    if (lVar3 == 0) {
      uVar2 = 0;
      if (param_1 != 0) {
        if ((((UNK_0058d3a1 == '#') && (uVar2 = 1, UNK_0058d3a2 != ' ')) &&
            ((uVar2 = 2, UNK_0058d3a3 != ' ' &&
             ((uVar2 = 3, UNK_0058d3a4 != ' ' && (uVar2 = 4, UNK_0058d3a5 != ' ')))))) &&
           ((uVar2 = 5, UNK_0058d3a6 != ' ' &&
            (((((uVar2 = 6, UNK_0058d3a7 != ' ' && (uVar2 = 7, UNK_0058d3a8 != ' ')) &&
               (uVar2 = 8, UNK_0058d3a9 != ' ')) &&
              ((uVar2 = 9, UNK_0058d3aa != ' ' && (uVar2 = 10, UNK_0058d3ab != ' ')))) &&
             ((uVar2 = 0xb, UNK_0058d3ac != ' ' &&
              ((uVar2 = 0xc, UNK_0058d3ad != ' ' && (uVar2 = 0xd, UNK_0058d3ae != ' ')))))))))) {
          uVar2 = UNK_0058d3af == ' ' ^ 0xf;
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x80))(param_1,uVar2 + 0x58d3a1);
          return;
        }
      }
      (*(code *)PTR_fprintf_0058b498)
                (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,uVar2 + 0x58d3a1);
      (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar1);
      return;
    }
    (*(code *)PTR_memcpy_0058b460)(lVar3,param_4,param_3);
    png_free_data(param_1,param_2,0x8000,0);
    *(undefined4 *)(param_2 + 0xec) = param_3;
    *(long *)(param_2 + 0xf0) = lVar3;
    *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 0x80;
    *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 1;
  }
  return;
}

