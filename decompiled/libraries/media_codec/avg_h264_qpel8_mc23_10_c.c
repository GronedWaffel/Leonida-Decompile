/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avg_h264_qpel8_mc23_10_c(undefined1 (*param_1) [16],long param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [416];
  
  put_h264_qpel8_h_lowpass_10(auStack_238,param_2 + param_3,0x10,param_3);
  put_h264_qpel8_hv_lowpass_10(auStack_2b8,auStack_1b8,param_2,0x10,0x10,param_3);
  auVar2 = _UNK_005b1090;
  auVar4 = vpor_avx(auStack_2b8,auStack_238);
  auVar3 = vpsrlq_avx(auStack_2b8 ^ auStack_238,1);
  auVar3 = vpand_avx(auVar3,_UNK_005b1090);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*param_1);
  auVar3 = vpsrlq_avx(auVar3 ^ *param_1,1);
  auVar3 = vpand_avx(auVar3,_UNK_005b1090);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *param_1 = auVar3;
  auVar4 = vpor_avx(auStack_2a8,auStack_228);
  auVar3 = vpsrlq_avx(auStack_2a8 ^ auStack_228,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3) = auVar3;
  auVar4 = vpor_avx(auStack_298,auStack_218);
  auVar3 = vpsrlq_avx(auStack_298 ^ auStack_218,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 2));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 2),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 2) = auVar3;
  auVar4 = vpor_avx(auStack_288,auStack_208);
  auVar3 = vpsrlq_avx(auStack_288 ^ auStack_208,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 3));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 3),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 3) = auVar3;
  auVar4 = vpor_avx(auStack_278,auStack_1f8);
  auVar3 = vpsrlq_avx(auStack_278 ^ auStack_1f8,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 4));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 4),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 4) = auVar3;
  auVar4 = vpor_avx(auStack_268,auStack_1e8);
  auVar3 = vpsrlq_avx(auStack_268 ^ auStack_1e8,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 5));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 5),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 5) = auVar3;
  auVar4 = vpor_avx(auStack_258,auStack_1d8);
  auVar3 = vpsrlq_avx(auStack_258 ^ auStack_1d8,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 6));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 6),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 6) = auVar3;
  auVar3 = *(undefined1 (*) [16])(*param_1 + param_3 * 7);
  auVar1 = vpor_avx(auStack_248,auStack_1c8);
  auVar4 = vpsrlq_avx(auStack_248 ^ auStack_1c8,1);
  auVar4 = vpand_avx(auVar4,auVar2);
  auVar1 = vpsubq_avx(auVar1,auVar4);
  auVar4 = vpor_avx(auVar1,auVar3);
  auVar3 = vpsrlq_avx(auVar1 ^ auVar3,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 7) = auVar3;
  return;
}

