/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void io_open_default(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                    undefined8 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(param_3,*(undefined8 *)(param_1 + 0x58));
  uVar3 = 0x30;
  if (iVar1 != 0) {
    if (*(undefined8 **)(param_1 + 8) != (undefined8 *)0x0) {
      iVar1 = (*(code *)PTR_strcmp_0058b4c0)(**(undefined8 **)(param_1 + 8),&UNK_00594b11);
      if (iVar1 == 0) goto code_r0x00191ce0;
    }
    if (*(undefined8 **)(param_1 + 0x10) != (undefined8 *)0x0) {
      iVar1 = (*(code *)PTR_strcmp_0058b4c0)(**(undefined8 **)(param_1 + 0x10),&UNK_00594b11);
      if (iVar1 == 0) goto code_r0x00191ce0;
    }
    uVar3 = 0x20;
  }
code_r0x00191ce0:
  puVar2 = &UNK_0059dc57;
  if ((param_4 & 2) == 0) {
    puVar2 = &UNK_00594ce9;
  }
  av_log(param_1,uVar3,&UNK_0059bcd8,param_3,puVar2);
  ffio_open_whitelist2
            (param_2,param_3,param_4,param_1 + 0xd8,param_5,*(undefined8 *)(param_1 + 0x160),
             *(undefined8 *)(param_1 + 0x168),param_1);
  return;
}

