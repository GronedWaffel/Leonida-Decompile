/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_default_error(undefined8 param_1,undefined *param_2)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar2 = PTR___stderrp_0058b740;
  puVar3 = &UNK_0058d2f1;
  if (param_2 != (undefined *)0x0) {
    puVar3 = param_2;
  }
  (*(code *)PTR_fprintf_0058b498)(*(undefined8 *)PTR___stderrp_0058b740,&UNK_0059b8cf,puVar3);
  (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar2);
  png_longjmp(param_1,1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

