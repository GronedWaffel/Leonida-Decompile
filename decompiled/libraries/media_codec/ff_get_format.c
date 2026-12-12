/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_get_format(long param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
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
  int iVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  long lVar25;
  undefined4 *puVar26;
  undefined *puVar27;
  ulong uVar28;
  int iVar29;
  ulong uVar30;
  int *piVar31;
  undefined8 uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  int iVar36;
  int iVar37;
  ulong uVar38;
  int iStack_60;
  int iStack_5c;
  long lStack_38;
  
  iVar36 = -3;
  uVar38 = 0;
  uVar30 = 0;
  do {
    uVar34 = uVar30;
    iVar36 = iVar36 + 1;
    uVar38 = uVar38 + 4;
    uVar30 = uVar34 + 1;
  } while (*(int *)(param_2 + uVar34 * 4) != -1);
  if (uVar34 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_0059966b,&UNK_005a4ee1,0x4ec);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar21 = av_pix_fmt_desc_get(*(undefined4 *)(param_2 + -8 + uVar30 * 4));
  if ((*(byte *)(lVar21 + 0x10) & 8) == 0) {
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + -8 + uVar30 * 4);
  }
  lVar21 = av_memdup(param_2,uVar38 & 0x3fffffffc);
  if (lVar21 == 0) {
    return -1;
  }
  iVar29 = (int)uVar34 + -2;
  plVar1 = (long *)(param_1 + 0x228);
  iStack_60 = 0;
  iStack_5c = 0;
  lVar25 = *(long *)(param_1 + 0x218);
  iVar2 = iVar29;
  lStack_38 = lVar21;
  do {
    if ((lVar25 != 0) && (*(code **)(lVar25 + 0x58) != (code *)0x0)) {
      (**(code **)(lVar25 + 0x58))(param_1);
    }
    av_freep(*(long *)(param_1 + 0x28) + 0x70);
    *(undefined8 *)(param_1 + 0x218) = 0;
    av_buffer_unref(plVar1);
    iVar18 = (**(code **)(param_1 + 0xc0))(param_1,lVar21);
    if (iVar18 == -1) {
code_r0x001cea0e:
      iVar18 = -1;
      lVar21 = *(long *)(param_1 + 0x218);
      goto joined_r0x001cea1e;
    }
    puVar22 = (undefined8 *)av_pix_fmt_desc_get(iVar18);
    if (puVar22 == (undefined8 *)0x0) {
      av_log(param_1,0x10,&UNK_005a2bbf);
      goto code_r0x001cea0e;
    }
    uVar30 = 0;
    iVar37 = (int)uVar34;
    av_log(param_1,0x30,&UNK_0059755c,*puVar22);
    if (0 < iVar37) {
      uVar30 = 0;
      while (*(int *)(lVar21 + uVar30 * 4) != iVar18) {
        uVar30 = uVar30 + 1;
        if ((uVar34 & 0xffffffff) == uVar30) goto code_r0x001ce9f0;
      }
    }
    if ((int)uVar30 == iVar37) {
code_r0x001ce9f0:
      av_log(param_1,0x10,&UNK_005abc78,*puVar22);
      goto code_r0x001cea0e;
    }
    puVar23 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 0x90);
    if ((puVar23 == (undefined8 *)0x0) || (piVar31 = (int *)*puVar23, piVar31 == (int *)0x0)) {
code_r0x001ce9d9:
      if (iVar18 < 0) {
        lVar21 = *(long *)(param_1 + 0x218);
joined_r0x001cea1e:
        if ((lVar21 != 0) && (*(code **)(lVar21 + 0x58) != (code *)0x0)) {
          (**(code **)(lVar21 + 0x58))(param_1);
        }
        av_freep(*(long *)(param_1 + 0x28) + 0x70);
        *(undefined8 *)(param_1 + 0x218) = 0;
        av_buffer_unref(plVar1);
      }
      av_freep(&lStack_38);
      return iVar18;
    }
    while (puVar23 = puVar23 + 1, *piVar31 != iVar18) {
      piVar31 = (int *)*puVar23;
      if (piVar31 == (int *)0x0) goto code_r0x001ce9d9;
    }
    uVar20 = piVar31[1];
    if (((uVar20 & 2) == 0) || (*plVar1 == 0)) {
      if (((uVar20 & 1) == 0) || (*(long *)(param_1 + 0x230) == 0)) {
        if ((uVar20 & 0xc) != 0) goto code_r0x001ce6e6;
        uVar24 = *puVar22;
        puVar27 = &UNK_0058e977;
        goto code_r0x001ce7cc;
      }
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x230) + 8) + 8) != piVar31[2]) {
        uVar24 = *puVar22;
        puVar27 = &UNK_005a4ef9;
        goto code_r0x001ce7cc;
      }
