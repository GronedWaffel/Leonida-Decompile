/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void colored_fputs(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined *puVar6;
  
  puVar6 = PTR_getenv_0058b928;
  if (*param_3 == '\0') {
    return;
  }
  if ((int)use_color < 0) {
    lVar2 = (*(code *)PTR_getenv_0058b928)(&UNK_0059c519);
    lVar3 = (*(code *)puVar6)(&UNK_005943a4);
    uVar5 = 0;
    if (lVar3 == 0) {
      lVar3 = (*(code *)PTR_getenv_0058b928)(&UNK_005a1ded);
      uVar5 = 1;
      if ((lVar3 == 0) && (uVar5 = 0, lVar2 != 0)) {
        iVar1 = isatty(2);
        uVar5 = (uint)(iVar1 != 0);
      }
    }
    use_color = uVar5;
    lVar3 = (*(code *)PTR_getenv_0058b928)(&UNK_0059b211);
    if ((lVar3 != 0) ||
       ((lVar2 != 0 && (lVar2 = (*(code *)PTR_strstr_0058b418)(lVar2,&UNK_00593343), lVar2 != 0))))
    {
      use_color = use_color << 8;
    }
  }
  if (param_1 == 4) {
    uVar4 = *(undefined8 *)PTR___stderrp_0058b740;
    if ((param_2 == 0) || (use_color != 0x100)) {
code_r0x004c832e:
      (*(code *)PTR_fputs_0058b930)(param_3,uVar4);
      return;
    }
    uVar5 = 0;
  }
  else {
    if (use_color == 1) {
      uVar4 = *(undefined8 *)PTR___stderrp_0058b740;
      puVar6 = &UNK_0059b227;
      uVar5 = *(uint *)(color + (long)param_1 * 4) >> 4 & 0xf;
      param_2 = *(uint *)(color + (long)param_1 * 4) & 0xf;
      goto code_r0x004c82c3;
    }
    uVar4 = *(undefined8 *)PTR___stderrp_0058b740;
    if (use_color != 0x100 || param_2 == 0) {
      if (use_color != 0x100) goto code_r0x004c832e;
      puVar6 = &UNK_0059c51e;
      uVar5 = *(uint *)(color + (long)param_1 * 4) >> 0x10 & 0xff;
      param_2 = *(uint *)(color + (long)param_1 * 4) >> 8 & 0xff;
      goto code_r0x004c82c3;
    }
    uVar5 = (uint)(byte)color[(long)param_1 * 4 + 2];
  }
  puVar6 = &UNK_0059d413;
code_r0x004c82c3:
  (*(code *)PTR_fprintf_0058b498)(uVar4,puVar6,uVar5,param_2,param_3);
  return;
}

