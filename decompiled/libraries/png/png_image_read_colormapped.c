/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 png_image_read_colormapped(long *param_1)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  
  plVar1 = (long *)*param_1;
  iVar5 = 0;
  lVar2 = *(long *)*plVar1;
  lVar9 = ((long *)*plVar1)[1];
  png_set_keep_unknown_chunks(lVar2,1,0,0xffffffff);
  png_set_keep_unknown_chunks(lVar2,0,png_image_skip_unused_chunks_chunks_to_process,6);
  if ((int)param_1[9] == 0) {
    iVar5 = png_set_interlace_handling(lVar2);
  }
  if (lVar2 != 0) {
    if ((*(byte *)(lVar2 + 200) & 0x40) == 0) {
      png_read_start_row(lVar2);
      png_read_transform_info(lVar2,lVar9);
    }
    else {
      png_app_error(lVar2,&UNK_00592681);
    }
  }
  switch((int)param_1[9]) {
  case 0:
    if (((*(char *)(lVar9 + 0x25) == '\x03') || (*(char *)(lVar9 + 0x25) == '\0')) &&
       (*(char *)(lVar9 + 0x24) == '\b')) {
code_r0x001604e7:
      lVar7 = param_1[1];
      lVar11 = (long)(int)param_1[2];
      if (lVar11 < 0) {
        lVar7 = lVar7 - (ulong)((int)plVar1[2] - 1) * lVar11;
      }
      param_1[6] = lVar7;
      param_1[7] = lVar11;
      if (iVar5 == 0) {
        uVar8 = png_get_rowbytes(lVar2,lVar9);
        lVar9 = png_malloc(lVar2,uVar8);
        param_1[5] = lVar9;
        uVar6 = png_safe_execute(plVar1,png_image_read_and_map,param_1);
        param_1[5] = 0;
        png_free(lVar2,lVar9);
      }
      else {
        if (0 < iVar5) {
          do {
            iVar10 = (int)plVar1[2];
            if (iVar10 != 0) {
              lVar9 = param_1[6];
              do {
                png_read_row(lVar2,lVar9,0);
                lVar9 = lVar9 + lVar11;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
            bVar3 = 1 < iVar5;
            iVar5 = iVar5 + -1;
          } while (bVar3);
        }
        uVar6 = 1;
      }
      return uVar6;
    }
    break;
  case 1:
  case 2:
    if (((*(char *)(lVar9 + 0x25) == '\x04') && (*(char *)(lVar9 + 0x24) == '\b')) &&
       ((*(int *)(lVar2 + 0x23c) == 220000 && (*(int *)((long)plVar1 + 0x1c) == 0x100))))
    goto code_r0x001604e7;
    break;
  case 3:
    if (((*(char *)(lVar9 + 0x25) == '\x02') && (*(char *)(lVar9 + 0x24) == '\b')) &&
       ((*(int *)(lVar2 + 0x23c) == 220000 && (*(int *)((long)plVar1 + 0x1c) == 0xd8))))
    goto code_r0x001604e7;
    break;
  case 4:
    if ((((*(char *)(lVar9 + 0x25) == '\x06') && (*(char *)(lVar9 + 0x24) == '\b')) &&
        (*(int *)(lVar2 + 0x23c) == 220000)) && (*(int *)((long)plVar1 + 0x1c) == 0xf4))
    goto code_r0x001604e7;
  }
  png_error(lVar2,&UNK_005a8150);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}