code_r0x001ce6e6:
      if (*(undefined8 **)(piVar31 + 4) == (undefined8 *)0x0) goto code_r0x001ce9d9;
      av_log(param_1,0x30,&UNK_0059757f,*puVar22,**(undefined8 **)(piVar31 + 4));
      puVar23 = *(undefined8 **)(piVar31 + 4);
      if (((*(byte *)((long)puVar23 + 0x15) & 2) != 0) && (-2 < *(int *)(param_1 + 0x204))) {
        uVar24 = *puVar23;
        uVar32 = 0x18;
        puVar27 = &UNK_0058d8f2;
        goto code_r0x001ce7cf;
      }
      if ((*(long *)(*(long *)(param_1 + 0x28) + 0x70) == 0) &&
         (*(int *)((long)puVar23 + 0x44) != 0)) {
        lVar25 = av_mallocz();
        *(long *)(*(long *)(param_1 + 0x28) + 0x70) = lVar25;
        if (lVar25 != 0) goto code_r0x001ce752;
      }
      else {
code_r0x001ce752:
        *(undefined8 **)(param_1 + 0x218) = puVar23;
        if (((code *)puVar23[10] == (code *)0x0) ||
           (iVar19 = (*(code *)puVar23[10])(param_1), -1 < iVar19)) goto code_r0x001ce9d9;
        uVar24 = av_get_pix_fmt_name(*(undefined4 *)(puVar23 + 2));
        av_log(param_1,0x10,&UNK_0059df55,uVar24);
        av_freep(*(long *)(param_1 + 0x28) + 0x70);
        *(undefined8 *)(param_1 + 0x218) = 0;
      }
    }
    else {
      if (*(int *)(*(long *)(*plVar1 + 8) + 0x3c) == iVar18) goto code_r0x001ce6e6;
      uVar24 = *puVar22;
      puVar27 = &UNK_0059cec8;
code_r0x001ce7cc:
      uVar32 = 0x10;
code_r0x001ce7cf:
      av_log(param_1,uVar32,puVar27,uVar24);
    }
    uVar30 = 0;
    av_log(param_1,0x30,&UNK_0059aba8,*puVar22);
    if (0 < iVar37) {
      uVar30 = 0;
      do {
        if (*(int *)(lVar21 + uVar30 * 4) == iVar18) goto code_r0x001ce82c;
        uVar30 = uVar30 + 1;
      } while ((uVar34 & 0xffffffff) != uVar30);
      uVar30 = uVar34 & 0xffffffff;
    }
