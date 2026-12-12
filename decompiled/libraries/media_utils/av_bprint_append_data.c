/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_bprint_append_data(long *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  uVar7 = *(uint *)((long)param_1 + 0xc);
  uVar3 = *(uint *)(param_1 + 1);
  uVar10 = uVar7 - uVar3;
  if (uVar7 < uVar3) {
    uVar10 = 0;
  }
  if (param_3 < uVar10) {
code_r0x004b8975:
    uVar5 = (ulong)uVar3;
  }
  else {
    do {
      if ((uVar7 <= uVar3) || (uVar8 = *(uint *)(param_1 + 2), uVar7 == uVar8))
      goto code_r0x004b8975;
      uVar4 = -uVar3 - 2;
      if (param_3 <= -uVar3 - 2) {
        uVar4 = param_3;
      }
      uVar4 = uVar3 + 1 + uVar4;
      uVar1 = uVar7 * 2;
      if (uVar8 >> 1 < uVar7) {
        uVar1 = uVar8;
      }
      if (uVar4 <= uVar8) {
        uVar8 = uVar4;
      }
      if (uVar4 <= uVar1) {
        uVar8 = uVar1;
      }
      lVar9 = *param_1;
      if (*param_1 == (long)param_1 + 0x14) {
        lVar9 = 0;
      }
      lVar6 = av_realloc(lVar9,uVar8);
      if (lVar6 == 0) {
        uVar5 = (ulong)*(uint *)(param_1 + 1);
        break;
      }
      if (lVar9 == 0) {
        (*(code *)PTR_memcpy_0058b460)(lVar6,*param_1,(int)param_1[1] + 1);
      }
      *param_1 = lVar6;
      *(uint *)((long)param_1 + 0xc) = uVar8;
      uVar3 = *(uint *)(param_1 + 1);
      uVar5 = (ulong)uVar3;
      uVar10 = uVar8 - uVar3;
      if (uVar8 < uVar3) {
        uVar10 = 0;
      }
      uVar7 = uVar8;
    } while (uVar10 <= param_3);
  }
  iVar2 = (int)uVar5;
  if (uVar3 < uVar7) {
    uVar7 = uVar10 - 1;
    if (param_3 < uVar10 - 1) {
      uVar7 = param_3;
    }
    (*(code *)PTR_memcpy_0058b460)(uVar5 + *param_1,param_2,uVar7);
    iVar2 = (int)param_1[1];
  }
  uVar7 = -iVar2 - 6U;
  if (param_3 < -iVar2 - 6U) {
    uVar7 = param_3;
  }
  uVar7 = uVar7 + iVar2;
  *(uint *)(param_1 + 1) = uVar7;
  if (*(int *)((long)param_1 + 0xc) != 0) {
    uVar3 = *(int *)((long)param_1 + 0xc) - 1;
    if (uVar7 < uVar3) {
      uVar3 = uVar7;
    }
    *(undefined1 *)(*param_1 + (ulong)uVar3) = 0;
  }
  return;
}

