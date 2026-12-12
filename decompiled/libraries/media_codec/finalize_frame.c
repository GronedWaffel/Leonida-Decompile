/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 finalize_frame(long param_1,long param_2,long *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  int iStack_a8;
  undefined8 uStack_a4;
  int iStack_9c;
  long lStack_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  undefined4 *puStack_40;
  ulong uStack_38;
  
  lVar3 = *(long *)(param_1 + 8);
  if (((((*(byte *)(lVar3 + 0x40) & 8) != 0) || ((*(byte *)(lVar3 + 0x46) & 0x40) != 0)) ||
      ((int)param_3[0x58] != 0)) &&
     (((*(int *)(param_1 + 0xd098) < 1 || (*(int *)(param_1 + 0xd090) == 0)) ||
      (((int)param_3[0x5e] == 0 || ((*(byte *)(lVar3 + 0x46) & 0x40) != 0)))))) {
    if ((*(long *)(lVar3 + 0x218) == 0) &&
       ((((*(int *)(lVar3 + 0x360) < 0x30 || (*(int *)(lVar3 + 700) < 0x30)) ||
         ((*(int *)(lVar3 + 0x210) != 0 ||
          ((((*(byte *)(lVar3 + 0x45) & 0x80) != 0 || ((*(byte *)(lVar3 + 0x314) & 5) != 0)) ||
           ((*(byte *)(lVar3 + 0x20c) & 0x18) != 0)))))) &&
        ((iVar10 = (int)param_3[0x11], iVar10 == 0x7fffffff ||
         (*(int *)((long)param_3 + 0x8c) == 0x7fffffff)))))) {
      plVar7 = (long *)*param_3;
      bVar4 = iVar10 != 0x7fffffff;
      av_log(lVar3,0x30,&UNK_00596377,iVar10 == 0x7fffffff);
      iStack_a8 = (int)plVar7[8];
      lStack_88 = *plVar7;
      lStack_68 = (long)iStack_a8 * (ulong)bVar4 + lStack_88;
      uVar11 = (uint)bVar4;
      if (iVar10 == 0x7fffffff) {
        lStack_88 = lStack_88 + iStack_a8;
        lVar3 = *(long *)((long)plVar7 + 0x44);
        lStack_60 = plVar7[1];
        lStack_58 = plVar7[2];
        lStack_80 = (int)lVar3 + lStack_60;
        uStack_a4 = CONCAT44((int)((ulong)lVar3 >> 0x20) * 2,(int)lVar3 * 2);
        lStack_78 = (lVar3 >> 0x20) + lStack_58;
        iStack_9c = *(int *)((long)plVar7 + 0x4c);
        lStack_50 = plVar7[3];
        lStack_70 = lStack_50 + iStack_9c;
      }
      else {
        lStack_80 = plVar7[1];
        lStack_78 = plVar7[2];
        iVar13 = (int)*(undefined8 *)((long)plVar7 + 0x44);
        iVar10 = (int)((ulong)*(undefined8 *)((long)plVar7 + 0x44) >> 0x20);
        uStack_a4 = CONCAT44(iVar10 * 2,iVar13 * 2);
        lStack_60 = (int)(iVar13 * uVar11) + lStack_80;
        lStack_58 = (int)(iVar10 * uVar11) + lStack_78;
        iStack_9c = *(int *)((long)plVar7 + 0x4c);
        lStack_70 = plVar7[3];
        lStack_50 = (int)(uVar11 * iStack_9c) + lStack_70;
      }
      iStack_a8 = iStack_a8 * 2;
      iStack_9c = iStack_9c * 2;
      av_image_copy(&lStack_68,&iStack_a8,&lStack_88,&iStack_a8,*(undefined4 *)((long)plVar7 + 0x74)
                    ,(int)plVar7[0xd],*(int *)((long)plVar7 + 0x6c) >> 1);
    }
    plVar7 = param_3 + 5;
    if (*(int *)((long)param_3 + 0x2cc) == 0) {
      plVar7 = param_3;
    }
    uVar8 = av_frame_ref(param_2,*plVar7);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    if (*(int *)((long)param_3 + 0x2cc) != 0) {
      av_frame_side_data_free(param_2 + 0x108,param_2 + 0x110);
      uVar8 = av_frame_copy_props(param_2,*param_3);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
    }
    if ((uint *)param_3[0x5d] != (uint *)0x0) {
      *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0x140) | *(uint *)param_3[0x5d];
    }
    puStack_40 = param_4;
    uVar8 = ff_h264_sei_stereo_mode(param_1 + 0x8ed0);
    av_dict_set(param_2 + 0x138,&UNK_0058fc86,uVar8,0);
    if ((int)param_3[0x59] == 0) {
      *(byte *)(param_2 + 0x114) = *(byte *)(param_2 + 0x114) | 2;
    }
    lStack_90 = param_2;
    if ((*(byte *)(*(long *)(param_1 + 8) + 0x314) & 4) != 0) {
      puVar9 = (uint *)av_video_enc_params_create_side_data
                                 (param_2,1,(int)param_3[0x5b] * *(int *)((long)param_3 + 0x2dc));
      if (puVar9 == (uint *)0x0) {
        av_frame_unref(param_2);
        return 0xfffffff4;
      }
      lVar3 = param_3[0x5a];
      uVar11 = *(uint *)(lVar3 + 0x28);
      puVar9[7] = uVar11;
      uVar1 = *(uint *)(lVar3 + 0x30);
      puVar9[10] = uVar1;
      puVar9[0xb] = uVar1;
      uVar1 = *(uint *)(lVar3 + 0x34);
      puVar9[0xc] = uVar1;
      puVar9[0xd] = uVar1;
      uStack_38 = (ulong)*(uint *)((long)param_3 + 0x2dc);
      if (uStack_38 != 0) {
        uVar1 = *(uint *)(param_3 + 0x5b);
        if ((ulong)uVar1 != 0) {
          uVar2 = *puVar9;
          uVar14 = 0;
          uVar15 = 0;
          do {
            iVar10 = 0;
            uVar16 = 0;
            do {
              if ((ulong)uVar2 <= uVar15 + uVar16) {
                av_log(0,0,&UNK_0058c017,&UNK_005aaca5,&UNK_005984bd,0x91);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar5 = (code *)invalidInstructionException();
                (*pcVar5)();
              }
              lVar12 = (uVar15 + uVar16) * *(long *)(puVar9 + 4);
              lVar3 = *(long *)(puVar9 + 2);
              lVar6 = param_3[0x5c];
              iVar13 = (int)uVar16;
              uVar16 = uVar16 + 1;
              *(int *)((long)puVar9 + lVar12 + lVar3) = iVar10;
              *(int *)((long)puVar9 + lVar12 + 4 + lVar3) = (int)uVar14 << 4;
              *(undefined8 *)((long)puVar9 + lVar12 + 8 + lVar3) = 0x1000000010;
              iVar10 = iVar10 + 0x10;
              *(uint *)((long)puVar9 + lVar12 + 0x10 + lVar3) =
                   (int)*(char *)(param_3[7] + (ulong)(uint)((int)lVar6 * (int)uVar14 + iVar13)) -
                   uVar11;
            } while (uVar1 != uVar16);
            uVar14 = uVar14 + 1;
            uVar15 = uVar15 + uVar1;
          } while (uVar14 != uStack_38);
        }
      }
    }
    if ((*(byte *)(*(long *)(param_1 + 8) + 0x314) & 8) == 0) {
      av_frame_remove_side_data(lStack_90,0x15);
    }
    *puStack_40 = 1;
  }
  return 0;
}

