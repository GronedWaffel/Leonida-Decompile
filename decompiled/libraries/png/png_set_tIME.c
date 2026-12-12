/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_tIME(long param_1,long param_2,undefined8 *param_3)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = PTR___stderrp_0058b740;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined8 *)0x0)) &&
     ((*(byte *)(param_1 + 0xc5) & 2) == 0)) {
    if ((((byte)(*(char *)((long)param_3 + 2) - 0xdU) < 0xf4) ||
        ((byte)(*(char *)((long)param_3 + 3) - 0x20U) < 0xe1)) ||
       ((0x17 < *(byte *)((long)param_3 + 4) ||
        ((0x3b < *(byte *)((long)param_3 + 5) || (0x3c < *(byte *)((long)param_3 + 6))))))) {
      uVar2 = 0;
      if (param_1 != 0) {
        if ((((((UNK_005a9419 == '#') && (uVar2 = 1, UNK_005a941a != ' ')) &&
              (uVar2 = 2, UNK_005a941b != ' ')) &&
             ((uVar2 = 3, UNK_005a941c != ' ' && (uVar2 = 4, UNK_005a941d != ' ')))) &&
            ((((uVar2 = 5, UNK_005a941e != ' ' &&
               ((uVar2 = 6, UNK_005a941f != ' ' && (uVar2 = 7, UNK_005a9420 != ' ')))) &&
              (uVar2 = 8, UNK_005a9421 != ' ')) &&
             (((uVar2 = 9, UNK_005a9422 != ' ' && (uVar2 = 10, UNK_005a9423 != ' ')) &&
              (uVar2 = 0xb, UNK_005a9424 != ' ')))))) &&
           ((uVar2 = 0xc, UNK_005a9425 != ' ' && (uVar2 = 0xd, UNK_005a9426 != ' ')))) {
          uVar2 = UNK_005a9427 == ' ' ^ 0xf;
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x80))(param_1,uVar2 + 0x5a9419);
          return;
        }
      }
      (*(code *)PTR_fprintf_0058b498)
                (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,uVar2 + 0x5a9419);
      (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar1);
      return;
    }
    *(undefined8 *)(param_2 + 0xa8) = *param_3;
    *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) | 2;
  }
  return;
}

