/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void II_samples(undefined8 param_1,ushort *param_2,undefined4 *param_3,long param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  
  mad_bit_init(auStack_48,*(undefined8 *)(param_4 + 0x30));
  uVar10 = (uint)(byte)param_2[1];
  puStack_38 = param_3;
  if ((byte)param_2[1] == 0) {
    bVar8 = *(byte *)((long)param_2 + 3);
    uVar2 = mad_bit_length(param_1,auStack_48);
    uVar10 = (uint)bVar8;
    if (uVar10 <= uVar2) {
      uVar2 = mad_bit_read(param_1,uVar10);
      uVar9 = mad_bit_length(param_1,auStack_48);
      uVar7 = (uint)bVar8;
      if (uVar7 <= uVar9) {
        uVar9 = mad_bit_read(param_1,uVar7);
        uVar3 = mad_bit_length(param_1,auStack_48);
        if (uVar7 <= uVar3) {
          uVar7 = mad_bit_read(param_1,uVar7);
          goto code_r0x0014fe76;
        }
      }
    }
  }
  else {
    uVar2 = mad_bit_length(param_1,auStack_48);
    if (*(byte *)((long)param_2 + 3) <= uVar2) {
      uVar4 = mad_bit_read(param_1);
      uVar6 = (ulong)*param_2;
      uVar1 = (uVar4 & 0xffffffff) / uVar6;
      uVar2 = (uint)((uVar4 & 0xffffffff) % uVar6);
      uVar9 = (uint)(uVar1 % uVar6);
      uVar7 = (uint)((uVar1 / uVar6) % uVar6);
code_r0x0014fe76:
      uVar5 = uVar10 - 1;
      uVar2 = uVar2 ^ 1 << (uVar5 & 0x1f);
      uVar3 = 1 << (uVar5 & 0x1f);
      bVar8 = 0x1d - (char)uVar10;
      uVar9 = uVar9 ^ 1 << (uVar5 & 0x1f);
      uVar7 = uVar7 ^ 1 << (uVar5 & 0x1f);
      *puStack_38 = (int)((long)*(int *)(param_2 + 2) *
                          ((long)(int)((-(uVar2 & uVar3) | uVar2) << (bVar8 & 0x1f)) +
                          (long)*(int *)(param_2 + 4)) + 0x8000000U >> 0x1c);
      puStack_38[1] =
           (int)((long)*(int *)(param_2 + 2) *
                 ((long)(int)((-(uVar9 & uVar3) | uVar9) << (bVar8 & 0x1f)) +
                 (long)*(int *)(param_2 + 4)) + 0x8000000U >> 0x1c);
      puStack_38[2] =
           (int)((long)*(int *)(param_2 + 2) *
                 ((long)(int)((-(uVar3 & uVar7) | uVar7) << (bVar8 & 0x1f)) +
                 (long)*(int *)(param_2 + 4)) + 0x8000000U >> 0x1c);
      return;
    }
  }
  *(undefined4 *)(param_4 + 0x70) = 0x101;
  *(undefined4 *)(param_4 + 0x18) = 0;
  return;
}

