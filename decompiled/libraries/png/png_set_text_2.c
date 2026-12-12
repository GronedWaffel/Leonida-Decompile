/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_set_text_2(long param_1,long param_2,long param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined *puVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  long *plStack_58;
  long lStack_40;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if ((int)param_4 < 1) {
    return 0;
  }
  uVar1 = *(uint *)(param_2 + 0x94);
  if ((int)(*(int *)(param_2 + 0x98) - uVar1) < (int)param_4) {
    if (param_4 <= (uVar1 ^ 0x7fffffff)) {
      iVar11 = 0x7fffffff;
      if ((int)(uVar1 + param_4) < 0x7ffffff7) {
        iVar11 = (uVar1 + param_4 & 0xfffffff8) + 8;
      }
      lVar4 = png_realloc_array(param_1,*(undefined8 *)(param_2 + 0xa0),uVar1,iVar11 - uVar1,0x38);
      if (lVar4 != 0) {
        png_free(param_1,*(undefined8 *)(param_2 + 0xa0));
        *(long *)(param_2 + 0xa0) = lVar4;
        *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 0x40;
        *(int *)(param_2 + 0x98) = iVar11;
        goto code_r0x0016da80;
      }
    }
    puVar10 = &UNK_0059edc4;
code_r0x0016dcbe:
    png_chunk_report(param_1,puVar10,1);
    uVar8 = 1;
  }
  else {
code_r0x0016da80:
    uVar9 = (ulong)param_4;
    plVar13 = (long *)(param_3 + 0x30);
    do {
      puVar10 = PTR_strlen_0058b450;
      if (plVar13[-5] != 0) {
        iVar11 = (int)plVar13[-6];
        if (iVar11 - 3U < 0xfffffffc) {
          png_chunk_report(param_1,&UNK_005ac9c2,1);
        }
        else {
          lVar3 = *(long *)(param_2 + 0xa0);
          iVar2 = *(int *)(param_2 + 0x94);
          lVar4 = (*(code *)PTR_strlen_0058b450)();
          if (iVar11 < 1) {
            lVar5 = 0;
            lStack_40 = 0;
          }
          else {
            if (plVar13[-1] == 0) {
              lStack_40 = 0;
            }
            else {
              lStack_40 = (*(code *)puVar10)();
            }
            if (*plVar13 == 0) {
              lVar5 = 0;
            }
            else {
              lVar5 = (*(code *)puVar10)();
            }
          }
          if (((char *)plVar13[-4] == (char *)0x0) || (*(char *)plVar13[-4] == '\0')) {
            lVar6 = 0;
            iVar11 = ((0 < iVar11) - 1) + (uint)(0 < iVar11);
          }
          else {
            lVar6 = (*(code *)puVar10)();
          }
          lVar12 = (long)iVar2 * 0x38;
          *(int *)(lVar3 + lVar12) = iVar11;
          lVar7 = png_malloc_base(param_1,lVar6 + 4 + lStack_40 + lVar4 + lVar5);
          *(long *)(lVar3 + 8 + lVar12) = lVar7;
          if (lVar7 == 0) {
            puVar10 = &UNK_00599004;
            goto code_r0x0016dcbe;
          }
          plStack_58 = (long *)(lVar3 + 8 + lVar12);
          (*(code *)PTR_memcpy_0058b460)(lVar7,plVar13[-5],lVar4);
          *(undefined1 *)(*plStack_58 + lVar4) = 0;
          if ((int)plVar13[-6] < 1) {
            auVar14._0_12_ = ZEXT812(0);
            auVar14._12_4_ = 0;
            *(undefined1 (*) [16])(lVar3 + 0x28 + lVar12) = auVar14;
          }
          else {
            lVar4 = *plStack_58 + 1 + lVar4;
            *(long *)(lVar3 + 0x28 + lVar12) = lVar4;
            (*(code *)PTR_memcpy_0058b460)(lVar4,plVar13[-1],lStack_40);
            *(undefined1 *)(*(long *)(lVar3 + 0x28 + lVar12) + lStack_40) = 0;
            lStack_40 = *(long *)(lVar3 + 0x28 + lVar12) + 1 + lStack_40;
            plStack_58 = (long *)(lVar3 + 0x30 + lVar12);
            *(long *)(lVar3 + 0x30 + lVar12) = lStack_40;
            (*(code *)PTR_memcpy_0058b460)(lStack_40,*plVar13,lVar5);
            *(undefined1 *)(*(long *)(lVar3 + 0x30 + lVar12) + lVar5) = 0;
            lVar4 = lVar5;
          }
          lVar4 = *plStack_58 + 1 + lVar4;
          *(long *)(lVar3 + 0x10 + lVar12) = lVar4;
          if (lVar6 != 0) {
            (*(code *)PTR_memcpy_0058b460)(lVar4,plVar13[-4],lVar6);
            lVar4 = *(long *)(lVar3 + 0x10 + lVar12);
          }
          *(undefined1 *)(lVar4 + lVar6) = 0;
          if (*(int *)(lVar3 + lVar12) < 1) {
            lVar4 = 0;
          }
          else {
            lVar4 = lVar6;
            lVar6 = 0;
          }
          *(long *)(lVar3 + 0x18 + lVar12) = lVar6;
          *(long *)(lVar3 + 0x20 + lVar12) = lVar4;
          *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0x94) + 1;
        }
      }
      plVar13 = plVar13 + 7;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    uVar8 = 0;
  }
  return uVar8;
}

