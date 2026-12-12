/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_h264_field_end(long param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  
  lVar5 = *(long *)(param_1 + 8);
  puVar3 = *(undefined8 **)(param_1 + 0x6f50);
  *(undefined4 *)(param_1 + 0x7be8) = 0;
  if ((param_3 == 0) && ((*(byte *)(lVar5 + 0x298) & 1) != 0)) {
    lVar6 = *(long *)(lVar5 + 0x218);
    if (lVar6 != 0) goto code_r0x001f71f5;
    uVar4 = 0;
    iVar2 = *(int *)((long)puVar3 + 0x2cc);
joined_r0x001f721c:
    if ((iVar2 != 0) && ((*(int *)(param_1 + 0x795c) == 3 || (*(int *)(param_1 + 0x7960) == 0)))) {
      lVar5 = av_frame_get_side_data(*puVar3,0x15);
      if (lVar5 == 0) {
        uVar4 = 0xbebbb1b7;
      }
      else {
        uVar4 = ff_h274_apply_film_grain(puVar3[5],*puVar3,*(undefined8 *)(lVar5 + 8));
        if (-1 < (int)uVar4) goto code_r0x001f72fa;
      }
      uVar1 = *(undefined8 *)(param_1 + 8);
      auStack_68 = ZEXT1232(ZEXT812(0));
      auStack_48 = auStack_68;
      av_strerror(uVar4 & 0xffffffff,auStack_68,0x40);
      av_log(uVar1,0x18,&UNK_00591c67,auStack_68);
      uVar4 = av_frame_copy(puVar3[5],*puVar3);
    }
  }
  else {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x759c) == 0) {
      uVar4 = ff_h264_execute_ref_pic_marking(param_1);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = *(ulong *)(param_1 + 0x8538);
      auVar7 = vshufps_avx(auVar7,auVar7,0xe1);
      uVar1 = vmovlps_avx(auVar7);
      *(undefined8 *)(param_1 + 0x8550) = uVar1;
    }
    *(undefined4 *)(param_1 + 0x855c) = *(undefined4 *)(param_1 + 0x8558);
    *(undefined4 *)(param_1 + 0x8560) = *(undefined4 *)(param_1 + 0x854c);
    lVar6 = *(long *)(lVar5 + 0x218);
    if (lVar6 == 0) {
      if (param_3 != 0) goto code_r0x001f7325;
      iVar2 = *(int *)((long)puVar3 + 0x2cc);
      goto joined_r0x001f721c;
    }
code_r0x001f71f5:
    uVar4 = (**(code **)(lVar6 + 0x38))(lVar5);
    if ((int)uVar4 < 0) {
      uVar4 = uVar4 & 0xffffffff;
      av_log(lVar5,0x10,&UNK_005a1948);
    }
    if (param_3 != 0) goto code_r0x001f7325;
  }
code_r0x001f72fa:
  if (*(int *)(param_1 + 0x759c) == 0) {
    uVar4 = uVar4 & 0xffffffff;
    ff_thread_report_progress(puVar3 + 1,0x7fffffff,*(int *)(param_1 + 0x795c) == 2);
  }
code_r0x001f7325:
  *(undefined4 *)(param_1 + 0x8bf0) = 0;
  return uVar4;
}

