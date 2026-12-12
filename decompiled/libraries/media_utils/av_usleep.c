/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_usleep(uint param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  ulong uStack_28;
  ulong uStack_20;
  
  puVar2 = PTR_nanosleep_0058b9c0;
  puVar1 = PTR___error_0058b3b8;
  uStack_28 = (ulong)param_1 / 1000000;
  uStack_20 = (ulong)((param_1 % 1000000) * 1000);
  do {
    iVar3 = (*(code *)puVar2)(&uStack_28,&uStack_28);
    if (-1 < iVar3) {
      return 0;
    }
    piVar4 = (int *)(*(code *)puVar1)();
  } while (*piVar4 == 4);
  return 0;
}

