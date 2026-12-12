/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 chr_planar_vscale(long param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  long lVar5;
  sbyte sVar6;
  int iVar7;
  byte bVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong in_stack_ffffffffffffffa8;
  
  piVar3 = (int *)param_2[1];
  uVar11 = 0;
  bVar8 = (byte)piVar3[2];
  sVar6 = (bVar8 < 0x21) * (' ' - bVar8);
  if ((uint)(param_3 << sVar6) >> sVar6 == 0) {
    plVar4 = (long *)param_2[3];
    param_3 = param_3 >> (piVar3[2] & 0x1fU);
    lVar10 = *param_2;
    uVar11 = 1;
    lVar14 = (long)param_3;
    iVar1 = (int)plVar4[3];
    iVar12 = -(-*piVar3 >> (*(byte *)(piVar3 + 1) & 0x1f));
    iVar2 = *(int *)(plVar4[2] + lVar14 * 4);
    iVar7 = 1 - iVar1;
    if (1 - iVar1 <= iVar2) {
      iVar7 = iVar2;
    }
    puVar13 = (undefined8 *)
              (((long)iVar7 - (long)*(int *)(lVar10 + 0x3c)) * 8 + *(long *)(lVar10 + 0x48));
    puVar15 = (undefined8 *)
              (((long)iVar7 - (long)*(int *)(lVar10 + 0x5c)) * 8 + *(long *)(lVar10 + 0x68));
    param_3 = param_3 * iVar1;
    if (*(int *)((long)plVar4 + 0x1c) != 0) {
      param_3 = 0;
    }
    lVar10 = (long)param_3 * 2 + *plVar4;
    if (*(long *)(param_1 + 53000) == 0) {
      iVar2 = piVar3[0x17];
      lVar5 = *(long *)(piVar3 + 0x1a);
      if (iVar1 == 1) {
        (*(code *)plVar4[4])
                  (*puVar13,*(undefined8 *)(*(long *)(piVar3 + 0x12) + (lVar14 - piVar3[0xf]) * 8),
                   iVar12,*(undefined8 *)(param_1 + 0xce80),0);
        (*(code *)plVar4[4])
                  (*puVar15,*(undefined8 *)(lVar5 + (lVar14 - iVar2) * 8),iVar12,
                   *(undefined8 *)(param_1 + 0xce80),3);
      }
      else {
        (*(code *)plVar4[4])
                  (lVar10,iVar1,puVar13,
                   *(undefined8 *)(*(long *)(piVar3 + 0x12) + (lVar14 - piVar3[0xf]) * 8),iVar12,
                   *(undefined8 *)(param_1 + 0xce80),in_stack_ffffffffffffffa8 & 0xffffffff00000000)
        ;
        if (*(int *)((long)plVar4 + 0x1c) == 0) {
          uVar9 = 3;
        }
        else {
          uVar9 = (undefined4)(*(ulong *)(param_1 + 0xce48) >> 1);
        }
        (*(code *)plVar4[4])
                  (lVar10,(int)plVar4[3],puVar15,*(undefined8 *)(lVar5 + (lVar14 - iVar2) * 8),
                   iVar12,*(undefined8 *)(param_1 + 0xce80),uVar9);
      }
    }
    else {
      (*(code *)plVar4[4])(*(undefined4 *)(param_1 + 0x4c),*(undefined8 *)(param_1 + 0xce80));
    }
  }
  return uVar11;
}

