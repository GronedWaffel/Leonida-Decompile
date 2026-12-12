/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_dict_set(undefined8 *param_1,long param_2,long param_3,uint param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lStack_50;
  long lStack_48;
  undefined8 *puStack_40;
  undefined8 *puStack_38;
  
  piVar6 = (int *)*param_1;
  lStack_48 = 0;
  lVar4 = param_3;
  puStack_40 = param_1;
  if ((param_4 & 8) == 0) {
    if (param_3 != 0) {
      lVar4 = av_strdup(param_3);
      goto code_r0x004c13f1;
    }
    if (param_2 == 0) goto code_r0x004c145b;
code_r0x004c13fb:
    lVar4 = lStack_48;
    lStack_50 = param_2;
    if (((param_4 & 4) == 0) && (lStack_50 = av_strdup(param_2), lStack_50 == 0)) {
      uVar10 = 0xfffffff4;
      goto code_r0x004c1475;
    }
    uVar10 = 0xfffffff4;
    if (lVar4 == 0 && param_3 != 0) goto code_r0x004c1478;
    if ((param_4 & 0x40) == 0) {
      puVar5 = (undefined8 *)av_dict_get(piVar6,param_2,0,param_4);
    }
    else {
      if ((char)param_4 < '\0') {
        lVar7 = av_dict_get(piVar6,param_2,0,param_4);
        puVar5 = (undefined8 *)0x0;
        if (lVar7 == 0) goto code_r0x004c1527;
        if (param_3 == 0) {
          do {
            if (*(long *)(lVar7 + 8) == 0) goto code_r0x004c1603;
            lVar7 = av_dict_get(piVar6,param_2,lVar7,param_4);
          } while (lVar7 != 0);
        }
        else {
          do {
            if ((*(long *)(lVar7 + 8) != 0) &&
               (iVar3 = (*(code *)PTR_strcmp_0058b4c0)(param_3), iVar3 == 0)) goto code_r0x004c1603;
            lVar7 = av_dict_get(piVar6,param_2,lVar7,param_4);
          } while (lVar7 != 0);
        }
      }
      puVar5 = (undefined8 *)0x0;
    }
code_r0x004c1527:
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)av_mallocz(0x18);
      *puStack_40 = piVar6;
      if (piVar6 == (int *)0x0) {
        av_free(lVar4);
        uVar10 = 0xfffffff4;
        goto code_r0x004c14a4;
      }
    }
    puVar1 = PTR_strlen_0058b450;
    if (puVar5 == (undefined8 *)0x0) {
      if (lVar4 == 0) goto code_r0x004c16d6;
      lVar7 = av_realloc_array(*(undefined8 *)(piVar6 + 2),(long)*piVar6 + 1,0x10);
      if (lVar7 != 0) {
        *(long *)(piVar6 + 2) = lVar7;
        goto code_r0x004c169a;
      }
code_r0x004c16ec:
      av_free(lVar4);
      uVar10 = 0xfffffff4;
      iVar3 = *piVar6;
    }
    else {
      if ((param_4 & 0x10) != 0) {
code_r0x004c1603:
        av_free(lStack_50);
        av_free(lVar4);
        return 0;
      }
      uVar10 = puVar5[1];
      puStack_38 = puVar5;
      if (((param_4 & 0x20) == 0) || (lVar4 == 0)) {
        av_free();
      }
      else {
        lVar7 = (*(code *)PTR_strlen_0058b450)();
        lVar8 = (*(code *)puVar1)(lVar4);
        lVar9 = av_realloc(uVar10,lVar8 + 1 + lVar7);
        if (lVar9 == 0) goto code_r0x004c16ec;
        (*(code *)PTR_memcpy_0058b460)(lVar7 + lVar9,lVar4,lVar8 + 1);
        av_freep(&lStack_48);
        lStack_48 = lVar9;
      }
      puVar2 = puStack_38;
      av_free(*puStack_38);
      iVar3 = *piVar6;
      *piVar6 = (int)((long)iVar3 + -1);
      puVar5 = (undefined8 *)(*(long *)(piVar6 + 2) + ((long)iVar3 + -1) * 0x10);
      uVar10 = puVar5[1];
      *puVar2 = *puVar5;
      puVar2[1] = uVar10;
      if (lStack_48 != 0) {
code_r0x004c169a:
        iVar3 = *piVar6;
        lVar4 = *(long *)(piVar6 + 2);
        lVar7 = (long)iVar3 * 0x10;
        *(long *)(lVar4 + lVar7) = lStack_50;
        *(long *)(lVar4 + 8 + lVar7) = lStack_48;
        *piVar6 = iVar3 + 1;
        if ((param_4 & 0x43) == 0) {
          return 0;
        }
        piVar6[4] = 1;
        return 0;
      }
code_r0x004c16d6:
      uVar10 = 0;
      iVar3 = *piVar6;
    }
  }
  else {
code_r0x004c13f1:
    lStack_48 = lVar4;
    if (param_2 != 0) goto code_r0x004c13fb;
code_r0x004c145b:
    uVar10 = 0xffffffea;
    lVar4 = lStack_48;
code_r0x004c1475:
    lStack_50 = 0;
code_r0x004c1478:
    av_free(lVar4);
    if (piVar6 == (int *)0x0) goto code_r0x004c14a4;
    iVar3 = *piVar6;
  }
  if (iVar3 == 0) {
    av_freep(piVar6 + 2);
    av_freep(puStack_40);
  }
code_r0x004c14a4:
  av_free(lStack_50);
  return uVar10;
}

