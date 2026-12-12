/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 ff_dovi_get_metadata(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined *puVar20;
  undefined4 uVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  undefined4 auStack_38 [2];
  
  uVar21 = 0;
  if ((*(long *)(param_1 + 0x30) != 0) && (*(long *)(param_1 + 0x38) != 0)) {
    plVar22 = (long *)av_dovi_metadata_alloc(auStack_38);
    if (plVar22 == (long *)0x0) {
      uVar21 = 0xfffffff4;
    }
    else {
      lVar2 = *plVar22;
      *(undefined4 *)((long)plVar22 + lVar2 + 0xf) = *(undefined4 *)(param_1 + 0x25);
      uVar4 = *(undefined8 *)(param_1 + 0x1e);
      puVar1 = (undefined8 *)((long)plVar22 + lVar2);
      *puVar1 = *(undefined8 *)(param_1 + 0x16);
      puVar1[1] = uVar4;
      (*(code *)PTR_memcpy_0058b460)
                (plVar22[1] + (long)plVar22,*(undefined8 *)(param_1 + 0x30),0x1414);
      puVar3 = *(undefined8 **)(param_1 + 0x38);
      lVar2 = plVar22[2];
      *(undefined2 *)((long)plVar22 + lVar2 + 0xc0) = *(undefined2 *)(puVar3 + 0x18);
      uVar4 = puVar3[0x15];
      uVar5 = puVar3[0x16];
      uVar6 = puVar3[0x17];
      puVar1 = (undefined8 *)((long)plVar22 + lVar2 + 0xa0);
      *puVar1 = puVar3[0x14];
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      uVar4 = puVar3[0x11];
      uVar5 = puVar3[0x12];
      uVar6 = puVar3[0x13];
      puVar1 = (undefined8 *)((long)plVar22 + lVar2 + 0x80);
      *puVar1 = puVar3[0x10];
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      uVar4 = *puVar3;
      uVar5 = puVar3[1];
      uVar6 = puVar3[2];
      uVar7 = puVar3[3];
      uVar8 = puVar3[4];
      uVar9 = puVar3[5];
      uVar10 = puVar3[6];
      uVar11 = puVar3[7];
      uVar12 = puVar3[8];
      uVar13 = puVar3[9];
      uVar14 = puVar3[10];
      uVar15 = puVar3[0xb];
      uVar16 = puVar3[0xd];
      uVar17 = puVar3[0xe];
      uVar18 = puVar3[0xf];
      puVar1 = (undefined8 *)((long)plVar22 + lVar2 + 0x60);
      *puVar1 = puVar3[0xc];
      puVar1[1] = uVar16;
      puVar1[2] = uVar17;
      puVar1[3] = uVar18;
      puVar1 = (undefined8 *)((long)plVar22 + lVar2 + 0x40);
      *puVar1 = uVar12;
      puVar1[1] = uVar13;
      puVar1[2] = uVar14;
      puVar1[3] = uVar15;
      puVar1 = (undefined8 *)((long)plVar22 + lVar2 + 0x20);
      *puVar1 = uVar8;
      puVar1[1] = uVar9;
      puVar1[2] = uVar10;
      puVar1[3] = uVar11;
      puVar1 = (undefined8 *)((long)plVar22 + lVar2);
      *puVar1 = uVar4;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
      puVar20 = PTR_memcpy_0058b460;
      lVar2 = *(long *)(param_1 + 0x40);
      if (lVar2 != 0) {
        uVar24 = 0x4c;
        if ((ulong)plVar22[4] < 0x4c) {
          uVar24 = plVar22[4];
        }
        if (0 < *(int *)(lVar2 + 0x980)) {
          lVar23 = 0;
          lVar25 = lVar2;
          do {
            lVar19 = plVar22[5];
            *(int *)(plVar22 + 5) = (int)lVar19 + 1;
            (*(code *)puVar20)((long)plVar22 + (long)(int)lVar19 * plVar22[4] + plVar22[3],lVar25,
                               uVar24);
            lVar23 = lVar23 + 1;
            lVar25 = lVar25 + 0x4c;
          } while (lVar23 < *(int *)(lVar2 + 0x980));
        }
        puVar20 = PTR_memcpy_0058b460;
        if (0 < *(int *)(lVar2 + 0x984)) {
          lVar25 = lVar2 + 0x214;
          lVar23 = 0;
          do {
            lVar19 = plVar22[5];
            *(int *)(plVar22 + 5) = (int)lVar19 + 1;
            (*(code *)puVar20)((long)plVar22 + (long)(int)lVar19 * plVar22[4] + plVar22[3],lVar25,
                               uVar24);
            lVar23 = lVar23 + 1;
            lVar25 = lVar25 + 0x4c;
          } while (lVar23 < *(int *)(lVar2 + 0x984));
        }
      }
      *param_2 = plVar22;
      uVar21 = auStack_38[0];
    }
  }
  return uVar21;
}

