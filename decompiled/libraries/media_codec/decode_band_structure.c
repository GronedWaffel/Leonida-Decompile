/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_band_structure
               (long *param_1,int param_2,int param_3,int param_4,int param_5,undefined8 param_6,
               uint *param_7,long param_8,long param_9,int param_10)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  char acStack_48 [24];
  
  if (param_2 == 0) {
    (*(code *)PTR_memcpy_0058b460)(param_9,param_6,param_10);
  }
  if (param_10 < param_5) {
    av_log(0,0,&UNK_0058c017,&UNK_0058f93a,&UNK_0059f146,0x2d1);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar6 = param_5 - param_4;
  if (param_3 == 0) {
    if ((int)uVar6 < 2) goto code_r0x001c4fef;
  }
  else {
    uVar2 = *(uint *)(param_1 + 1);
    cVar1 = *(char *)(*param_1 + (ulong)(uVar2 >> 3));
    *(uint *)(param_1 + 1) = ((int)uVar2 < (int)param_1[2]) + uVar2;
    if (-1 < (char)(cVar1 << ((byte)uVar2 & 7)) || (int)uVar6 < 2) goto code_r0x001c4fef;
  }
  uVar4 = 0;
  do {
    uVar2 = *(uint *)(param_1 + 1);
    cVar1 = *(char *)(*param_1 + (ulong)(uVar2 >> 3));
    *(uint *)(param_1 + 1) = ((int)uVar2 < (int)param_1[2]) + uVar2;
    *(byte *)(param_9 + param_4 + 1 + uVar4) = (byte)(cVar1 << ((byte)uVar2 & 7)) >> 7;
    uVar4 = uVar4 + 1;
  } while (uVar6 - 1 != uVar4);
code_r0x001c4fef:
  if (param_7 != (uint *)0x0 || param_8 != 0) {
    acStack_48[0] = '\f';
    if (1 < (int)uVar6) {
      uVar4 = (ulong)uVar6;
      uVar7 = 0;
      uVar5 = 1;
      do {
        while (lVar8 = (long)(int)uVar7, *(char *)(param_9 + param_4 + uVar5) == '\0') {
          acStack_48[lVar8 + 1] = '\f';
          uVar7 = lVar8 + 1U & 0xffffffff;
          uVar5 = uVar5 + 1;
          if (uVar4 == uVar5) goto code_r0x001c503d;
        }
        acStack_48[lVar8] = acStack_48[lVar8] + '\f';
        uVar6 = uVar6 - 1;
        uVar5 = uVar5 + 1;
      } while (uVar4 != uVar5);
    }
code_r0x001c503d:
    if (param_7 != (uint *)0x0) {
      *param_7 = uVar6;
    }
    if (param_8 != 0) {
      (*(code *)PTR_memcpy_0058b460)(param_8,acStack_48,(long)(int)uVar6);
    }
  }
  return;
}

