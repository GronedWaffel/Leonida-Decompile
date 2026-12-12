/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint chr_convert(long param_1,long *param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  piVar6 = (int *)*param_2;
  lVar10 = param_2[1];
  iVar2 = *piVar6;
  bVar1 = *(byte *)(piVar6 + 1);
  iVar3 = piVar6[7];
  uVar14 = *(undefined8 *)param_2[3];
  uVar4 = piVar6[2];
  iVar5 = piVar6[0xf];
  *(int *)(lVar10 + 0x3c) = param_3;
  *(uint *)(lVar10 + 0x40) = param_4;
  *(int *)(lVar10 + 0x5c) = param_3;
  *(uint *)(lVar10 + 0x60) = param_4;
  if (0 < (int)param_4) {
    uVar12 = (ulong)param_4;
    uVar11 = 0;
    lVar10 = (long)(param_3 - iVar5);
    lVar13 = (long)(param_3 - (iVar3 >> (uVar4 & 0x1f)) << (uVar4 & 0x1f));
    do {
      lVar7 = *param_2;
      uStack_58 = *(undefined8 *)(*(long *)(lVar7 + 0x28) + lVar13 * 8);
      uStack_50 = *(undefined8 *)(*(long *)(lVar7 + 0x48) + lVar10 * 8);
      uStack_48 = *(undefined8 *)(*(long *)(lVar7 + 0x68) + lVar10 * 8);
      uStack_40 = *(undefined8 *)(*(long *)(lVar7 + 0x88) + lVar13 * 8);
      uVar8 = *(undefined8 *)(*(long *)(param_2[1] + 0x48) + uVar11 * 8);
      uVar9 = *(undefined8 *)(*(long *)(param_2[1] + 0x68) + uVar11 * 8);
      if (*(code **)(param_1 + 0xcf48) == (code *)0x0) {
        if (*(code **)(param_1 + 0xcf60) != (code *)0x0) {
          (**(code **)(param_1 + 0xcf60))
                    (uVar8,uVar9,&uStack_58,-(-iVar2 >> (bVar1 & 0x1f)),param_1 + 0x9a80,
                     *(undefined8 *)(param_1 + 0xcf30),param_4,uVar14);
        }
      }
      else {
        (**(code **)(param_1 + 0xcf48))(uVar8,uVar9);
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 1;
      lVar13 = lVar13 + 1;
    } while (uVar12 != uVar11);
  }
  return param_4;
}

