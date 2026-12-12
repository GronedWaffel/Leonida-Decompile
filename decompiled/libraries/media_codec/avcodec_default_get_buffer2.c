/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong avcodec_default_get_buffer2(long param_1,undefined1 (*param_2) [32])

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined *puVar11;
  ulong uVar12;
  uint uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  long *plStack_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  
  if (*(long *)(param_1 + 0x228) != 0) {
    uVar5 = av_hwframe_get_buffer(*(long *)(param_1 + 0x228),param_2,0);
    if ((((int)uVar5 == -0xc) &&
        (lVar10 = *(long *)(*(long *)(param_1 + 0x228) + 8), 0 < *(int *)(lVar10 + 0x38))) &&
       (*(int *)(*(long *)(param_1 + 0x28) + 0x94) == 0)) {
      uVar5 = uVar5 & 0xffffffff;
      uVar6 = av_get_pix_fmt_name(*(undefined4 *)(lVar10 + 0x3c));
      uVar7 = av_get_pix_fmt_name(*(undefined4 *)(lVar10 + 0x40));
      av_log(param_1,0x18,&UNK_005a184a,uVar6,uVar7);
      av_log(param_1,0x18,&UNK_005a76ba,*(undefined4 *)(param_1 + 0x23c),
             *(undefined4 *)(lVar10 + 0x38));
      *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x94) = 1;
    }
    *(undefined8 *)(param_2[3] + 8) = *(undefined8 *)(param_1 + 0x78);
    return uVar5;
  }
  plVar8 = *(long **)(*(long *)(param_1 + 0x28) + 0x10);
  if ((plVar8 == (long *)0x0) || ((int)plVar8[4] != *(int *)(param_2[3] + 0x14))) {
code_r0x001d3f85:
    plVar8 = (long *)av_refstruct_alloc_ext_c(0x68,0,0,frame_pool_free);
    if (plVar8 == (long *)0x0) {
      return 0xfffffff4;
    }
    plStack_80 = plVar8;
    if (*(int *)(param_1 + 0xc) == 1) {
      uVar2 = av_samples_get_buffer_size
                        ((long)plVar8 + 0x4c,*(undefined4 *)(param_2[0xc] + 4),
                         *(undefined4 *)(param_2[3] + 0x10),*(undefined4 *)(param_2[3] + 0x14),0);
      if (-1 < (int)uVar2) {
        lVar10 = av_buffer_pool_init((long)*(int *)((long)plVar8 + 0x4c),av_buffer_allocz);
        *plVar8 = lVar10;
        if (lVar10 == 0) {
          uVar5 = 0xfffffff4;
          goto code_r0x001d43c9;
        }
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_2[3] + 0x14);
        *(undefined4 *)(plVar8 + 0xc) = *(undefined4 *)(param_2[0xc] + 4);
        *(undefined4 *)((long)plVar8 + 100) = *(undefined4 *)(param_2[3] + 0x10);
        iVar3 = av_sample_fmt_is_planar();
        if (iVar3 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = (undefined4)plVar8[0xc];
        }
        *(undefined4 *)((long)plVar8 + 0x5c) = uVar4;
code_r0x001d4229:
        av_refstruct_unref(*(long *)(param_1 + 0x28) + 0x10);
        *(long **)(*(long *)(param_1 + 0x28) + 0x10) = plVar8;
        if (*(int *)(param_1 + 0xc) != 1) {
          if (*(int *)(param_1 + 0xc) != 0) {
            return 0xffffffff;
          }
          goto code_r0x001d4255;
        }
        goto code_r0x001d4295;
      }
    }
    else {
      if (*(int *)(param_1 + 0xc) != 0) {
        av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_0059cf94,0xa0);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uStack_a0 = *(uint *)(param_2[3] + 8);
      uStack_9c = *(undefined4 *)(param_2[3] + 0xc);
      avcodec_align_dimensions2(param_1,&uStack_a0,&uStack_9c,(long)plVar8 + 0x2c);
      do {
        uVar2 = av_image_fill_linesizes(&iStack_98,*(undefined4 *)(param_2[3] + 0x14),uStack_a0);
        if ((int)uVar2 < 0) goto code_r0x001d43c7;
        uStack_a0 = (-uStack_a0 & uStack_a0) + uStack_a0;
      } while (iStack_8c % (int)plVar8[7] != 0 ||
               (iStack_90 % *(int *)((long)plVar8 + 0x34) != 0 ||
               (iStack_94 % (int)plVar8[6] != 0 || iStack_98 % *(int *)((long)plVar8 + 0x2c) != 0)))
      ;
      lStack_58 = (long)iStack_98;
      lStack_50 = (long)iStack_94;
      lStack_48 = (long)iStack_90;
      lStack_40 = (long)iStack_8c;
      uVar2 = av_image_fill_plane_sizes
                        (&uStack_78,*(undefined4 *)(param_2[3] + 0x14),uStack_9c,&lStack_58);
      if (-1 < (int)uVar2) {
        *(int *)((long)plVar8 + 0x4c) = iStack_98;
        if (uStack_78 == 0) {
code_r0x001d40da:
          *(int *)(plVar8 + 10) = iStack_94;
          if (uStack_70 != 0) {
            uVar2 = 0xffffffea;
            if (0x7fffffb0 < uStack_70) goto code_r0x001d43c7;
            lVar10 = av_buffer_pool_init(uStack_70 + 0x4f,av_buffer_allocz);
            plVar8[1] = lVar10;
            if (lVar10 == 0) goto code_r0x001d43c2;
          }
          *(int *)((long)plVar8 + 0x54) = iStack_90;
          if (uStack_68 != 0) {
            uVar2 = 0xffffffea;
            if (0x7fffffb0 < uStack_68) goto code_r0x001d43c7;
            lVar10 = av_buffer_pool_init(uStack_68 + 0x4f,av_buffer_allocz);
            plVar8[2] = lVar10;
            if (lVar10 == 0) goto code_r0x001d43c2;
          }
          *(int *)(plVar8 + 0xb) = iStack_8c;
          if (uStack_60 != 0) {
            uVar2 = 0xffffffea;
            if (0x7fffffb0 < uStack_60) goto code_r0x001d43c7;
            lVar10 = av_buffer_pool_init(uStack_60 + 0x4f,av_buffer_allocz);
            plVar8[3] = lVar10;
            if (lVar10 == 0) goto code_r0x001d43c2;
          }
          *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_2[3] + 0x14);
          *(undefined8 *)((long)plVar8 + 0x24) = *(undefined8 *)(param_2[3] + 8);
          goto code_r0x001d4229;
        }
        uVar2 = 0xffffffea;
        if (uStack_78 < 0x7fffffb1) {
          lVar10 = av_buffer_pool_init(uStack_78 + 0x4f,av_buffer_allocz);
          *plVar8 = lVar10;
          if (lVar10 != 0) goto code_r0x001d40da;
code_r0x001d43c2:
          uVar2 = 0xfffffff4;
        }
      }
    }
