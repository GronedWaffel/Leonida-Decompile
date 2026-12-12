/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 packed_vscale(long param_1,long *param_2,undefined8 param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  bool bVar24;
  
  puVar9 = (undefined4 *)param_2[1];
  plVar10 = (long *)param_2[3];
  iVar16 = (int)param_3;
  lVar11 = *param_2;
  iVar5 = (int)plVar10[3];
  iVar6 = (int)plVar10[9];
  iVar22 = iVar16 >> (*(byte *)(puVar9 + 2) & 0x1f);
  iVar7 = *(int *)(plVar10[2] + (long)iVar16 * 4);
  iVar14 = 1 - iVar5;
  if (1 - iVar5 <= iVar7) {
    iVar14 = iVar7;
  }
  iVar7 = *(int *)(plVar10[8] + (long)iVar22 * 4);
  iVar15 = 1 - iVar6;
  if (1 - iVar6 <= iVar7) {
    iVar15 = iVar7;
  }
  iVar7 = (int)param_2[2];
  if (iVar7 == 0) {
    puVar19 = (undefined8 *)0x0;
  }
  else {
    puVar19 = (undefined8 *)
              (((long)iVar14 - (long)*(int *)(lVar11 + 0x7c)) * 8 + *(long *)(lVar11 + 0x88));
  }
  puVar17 = (undefined8 *)
            (((long)iVar14 - (long)*(int *)(lVar11 + 0x1c)) * 8 + *(long *)(lVar11 + 0x28));
  lVar23 = ((long)iVar15 - (long)*(int *)(lVar11 + 0x3c)) * 8 + *(long *)(lVar11 + 0x48);
  lVar21 = ((long)iVar15 - (long)*(int *)(lVar11 + 0x5c)) * 8 + *(long *)(lVar11 + 0x68);
  lVar20 = (long)iVar16 - (long)(int)puVar9[7];
  bVar24 = *(long *)(param_1 + 0xcf10) == 0;
  uVar8 = *puVar9;
  lVar11 = *(long *)(puVar9 + 10);
  if (iVar6 == 1 && (iVar5 == 1 && !bVar24)) {
    if (iVar7 == 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = *puVar19;
    }
    (*(code *)plVar10[4])
              (param_1,*puVar17,lVar23,lVar21,uVar18,*(undefined8 *)(lVar11 + lVar20 * 8),uVar8,0,
               param_3);
    return 1;
  }
  lVar12 = *plVar10;
  lVar13 = plVar10[6];
  if ((iVar5 != 1 || bVar24) || iVar6 != 2) {
    if ((iVar5 != 2 || iVar6 != 2) || *(long *)(param_1 + 0xcf18) == 0) goto code_r0x0045a4f8;
    uVar1 = *(ushort *)(lVar12 + 2 + (long)(iVar16 * 2) * 2);
    uVar2 = *(ushort *)(lVar12 + (long)(iVar16 * 2) * 2);
    if ((uint)uVar2 + (uint)uVar1 == 0x1000) {
      uVar3 = *(ushort *)(lVar13 + 2 + (long)(iVar22 * 2) * 2);
      uVar4 = *(ushort *)(lVar13 + (long)(iVar22 * 2) * 2);
      if ((uint)uVar4 + (uint)uVar3 == 0x1000) {
        *(uint *)(param_1 + 0x9e1c) = CONCAT22(uVar2,uVar2);
        *(uint *)(param_1 + 0x9e18) = CONCAT22(uVar2,uVar2);
        *(uint *)(param_1 + 0xae1c) = CONCAT22(uVar4,uVar4);
        *(uint *)(param_1 + 0xae18) = CONCAT22(uVar4,uVar4);
        (*(code *)plVar10[4])
                  (param_1,puVar17,lVar23,lVar21,puVar19,*(undefined8 *)(lVar11 + lVar20 * 8),uVar8,
                   uVar1,uVar3,param_3);
        return 1;
      }
    }
  }
  else {
    uVar1 = *(ushort *)(lVar13 + 2 + (long)(iVar22 * 2) * 2);
    if ((uint)*(ushort *)(lVar13 + (long)(iVar22 * 2) * 2) + (uint)uVar1 == 0x1000) {
      if (iVar7 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = *puVar19;
      }
      (*(code *)plVar10[4])
                (param_1,*puVar17,lVar23,lVar21,uVar18,*(undefined8 *)(lVar11 + lVar20 * 8),uVar8,
                 uVar1,param_3);
      return 1;
    }
  }
  if (*(int *)(param_1 + 0xe64) == 0) {
    av_log(param_1,0x20,&UNK_005a1cfc);
  }
  *(undefined4 *)(param_1 + 0xe64) = 1;
code_r0x0045a4f8:
  (*(code *)plVar10[5])
            (param_1,lVar12 + (long)(iVar5 * iVar16) * 2,puVar17,iVar5,
             lVar13 + (long)(iVar22 * iVar6) * 2,lVar23,lVar21,iVar6,puVar19,
             *(undefined8 *)(lVar11 + lVar20 * 8),uVar8,param_3);
  return 1;
}

