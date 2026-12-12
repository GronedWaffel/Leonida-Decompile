/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_h264_execute_decode_slices(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  
  lVar20 = *(long *)(param_1 + 8);
  lVar7 = *(long *)(param_1 + 0x7548);
  uVar1 = *(uint *)(param_1 + 0x7554);
  *(undefined4 *)(lVar7 + 0x5278) = 0x7fffffff;
  if ((int)uVar1 < 1 || *(long *)(lVar20 + 0x218) != 0) {
    return 0;
  }
  if ((((*(int *)(lVar20 + 0x360) < 0x30) || (*(int *)(lVar20 + 700) < 0x30)) ||
      (*(int *)(lVar20 + 0x210) != 0)) ||
     ((((*(byte *)(lVar20 + 0x45) & 0x80) != 0 || ((*(byte *)(lVar20 + 0x314) & 5) != 0)) ||
      ((*(byte *)(lVar20 + 0x20c) & 0x18) != 0)))) {
    uVar18 = (ulong)uVar1;
    lVar19 = (ulong)(uVar1 - 1) * 0x8b20;
    if (*(int *)(param_1 + 0x7bec) <= *(int *)(lVar7 + 0x5264 + lVar19)) {
      av_log(0,0,&UNK_0058c017,&UNK_005a6539,&UNK_005a3dcd,0xb64);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    iVar2 = *(int *)(param_1 + 0x7bf0);
    iVar5 = *(int *)(param_1 + 0x7bec) * iVar2;
    if (uVar1 != 1) {
      uVar14 = 0;
      do {
        lVar15 = uVar14 * 0x8b20;
        uVar11 = 0;
        piVar16 = (int *)(lVar7 + 0x5264);
        iVar13 = iVar5;
        do {
          iVar17 = *piVar16 * iVar2 + piVar16[-1];
          iVar12 = iVar17;
          if (iVar13 < iVar17) {
            iVar12 = iVar13;
          }
          if (iVar17 < *(int *)(lVar7 + 0x5264 + lVar15) * iVar2 + *(int *)(lVar7 + 0x5260 + lVar15)
             ) {
            iVar12 = iVar13;
          }
          if (uVar14 == uVar11) {
            iVar12 = iVar13;
          }
          iVar13 = iVar12;
          uVar11 = uVar11 + 1;
          piVar16 = piVar16 + 0x22c8;
        } while (uVar18 != uVar11);
        uVar14 = uVar14 + 1;
        *(int *)(lVar15 + lVar7 + 0x5278) = iVar13;
      } while (uVar14 != uVar18);
      (**(code **)(lVar20 + 0x2a0))(lVar20,decode_slice,lVar7,0,uVar1,0x8b20);
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x7be8) =
           *(undefined4 *)(*(long *)(param_1 + 0x7548) + 0x5264 + lVar19);
      if (*(int *)(param_1 + 0x75b0) != 0) {
        *(undefined4 *)(param_1 + 0x75b0) = 0;
        uVar14 = 0;
        do {
          lVar20 = *(long *)(param_1 + 0x7548);
          lVar7 = uVar14 * 0x8b20;
          iVar2 = *(int *)(param_1 + 0x7bec);
          iVar5 = *(int *)(lVar20 + 0x5264 + lVar7);
          iVar13 = *(int *)(lVar20 + 0x5270 + lVar7);
          iVar12 = iVar5 + 1;
          if (iVar2 <= iVar5) {
            iVar12 = iVar2;
          }
          puVar9 = (undefined4 *)(lVar20 + 0x5260 + lVar7);
          if (iVar2 <= iVar5) {
            puVar9 = (undefined4 *)(param_1 + 0x7bf0);
          }
          if (iVar13 < iVar12) {
            uVar3 = *puVar9;
            lVar20 = lVar20 + lVar7;
            do {
              while( true ) {
                *(int *)(lVar20 + 0x5264) = iVar13;
                uVar10 = 0;
                if (iVar13 <= *(int *)(lVar20 + 0x5270)) {
                  uVar10 = *(undefined4 *)(lVar20 + 0x526c);
                }
                uVar8 = uVar3;
                if (iVar13 != iVar12 + -1) {
                  uVar8 = *(undefined4 *)(param_1 + 0x7bf0);
                }
                loop_filter(param_1,lVar20,uVar10,uVar8);
                if (*(int *)(param_1 + 0x7958) == 0) break;
                iVar13 = iVar13 + 2;
                if (iVar12 <= iVar13) goto code_r0x0020e4d0;
              }
              iVar13 = iVar13 + (*(int *)(param_1 + 0x795c) != 3) + 1;
            } while (iVar13 < iVar12);
          }
code_r0x0020e4d0:
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar18);
        uVar6 = 0;
      }
      goto code_r0x0020e5ac;
    }
    *(int *)(lVar7 + 0x5278) = iVar5;
    *(undefined4 *)(param_1 + 0x75b0) = 0;
    uVar6 = decode_slice(lVar20,lVar7);
    puVar9 = (undefined4 *)(*(long *)(param_1 + 0x7548) + 0x5264);
  }
  else {
    puVar9 = (undefined4 *)(param_1 + 0x7bec);
    uVar6 = 0;
  }
  *(undefined4 *)(param_1 + 0x7be8) = *puVar9;
code_r0x0020e5ac:
  *(undefined4 *)(param_1 + 0x7554) = 0;
  return uVar6;
}

