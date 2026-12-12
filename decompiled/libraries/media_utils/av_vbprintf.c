/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_vbprintf(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar4 = *(uint *)((long)param_1 + 0xc);
  while( true ) {
    uVar1 = *(uint *)(param_1 + 1);
    uVar7 = uVar4 - uVar1;
    bVar8 = uVar7 == 0;
    if (uVar4 < uVar1) {
      uVar7 = 0;
    }
    if (uVar4 < uVar1 || bVar8) {
      lVar6 = 0;
    }
    else {
      lVar6 = (ulong)uVar1 + *param_1;
    }
    uStack_38 = param_3[2];
    uStack_48 = *param_3;
    uStack_40 = param_3[1];
    uVar1 = (*(code *)PTR_vsnprintf_0058b4a0)(lVar6,uVar7,param_2,&uStack_48);
    if ((int)uVar1 < 1) {
      return;
    }
    uVar2 = *(uint *)((long)param_1 + 0xc);
    if (((uVar1 < uVar7) || (uVar4 = *(uint *)(param_1 + 2), uVar2 == uVar4)) ||
       (uVar7 = *(uint *)(param_1 + 1), uVar2 <= uVar7)) goto code_r0x004b86d6;
    uVar5 = -uVar7 - 2;
    if (uVar1 <= -uVar7 - 2) {
      uVar5 = uVar1;
    }
    uVar5 = uVar7 + 1 + uVar5;
    uVar7 = uVar2 * 2;
    if (uVar4 >> 1 < uVar2) {
      uVar7 = uVar4;
    }
    if (uVar5 <= uVar4) {
      uVar4 = uVar5;
    }
    if (uVar5 <= uVar7) {
      uVar4 = uVar7;
    }
    lVar6 = 0;
    if (*param_1 != (long)param_1 + 0x14) {
      lVar6 = *param_1;
    }
    lVar3 = av_realloc(lVar6,uVar4);
    if (lVar3 == 0) break;
    if (lVar6 == 0) {
      (*(code *)PTR_memcpy_0058b460)(lVar3,*param_1,(int)param_1[1] + 1);
    }
    *param_1 = lVar3;
    *(uint *)((long)param_1 + 0xc) = uVar4;
  }
  uVar2 = *(uint *)((long)param_1 + 0xc);
code_r0x004b86d6:
  uVar4 = -(int)param_1[1] - 6;
  if (uVar1 < uVar4) {
    uVar4 = uVar1;
  }
  uVar4 = uVar4 + (int)param_1[1];
  *(uint *)(param_1 + 1) = uVar4;
  if (uVar2 == 0) {
    return;
  }
  uVar1 = uVar2 - 1;
  if (uVar4 < uVar2 - 1) {
    uVar1 = uVar4;
  }
  *(undefined1 *)(*param_1 + (ulong)uVar1) = 0;
  return;
}

