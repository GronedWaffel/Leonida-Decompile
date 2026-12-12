/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool av_match_name(long param_1,char *param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_2 != (char *)0x0 && param_1 != 0) {
    uVar4 = (*(code *)PTR_strlen_0058b450)();
    puVar2 = PTR_strchr_0058b3c8;
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      pcVar5 = (char *)(*(code *)puVar2)(param_2,0x2c);
      if (pcVar5 == (char *)0x0) {
        lVar6 = (*(code *)PTR_strlen_0058b450)(param_2);
        pcVar5 = param_2 + lVar6;
      }
      param_2 = param_2 + (cVar1 == '-');
      uVar8 = (long)pcVar5 - (long)param_2;
      uVar7 = uVar4;
      if (uVar4 < uVar8) {
        uVar7 = uVar8;
      }
      if (uVar7 == 0) {
code_r0x004b83ca:
        return cVar1 != '-';
      }
      lVar6 = 0;
      do {
        uVar9 = (uint)*(char *)(param_1 + lVar6);
        uVar11 = uVar9 | 0x20;
        if (0x19 < uVar9 - 0x41) {
          uVar11 = uVar9;
        }
        uVar10 = (uint)param_2[lVar6];
        uVar9 = uVar10 | 0x20;
        if (0x19 < uVar10 - 0x41) {
          uVar9 = uVar10;
        }
        uVar11 = uVar11 & 0xff;
      } while (((uVar7 - 1 != lVar6) && (uVar11 != 0)) &&
              (lVar6 = lVar6 + 1, uVar11 == (uVar9 & 0xff)));
      if (uVar11 == (uVar9 & 0xff)) goto code_r0x004b83ca;
      if ((long)uVar8 < 4) {
        uVar8 = 3;
      }
      iVar3 = (*(code *)PTR_strncmp_0058b5b8)(&UNK_005ac1ec,param_2,uVar8);
      if (iVar3 == 0) goto code_r0x004b83ca;
      param_2 = pcVar5 + (*pcVar5 == ',');
      cVar1 = pcVar5[*pcVar5 == ','];
    }
  }
  return false;
}

