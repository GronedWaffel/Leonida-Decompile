/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_frame_ref(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  uVar2 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar2;
  iVar9 = frame_copy_props(param_1,param_2,0);
  if ((-1 < iVar9) && (iVar9 = av_channel_layout_copy(param_1 + 0x30,param_2 + 0x30), -1 < iVar9)) {
    if (param_2[0x17] == 0) {
      iVar9 = av_frame_get_buffer(param_1,0);
      if ((-1 < iVar9) && (iVar9 = av_frame_copy(param_1,param_2), -1 < iVar9)) {
        return 0;
      }
    }
    else {
      lVar10 = av_buffer_ref();
      iVar9 = -0xc;
      param_1[0x17] = lVar10;
      if (lVar10 != 0) {
        if (param_2[0x18] != 0) {
          lVar10 = av_buffer_ref();
          param_1[0x18] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
        }
        if (param_2[0x19] != 0) {
          lVar10 = av_buffer_ref();
          param_1[0x19] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
        }
        if (param_2[0x1a] != 0) {
          lVar10 = av_buffer_ref();
          param_1[0x1a] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
        }
        if (param_2[0x1b] != 0) {
          lVar10 = av_buffer_ref();
          param_1[0x1b] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
        }
        if (param_2[0x1c] != 0) {
          lVar10 = av_buffer_ref();
          param_1[0x1c] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
        }
        if (param_2[0x1d] != 0) {
          lVar10 = av_buffer_ref();
          param_1[0x1d] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
        }
        if (param_2[0x1e] != 0) {
          lVar10 = av_buffer_ref();
          param_1[0x1e] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
        }
        if (param_2[0x1f] != 0) {
          lVar10 = av_calloc((long)*(int *)(param_2 + 0x20),8);
          param_1[0x1f] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
          iVar1 = *(int *)(param_2 + 0x20);
          *(int *)(param_1 + 0x20) = iVar1;
          if (0 < iVar1) {
            lVar10 = 0;
            do {
              lVar11 = av_buffer_ref(*(undefined8 *)(param_2[0x1f] + lVar10 * 8));
              *(long *)(param_1[0x1f] + lVar10 * 8) = lVar11;
              if (lVar11 == 0) goto code_r0x004c37ea;
              lVar10 = lVar10 + 1;
            } while (lVar10 < *(int *)(param_2 + 0x20));
          }
        }
        if (param_2[0x29] != 0) {
          lVar10 = av_buffer_ref();
          param_1[0x29] = lVar10;
          if (lVar10 == 0) goto code_r0x004c37ea;
        }
        if ((undefined8 *)param_2[0xc] == param_2) {
          param_1[0xc] = param_1;
code_r0x004c3805:
          uVar2 = *param_2;
          uVar3 = param_2[1];
          uVar4 = param_2[2];
          uVar5 = param_2[3];
          uVar6 = param_2[5];
          uVar7 = param_2[6];
          uVar8 = param_2[7];
          param_1[4] = param_2[4];
          param_1[5] = uVar6;
          param_1[6] = uVar7;
          param_1[7] = uVar8;
          *param_1 = uVar2;
          param_1[1] = uVar3;
          param_1[2] = uVar4;
          param_1[3] = uVar5;
          uVar2 = param_2[9];
          uVar3 = param_2[10];
          uVar4 = param_2[0xb];
          param_1[8] = param_2[8];
          param_1[9] = uVar2;
          param_1[10] = uVar3;
          param_1[0xb] = uVar4;
          return 0;
        }
        if ((long)*(int *)((long)param_1 + 0x184) < 1) {
          iVar9 = -0x16;
        }
        else {
          lVar10 = av_memdup((undefined8 *)param_2[0xc],(long)*(int *)((long)param_1 + 0x184) << 3);
          param_1[0xc] = lVar10;
          if (lVar10 != 0) goto code_r0x004c3805;
        }
      }
    }
  }
code_r0x004c37ea:
  av_frame_unref(param_1);
  return iVar9;
}