code_r0x001ce82c:
    uVar20 = (uint)uVar30;
    if ((int)(uVar20 + 1) < iVar37) {
      uVar34 = uVar30 & 0xffffffff;
      iVar18 = iStack_60 - uVar20;
      uVar38 = uVar34 + 1;
      if ((2 < (uint)(iVar29 + iVar18)) && (uVar20 <= (uint)(iVar36 - iStack_5c))) {
        uVar28 = (ulong)(uint)(iVar18 + iVar29) + 1;
        if ((uint)(iVar18 + iVar29) < 0x1f) {
          uVar33 = 0;
        }
        else {
          uVar33 = uVar28 & 0x1ffffffe0;
          uVar30 = (ulong)(iVar2 - uVar20) + 1 & 0xffffffffffffffe0;
          do {
            puVar23 = (undefined8 *)(lVar21 + 4 + uVar34 * 4);
            uVar24 = puVar23[1];
            uVar32 = puVar23[2];
            uVar5 = puVar23[3];
            puVar22 = (undefined8 *)(lVar21 + 0x24 + uVar34 * 4);
            uVar6 = *puVar22;
            uVar7 = puVar22[1];
            uVar8 = puVar22[2];
            uVar9 = puVar22[3];
            puVar22 = (undefined8 *)(lVar21 + 0x44 + uVar34 * 4);
            uVar10 = *puVar22;
            uVar11 = puVar22[1];
            uVar12 = puVar22[2];
            uVar13 = puVar22[3];
            puVar22 = (undefined8 *)(lVar21 + 100 + uVar34 * 4);
            uVar14 = *puVar22;
            uVar15 = puVar22[1];
            uVar16 = puVar22[2];
            uVar17 = puVar22[3];
            uVar35 = uVar34 & 0xffffffff;
            uVar34 = uVar34 + 0x20;
            uVar30 = uVar30 - 0x20;
            puVar22 = (undefined8 *)(lVar21 + uVar35 * 4);
            *puVar22 = *puVar23;
            puVar22[1] = uVar24;
            puVar22[2] = uVar32;
            puVar22[3] = uVar5;
            puVar22 = (undefined8 *)(lVar21 + 0x20 + uVar35 * 4);
            *puVar22 = uVar6;
            puVar22[1] = uVar7;
            puVar22[2] = uVar8;
            puVar22[3] = uVar9;
            puVar22 = (undefined8 *)(lVar21 + 0x40 + uVar35 * 4);
            *puVar22 = uVar10;
            puVar22[1] = uVar11;
            puVar22[2] = uVar12;
            puVar22[3] = uVar13;
            puVar22 = (undefined8 *)(lVar21 + 0x60 + uVar35 * 4);
            *puVar22 = uVar14;
            puVar22[1] = uVar15;
            puVar22[2] = uVar16;
            puVar22[3] = uVar17;
          } while (uVar30 != 0);
          if (uVar28 == uVar33) goto code_r0x001ce996;
          if ((uVar28 & 0x1c) == 0) {
            uVar38 = uVar38 + uVar33;
            uVar30 = (ulong)(uVar20 + (int)uVar33);
            goto code_r0x001ce96e;
          }
        }
        lVar25 = uVar38 * 4;
        uVar34 = uVar28 & 0x1fffffffc;
        uVar38 = uVar38 + uVar34;
        uVar30 = (ulong)(uVar20 + (int)uVar34);
        do {
          puVar22 = (undefined8 *)(lVar21 + lVar25 + uVar33 * 4);
          uVar24 = puVar22[1];
          iVar18 = (int)uVar33;
          uVar33 = uVar33 + 4;
          puVar23 = (undefined8 *)(lVar21 + (ulong)(uVar20 + iVar18) * 4);
          *puVar23 = *puVar22;
          puVar23[1] = uVar24;
        } while (((ulong)(iVar2 - uVar20) + 1 & 0xfffffffffffffffc) != uVar33);
        if (uVar28 == uVar34) goto code_r0x001ce996;
      }
code_r0x001ce96e:
      puVar26 = (undefined4 *)(lVar21 + uVar38 * 4);
      do {
        uVar3 = *puVar26;
        uVar34 = uVar30 & 0xffffffff;
        uVar30 = uVar38 & 0xffffffff;
        puVar26 = puVar26 + 1;
        uVar20 = (int)uVar38 + 1;
        uVar38 = (ulong)uVar20;
        *(undefined4 *)(lVar21 + uVar34 * 4) = uVar3;
      } while ((int)uVar20 < iVar37);
    }
code_r0x001ce996:
    iStack_5c = iStack_5c + 1;
    iVar2 = iVar2 + -1;
    iStack_60 = iStack_60 + -1;
    uVar34 = (ulong)(iVar37 - 1);
    lVar25 = *(long *)(param_1 + 0x218);
  } while( true );
}

