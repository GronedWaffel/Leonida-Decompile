/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ff_h2645_sei_to_frame
          (long param_1,long *param_2,undefined8 param_3,undefined8 param_4,long param_5,
          undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  uint *puVar2;
  undefined *puVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  bool bVar10;
  
  if ((((int)param_2[0x12] != 0) && (*(uint *)((long)param_2 + 0x9c) < 7)) &&
     (*(int *)((long)param_2 + 0xa4) - 1U < 2)) {
    piVar4 = (int *)av_stereo3d_create_side_data(param_1);
    if (piVar4 == (int *)0x0) {
      return 0xfffffff4;
    }
    iVar1 = *(int *)((long)param_2 + 0x9c);
    switch(iVar1) {
    case 0:
      iVar8 = 4;
      break;
    case 1:
      iVar8 = 7;
      break;
    case 2:
      iVar8 = 6;
      break;
    case 3:
      iVar8 = (uint)((int)param_2[0x15] != 0) * 4 + 1;
      break;
    case 4:
      iVar8 = 2;
      break;
    case 5:
      iVar8 = 3;
      break;
    case 6:
      iVar8 = 0;
      break;
    default:
      goto code_r0x001f8f53;
    }
    *piVar4 = iVar8;
code_r0x001f8f53:
    if (*(int *)((long)param_2 + 0xa4) == 2) {
      piVar4[1] = 1;
    }
    if (iVar1 == 5) {
      piVar4[2] = (*(int *)((long)param_2 + 0xac) == 0) + 1;
    }
  }
  if (((int)param_2[0x16] != 0) &&
     (((iVar1 = *(int *)((long)param_2 + 0xb4), iVar1 != 0 || ((int)param_2[0x17] != 0)) ||
      (*(int *)((long)param_2 + 0xbc) != 0)))) {
    lVar5 = av_frame_new_side_data(param_1,6,0x24);
    if (lVar5 == 0) {
      return 0xfffffff4;
    }
    bVar10 = (int)param_2[0x17] == 0;
    av_display_rotation_set
              ((double)(iVar1 * 0x168) * _UNK_005e4388 * (double)(int)((bVar10 - 1) + (uint)bVar10)
               * (double)(int)((uint)(*(int *)((long)param_2 + 0xbc) == 0) * 2 + -1),
               *(undefined8 *)(lVar5 + 8));
    av_display_matrix_flip
              (*(undefined8 *)(lVar5 + 8),(int)param_2[0x17],*(undefined4 *)((long)param_2 + 0xbc));
  }
  if (param_2[1] != 0) {
    lVar5 = av_frame_new_side_data_from_buf(param_1,1);
    if (lVar5 == 0) {
      av_buffer_unref(param_2 + 1);
    }
    param_2[1] = 0;
  }
  uVar6 = h2645_sei_to_side_data(param_4,param_2,param_1 + 0x108,param_1 + 0x110);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  if (*param_2 != 0) {
    lVar5 = av_frame_new_side_data_from_buf(param_1,7);
    if (lVar5 == 0) {
      av_buffer_unref(param_2);
    }
    *param_2 = 0;
  }
  if ((param_2[2] != 0) &&
     (uVar6 = ff_frame_new_side_data_from_buf(param_4,param_1,0x1c,param_2 + 2), (int)uVar6 < 0)) {
    return uVar6;
  }
  puVar2 = (uint *)param_2[0x1f];
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  if (*puVar2 == 0) {
    return 0;
  }
  puVar7 = (undefined4 *)av_film_grain_params_create_side_data(param_1);
  if (puVar7 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar7 = 2;
  *(long *)(puVar7 + 2) = (long)param_8;
  *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(puVar7 + 6) = 0;
  puVar7[0xe] = puVar2[1];
  if (puVar2[2] == 0) {
    puVar7[0xc] = param_6;
    puVar7[0xd] = param_7;
    if (*(int *)(param_5 + 0x18) != 0) {
      puVar7[8] = *(int *)(param_5 + 0x20) + 1;
    }
    if (*(int *)(param_5 + 0x24) == 0) goto code_r0x001f918c;
    puVar9 = (uint *)(param_5 + 0x30);
    *(undefined8 *)(puVar7 + 9) = *(undefined8 *)(param_5 + 0x28);
  }
  else {
    puVar9 = puVar2 + 8;
    *(undefined8 *)(puVar7 + 0xc) = *(undefined8 *)(puVar2 + 3);
    *(ulong *)(puVar7 + 8) =
         CONCAT44((int)((ulong)*(undefined8 *)(puVar2 + 5) >> 0x20) + _UNK_005b1584,
                  (int)*(undefined8 *)(puVar2 + 5) + _UNK_005b1580);
    puVar7[10] = puVar2[7];
  }
  puVar7[0xb] = *puVar9;
code_r0x001f918c:
  puVar3 = PTR_memcpy_0058b460;
  *(undefined8 *)(puVar7 + 0xf) = *(undefined8 *)(puVar2 + 9);
  puVar7[0x13] = puVar2[0xd];
  *(undefined8 *)(puVar7 + 0x11) = *(undefined8 *)(puVar2 + 0xb);
  puVar7[0x14] = puVar2[0xe];
  *(short *)(puVar7 + 0x15) = (short)puVar2[0xf];
  *(undefined2 *)((long)puVar7 + 0x56) = *(undefined2 *)((long)puVar2 + 0x3e);
  *(char *)(puVar7 + 0x16) = (char)puVar2[0x10];
  (*(code *)puVar3)((long)puVar7 + 0x59,(long)puVar2 + 0x41,0x300);
  (*(code *)puVar3)((long)puVar7 + 0x359,(long)puVar2 + 0x341,0x300);
  (*(code *)puVar3)((long)puVar7 + 0x65a,(long)puVar2 + 0x642,0x2400);
  *puVar2 = (uint)(puVar2[0xa91] != 0);
  return 0;
}

