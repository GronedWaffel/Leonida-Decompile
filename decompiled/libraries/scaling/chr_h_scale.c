/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint chr_h_scale(long param_1,undefined8 *param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  
  if (0 < (int)param_4) {
    uVar14 = 0;
    piVar4 = (int *)*param_2;
    puVar5 = (undefined8 *)param_2[3];
    piVar6 = (int *)param_2[1];
    iVar2 = *piVar4;
    bVar1 = *(byte *)(piVar4 + 1);
    uVar3 = *(undefined4 *)((long)puVar5 + 0x14);
    lVar10 = (long)(param_3 - piVar6[0x17]) * 8 + *(long *)(piVar6 + 0x1a);
    iVar11 = -(-*piVar6 >> (*(byte *)(piVar6 + 1) & 0x1f));
    lVar13 = (long)(param_3 - piVar6[0xf]) * 8 + *(long *)(piVar6 + 0x12);
    lVar9 = (long)(param_3 - piVar4[0xf]) * 8 + *(long *)(piVar4 + 0x12);
    lVar12 = (long)(param_3 - piVar4[0x17]) * 8 + *(long *)(piVar4 + 0x1a);
    do {
      if (*(code **)(param_1 + 0xcf70) == (code *)0x0) {
        (**(code **)(param_1 + 0xcf80))
                  (param_1,*(undefined8 *)(lVar13 + uVar14 * 8),iVar11,
                   *(undefined8 *)(lVar9 + uVar14 * 8),*puVar5,puVar5[1],*(undefined4 *)(puVar5 + 2)
                  );
        (**(code **)(param_1 + 0xcf80))
                  (param_1,*(undefined8 *)(lVar10 + uVar14 * 8),iVar11,
                   *(undefined8 *)(lVar12 + uVar14 * 8),*puVar5,puVar5[1],
                   *(undefined4 *)(puVar5 + 2));
        pcVar8 = *(code **)(param_1 + 0xcf90);
      }
      else {
        (**(code **)(param_1 + 0xcf70))
                  (param_1,*(undefined8 *)(lVar13 + uVar14 * 8),*(undefined8 *)(lVar10 + uVar14 * 8)
                   ,iVar11,*(undefined8 *)(lVar9 + uVar14 * 8),*(undefined8 *)(lVar12 + uVar14 * 8),
                   -(-iVar2 >> (bVar1 & 0x1f)),uVar3);
        pcVar8 = *(code **)(param_1 + 0xcf90);
      }
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(*(undefined8 *)(lVar13 + uVar14 * 8),*(undefined8 *)(lVar10 + uVar14 * 8),iVar11,
                  *(undefined4 *)(param_1 + 0xcf9c),*(undefined8 *)(param_1 + 0xcfa8));
      }
      uVar14 = uVar14 + 1;
      lVar7 = param_2[1];
      piVar4 = (int *)(lVar7 + 0x40);
      *piVar4 = *piVar4 + 1;
      piVar4 = (int *)(lVar7 + 0x60);
      *piVar4 = *piVar4 + 1;
    } while (param_4 != uVar14);
  }
  return param_4;
}

