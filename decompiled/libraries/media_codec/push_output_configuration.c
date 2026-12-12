/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void push_output_configuration(long param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  
  if ((*(int *)(param_1 + 0x5e38) != 4) && (*(int *)(param_1 + 0x2ac8) != 0)) goto code_r0x00194916;
  if (*(int *)(param_1 + 0x7048) < 1) {
    uVar3 = 0;
    if (0 < *(int *)(param_1 + 0x3cd8)) goto code_r0x001948d3;
  }
  else {
    puVar4 = (undefined8 *)(param_1 + 0x5e80);
    uVar3 = 0;
    do {
      av_refstruct_replace(puVar4 + -0x66e,*puVar4);
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 9;
    } while ((long)uVar3 < (long)*(int *)(param_1 + 0x7048));
    if ((int)uVar3 < *(int *)(param_1 + 0x3cd8)) {
code_r0x001948d3:
      lVar1 = param_1 + 0x2b10 + (uVar3 & 0xffffffff) * 0x48;
      do {
        av_refstruct_unref(lVar1);
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulong)uVar2;
        lVar1 = lVar1 + 0x48;
      } while ((int)uVar2 < *(int *)(param_1 + 0x3cd8));
    }
  }
  (*(code *)PTR_memcpy_0058b460)(param_1 + 0x2778,param_1 + 0x5ae8,0x3370);
code_r0x00194916:
  *(undefined4 *)(param_1 + 0x5e38) = 0;
  return;
}

