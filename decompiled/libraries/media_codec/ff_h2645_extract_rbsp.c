/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_h2645_extract_rbsp(long param_1,uint param_2,long *param_3,long *param_4,int param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  code *pcVar5;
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
  undefined8 uVar19;
  undefined8 uVar20;
  char cVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  int iVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  ulong uVar38;
  
  uVar34 = (ulong)param_2;
  uVar35 = 0;
  *(undefined4 *)(param_4 + 9) = 0;
  if (1 < (int)param_2) {
    uVar37 = 0;
    do {
      uVar32 = *(ulong *)(param_1 + (int)uVar37);
      if ((~(0x100010001000100 - uVar32 | uVar32) & 0x8000800080008080) != 0) {
        uVar35 = uVar37 - ((char)uVar32 == '\0');
        uVar32 = (ulong)uVar35;
        if ((int)uVar37 < 1) {
          uVar32 = (long)(int)uVar37;
          uVar35 = uVar37;
        }
        lVar23 = (*(code *)PTR_strlen_0058b450)(param_1 + uVar32);
        uVar35 = uVar35 + (int)lVar23;
        if ((((int)((long)(int)uVar35 + 2) < (int)param_2) &&
            (*(char *)(uVar32 + 1 + lVar23 + param_1) == '\0')) &&
           (bVar4 = *(byte *)(param_1 + (long)(int)uVar35 + 2), (bVar4 | 2) == 3)) {
          uVar34 = (ulong)param_2;
          if (bVar4 == 1) {
            uVar34 = (ulong)uVar35;
          }
          break;
        }
        uVar37 = uVar35 - 7;
      }
      uVar35 = uVar37 + 9;
      iVar22 = uVar37 + 10;
      uVar37 = uVar35;
    } while (iVar22 < (int)param_2);
  }
  iVar22 = (int)uVar34;
  if ((param_5 != 0) && (iVar22 + -1 <= (int)uVar35)) {
    param_4[3] = param_1;
    *param_4 = param_1;
    *(int *)(param_4 + 2) = iVar22;
    *(int *)(param_4 + 1) = iVar22;
    return uVar34;
  }
  lVar23 = *param_3;
  lVar33 = (long)*(int *)((long)param_3 + 0x14);
  uVar32 = (ulong)uVar35;
  if (iVar22 <= (int)uVar35) {
    uVar32 = uVar34;
  }
  uVar37 = (uint)uVar32;
  (*(code *)PTR_memcpy_0058b460)(lVar23 + lVar33,param_1,(long)(int)uVar37);
  iVar29 = uVar37 + 2;
  uVar35 = uVar37;
  if (iVar29 < iVar22) {
    plVar1 = param_4 + 10;
    uVar38 = uVar32;
    do {
      lVar25 = lVar23 + lVar33;
      iVar36 = (int)uVar38;
      iVar28 = (int)uVar32;
      lVar26 = (long)iVar28;
      bVar4 = *(byte *)(param_1 + iVar29);
      cVar21 = *(char *)(param_1 + lVar26);
      if (bVar4 < 4) {
        if (((cVar21 != '\0') || (cVar21 = '\0', bVar4 == 0)) ||
           (*(char *)(param_1 + 1 + lVar26) != '\0')) goto code_r0x00202e56;
        if (bVar4 != 3) goto code_r0x00203033;
        uVar37 = iVar36 + 2;
        uVar32 = (ulong)(iVar28 + 3);
        *(undefined2 *)(lVar25 + iVar36) = 0;
        lVar26 = *plVar1;
        if (lVar26 != 0) {
          iVar28 = (int)param_4[9];
          iVar29 = iVar28 + 1;
          *(int *)(param_4 + 9) = iVar29;
          if (*(int *)((long)param_4 + 0x4c) <= iVar28) {
            lVar26 = (long)*(int *)((long)param_4 + 0x4c) * 2;
            iVar29 = (int)lVar26;
            *(int *)((long)param_4 + 0x4c) = iVar29;
            if (iVar29 <= iVar28) {
              av_log(0,0,&UNK_0058c017,&UNK_005984f4,&UNK_0059f4aa,0x76);
              (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            av_reallocp_array(plVar1,lVar26,4);
            lVar26 = *plVar1;
            if (lVar26 == 0) {
              *(undefined4 *)((long)param_4 + 0x4c) = 0;
              return 0xfffffff4;
            }
            iVar29 = (int)param_4[9];
          }
          *(int *)(lVar26 + -4 + (long)iVar29 * 4) = iVar36 + 1;
        }
      }
      else {
        lVar24 = (long)iVar36;
        iVar36 = iVar36 + 2;
        *(char *)(lVar25 + lVar24) = cVar21;
        *(undefined1 *)(lVar25 + 1 + lVar24) = *(undefined1 *)(param_1 + 1 + lVar26);
        cVar21 = *(char *)(param_1 + iVar29);
        iVar28 = iVar29;
code_r0x00202e56:
        uVar37 = iVar36 + 1;
        *(char *)(lVar25 + iVar36) = cVar21;
        uVar32 = (ulong)(iVar28 + 1);
      }
      uVar35 = (uint)uVar32;
      iVar29 = uVar35 + 2;
      uVar38 = (ulong)uVar37;
    } while (iVar29 < iVar22);
  }
  if ((int)uVar35 < iVar22) {
    lVar26 = (long)(int)uVar35;
    uVar31 = (ulong)(int)uVar37;
    uVar27 = iVar22 - lVar26;
    if ((0x7f < uVar27) && (0x7f < ((lVar23 + uVar31 + lVar33) - param_1) - lVar26)) {
      uVar30 = uVar27 & 0xffffffffffffff80;
      uVar38 = uVar30 + uVar31;
      lVar25 = lVar26 + 0x60 + param_1;
      lVar24 = lVar23 + 0x60 + uVar31 + lVar33;
      uVar32 = 0;
      do {
        puVar2 = (undefined8 *)(lVar25 + -0x60 + uVar32);
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        puVar3 = (undefined8 *)(lVar25 + -0x40 + uVar32);
        uVar9 = *puVar3;
        uVar10 = puVar3[1];
        uVar11 = puVar3[2];
        uVar12 = puVar3[3];
        puVar3 = (undefined8 *)(lVar25 + -0x20 + uVar32);
        uVar13 = *puVar3;
        uVar14 = puVar3[1];
        uVar15 = puVar3[2];
        uVar16 = puVar3[3];
        puVar3 = (undefined8 *)(lVar25 + uVar32);
        uVar17 = *puVar3;
        uVar18 = puVar3[1];
        uVar19 = puVar3[2];
        uVar20 = puVar3[3];
        puVar3 = (undefined8 *)(lVar24 + -0x60 + uVar32);
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        puVar3[2] = uVar7;
        puVar3[3] = uVar8;
        puVar3 = (undefined8 *)(lVar24 + -0x40 + uVar32);
        *puVar3 = uVar9;
        puVar3[1] = uVar10;
        puVar3[2] = uVar11;
        puVar3[3] = uVar12;
        puVar3 = (undefined8 *)(lVar24 + -0x20 + uVar32);
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar3[2] = uVar15;
        puVar3[3] = uVar16;
        puVar3 = (undefined8 *)(lVar24 + uVar32);
        *puVar3 = uVar17;
        puVar3[1] = uVar18;
        puVar3[2] = uVar19;
        puVar3[3] = uVar20;
        uVar32 = uVar32 + 0x80;
      } while (uVar30 != uVar32);
      lVar26 = uVar30 + lVar26;
      uVar32 = uVar34;
      uVar31 = uVar38;
      if (uVar27 == uVar30) goto code_r0x00203033;
    }
    lVar25 = 0;
    do {
      *(undefined1 *)(lVar23 + lVar33 + uVar31 + lVar25) =
           *(undefined1 *)(param_1 + lVar26 + lVar25);
      lVar25 = lVar25 + 1;
    } while (iVar22 - lVar26 != lVar25);
    uVar38 = uVar31 + lVar25;
    uVar32 = uVar34;
  }
  else {
    uVar32 = (ulong)uVar35;
    uVar38 = (ulong)uVar37;
  }
code_r0x00203033:
  lVar23 = lVar23 + lVar33;
  iVar22 = (int)uVar38;
  *(undefined1 (*) [32])(lVar23 + 0x20 + (long)iVar22) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar23 + iVar22) = ZEXT1232(ZEXT812(0));
  *param_4 = lVar23;
  *(int *)(param_4 + 1) = iVar22;
  param_4[3] = param_1;
  *(int *)(param_4 + 2) = (int)uVar32;
  *(int *)((long)param_3 + 0x14) = *(int *)((long)param_3 + 0x14) + (int)uVar32;
  return uVar32;
}