code_r0x001d43c7:
    uVar5 = (ulong)uVar2;
code_r0x001d43c9:
    av_refstruct_unref(&plStack_80);
    return uVar5;
  }
  if (*(int *)(param_1 + 0xc) != 1) {
    if (((*(int *)(param_1 + 0xc) != 0) ||
        (*(int *)((long)plVar8 + 0x24) != *(int *)(param_2[3] + 8))) ||
       ((int)plVar8[5] != *(int *)(param_2[3] + 0xc))) goto code_r0x001d3f85;
code_r0x001d4255:
    if ((((*(long *)*param_2 != 0) || (*(long *)(*param_2 + 8) != 0)) ||
        (*(long *)(*param_2 + 0x10) != 0)) || (*(long *)(*param_2 + 0x18) != 0)) {
      av_log(param_1,0x10,&UNK_005962cd);
      return 0xffffffff;
    }
    param_2[1] = ZEXT1232(ZEXT812(0));
    *param_2 = ZEXT1232(ZEXT812(0));
    *(undefined1 (**) [32])param_2[3] = param_2;
    if (*plVar8 == 0) {
      uVar5 = 0;
    }
    else {
      *(undefined4 *)param_2[2] = *(undefined4 *)((long)plVar8 + 0x4c);
      lVar10 = av_buffer_pool_get();
      *(long *)(param_2[5] + 0x18) = lVar10;
      if (lVar10 == 0) {
code_r0x001d44cc:
        av_frame_unref(param_2);
        return 0xfffffff4;
      }
      *(undefined8 *)*param_2 = *(undefined8 *)(lVar10 + 8);
      if (plVar8[1] == 0) {
        uVar5 = 1;
      }
      else {
        *(int *)(param_2[2] + 4) = (int)plVar8[10];
        lVar10 = av_buffer_pool_get();
        *(long *)param_2[6] = lVar10;
        if (lVar10 == 0) goto code_r0x001d44cc;
        *(undefined8 *)(*param_2 + 8) = *(undefined8 *)(lVar10 + 8);
        if (plVar8[2] == 0) {
          uVar5 = 2;
        }
        else {
          *(undefined4 *)(param_2[2] + 8) = *(undefined4 *)((long)plVar8 + 0x54);
          lVar10 = av_buffer_pool_get();
          *(long *)(param_2[6] + 8) = lVar10;
          if (lVar10 == 0) goto code_r0x001d44cc;
          *(undefined8 *)(*param_2 + 0x10) = *(undefined8 *)(lVar10 + 8);
          if (plVar8[3] == 0) {
            uVar5 = 3;
          }
          else {
            *(int *)(param_2[2] + 0xc) = (int)plVar8[0xb];
            lVar10 = av_buffer_pool_get();
            *(long *)(param_2[6] + 0x10) = lVar10;
            if (lVar10 == 0) goto code_r0x001d44cc;
            *(undefined8 *)(*param_2 + 0x18) = *(undefined8 *)(lVar10 + 8);
            uVar5 = 4;
          }
        }
      }
    }
    uVar5 = uVar5 | 0x10;
    do {
      *(undefined8 *)(param_2[-4] + uVar5 * 8) = 0;
      *(undefined4 *)(*param_2 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x18);
    if ((*(byte *)(param_1 + 0x20d) & 0x80) == 0) {
      return 0;
    }
    puVar11 = &UNK_005962ff;
    goto code_r0x001d43e2;
  }
  if (((int)plVar8[0xc] != *(int *)(param_2[0xc] + 4)) ||
     (*(int *)(param_2[3] + 0x10) != *(int *)((long)plVar8 + 100))) goto code_r0x001d3f85;
code_r0x001d4295:
  uVar2 = *(uint *)((long)plVar8 + 0x5c);
  *(undefined4 *)param_2[2] = *(undefined4 *)((long)plVar8 + 0x4c);
  if ((long)(int)uVar2 < 9) {
    *(undefined1 (**) [32])param_2[3] = param_2;
    if (*(int *)param_2[8] != 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005abd09,&UNK_0059cf94,0xc0);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (0 < (int)uVar2) goto code_r0x001d431c;
  }
  else {
    uVar6 = av_calloc((long)(int)uVar2,8);
    *(undefined8 *)param_2[3] = uVar6;
    *(uint *)param_2[8] = uVar2 - 8;
    lVar10 = av_calloc(uVar2 - 8,8);
    *(long *)(param_2[7] + 0x18) = lVar10;
    if ((*(long *)param_2[3] == 0) || (lVar10 == 0)) {
      av_freep(param_2 + 3);
      av_freep(param_2[7] + 0x18);
      return 0xfffffff4;
    }
code_r0x001d431c:
    uVar5 = 8;
    if (uVar2 < 8) {
      uVar5 = (ulong)uVar2;
    }
    uVar12 = 0;
    do {
      lVar10 = av_buffer_pool_get(*plVar8);
      *(long *)(param_2[5] + uVar12 * 8 + 0x18) = lVar10;
      if (lVar10 == 0) goto code_r0x001d44cc;
      uVar6 = *(undefined8 *)(lVar10 + 8);
      *(undefined8 *)(*param_2 + uVar12 * 8) = uVar6;
      *(undefined8 *)(*(long *)param_2[3] + uVar12 * 8) = uVar6;
      uVar12 = uVar12 + 1;
    } while (uVar5 != uVar12);
    if (0 < *(int *)param_2[8]) {
      lVar10 = 0;
      do {
        lVar9 = av_buffer_pool_get(*plVar8);
        *(long *)(*(long *)(param_2[7] + 0x18) + lVar10 * 8) = lVar9;
        if (lVar9 == 0) goto code_r0x001d44cc;
        *(undefined8 *)(*(long *)param_2[3] + 0x40 + lVar10 * 8) = *(undefined8 *)(lVar9 + 8);
        lVar10 = lVar10 + 1;
      } while (lVar10 < *(int *)param_2[8]);
    }
  }
  if ((*(byte *)(param_1 + 0x20d) & 0x80) == 0) {
    return 0;
  }
  puVar11 = &UNK_005aac7f;
code_r0x001d43e2:
  av_log(param_1,0x30,puVar11,param_2);
  return 0;
}

