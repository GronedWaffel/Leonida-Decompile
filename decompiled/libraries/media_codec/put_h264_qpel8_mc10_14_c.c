/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_h264_qpel8_mc10_14_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  put_h264_qpel8_h_lowpass_14(auStack_98,param_2,0x10,param_3);
  auVar2 = _UNK_005b1090;
  auVar1 = vpor_avx(auStack_98,*param_2);
  auVar3 = vpsrlq_avx(auStack_98 ^ *param_2,1);
  auVar3 = vpand_avx(auVar3,_UNK_005b1090);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *param_1 = auVar3;
  auVar1 = vpor_avx(auStack_88,*(undefined1 (*) [16])(*param_2 + param_3));
  auVar3 = vpsrlq_avx(auStack_88 ^ *(undefined1 (*) [16])(*param_2 + param_3),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3) = auVar3;
  auVar1 = vpor_avx(auStack_78,*(undefined1 (*) [16])(*param_2 + param_3 * 2));
  auVar3 = vpsrlq_avx(auStack_78 ^ *(undefined1 (*) [16])(*param_2 + param_3 * 2),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 2) = auVar3;
  auVar1 = vpor_avx(auStack_68,*(undefined1 (*) [16])(*param_2 + param_3 * 3));
  auVar3 = vpsrlq_avx(auStack_68 ^ *(undefined1 (*) [16])(*param_2 + param_3 * 3),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 3) = auVar3;
  auVar1 = vpor_avx(auStack_58,*(undefined1 (*) [16])(*param_2 + param_3 * 4));
  auVar3 = vpsrlq_avx(auStack_58 ^ *(undefined1 (*) [16])(*param_2 + param_3 * 4),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 4) = auVar3;
  auVar1 = vpor_avx(auStack_48,*(undefined1 (*) [16])(*param_2 + param_3 * 5));
  auVar3 = vpsrlq_avx(auStack_48 ^ *(undefined1 (*) [16])(*param_2 + param_3 * 5),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 5) = auVar3;
  auVar1 = vpor_avx(auStack_38,*(undefined1 (*) [16])(*param_2 + param_3 * 6));
  auVar3 = vpsrlq_avx(auStack_38 ^ *(undefined1 (*) [16])(*param_2 + param_3 * 6),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 6) = auVar3;
  auVar1 = vpor_avx(auStack_28,*(undefined1 (*) [16])(*param_2 + param_3 * 7));
  auVar3 = vpsrlq_avx(auStack_28 ^ *(undefined1 (*) [16])(*param_2 + param_3 * 7),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 7) = auVar3;
  return;
}

