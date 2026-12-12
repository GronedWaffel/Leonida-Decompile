/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel8_mc02_8_c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  
  puVar3 = (ulong *)(param_2 + param_3 * -2);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = *puVar3;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *(ulong *)((long)puVar3 + param_3 * 2);
  auVar5._16_8_ = *(undefined8 *)((long)puVar3 + param_3);
  auVar5._24_8_ = 0;
  auVar8._16_8_ = *(undefined8 *)((long)puVar3 + param_3 * 3);
  auVar8._24_8_ = 0;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = *(ulong *)((long)puVar3 + param_3 * 6);
  lVar4 = (long)puVar3 + param_3 * 7;
  auVar5 = vunpcklpd_avx(auVar5,auVar8);
  auVar8 = vpermpd_avx2(auVar5,0xd8);
  lVar1 = lVar4 + param_3 + param_3;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = *(ulong *)((long)puVar3 + param_3 * 4);
  lVar2 = lVar1 + param_3;
  auVar9._16_8_ = *(undefined8 *)((long)puVar3 + param_3 * 7);
  auVar9._24_8_ = 0;
  auVar6._16_8_ = *(undefined8 *)((long)puVar3 + param_3 * 5);
  auVar6._24_8_ = 0;
  auVar5 = vunpcklpd_avx(auVar6,auVar9);
  vpermpd_avx2(auVar5,0xd8);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = *(ulong *)(param_3 + lVar4);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = *(ulong *)(param_3 + lVar1);
  auVar7._16_8_ = *(undefined8 *)(param_3 + lVar4 + param_3);
  auVar7._24_8_ = 0;
  auVar10._16_8_ = *(undefined8 *)(param_3 + lVar2);
  auVar10._24_8_ = 0;
  auVar5 = vunpcklpd_avx(auVar7,auVar10);
  vpermpd_avx2(auVar5,0xd8);
  put_h264_qpel8_v_lowpass_8
            (param_1,&stack0xffffffffffffffa8,param_3,8,lVar2 + param_3,lVar4,auVar8);
  return;
}

