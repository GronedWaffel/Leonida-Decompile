/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avg_h264_qpel8_mc23_12_c(undefined1 (*param_1) [16],long param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [832];
  
  put_h264_qpel8_h_lowpass_12(auStack_3d8,param_2 + param_3,0x10,param_3);
  put_h264_qpel8_hv_lowpass_12(auStack_458,auStack_358,param_2,0x10,0x10,param_3);
  auVar2 = _UNK_005b1090;
  auVar4 = vpor_avx(auStack_458,auStack_3d8);
  auVar3 = vpsrlq_avx(auStack_458 ^ auStack_3d8,1);
  auVar3 = vpand_avx(auVar3,_UNK_005b1090);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*param_1);
  auVar3 = vpsrlq_avx(auVar3 ^ *param_1,1);
  auVar3 = vpand_avx(auVar3,_UNK_005b1090);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *param_1 = auVar3;
  auVar4 = vpor_avx(auStack_448,auStack_3c8);
  auVar3 = vpsrlq_avx(auStack_448 ^ auStack_3c8,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3) = auVar3;
  auVar4 = vpor_avx(auStack_438,auStack_3b8);
  auVar3 = vpsrlq_avx(auStack_438 ^ auStack_3b8,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 2));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 2),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 2) = auVar3;
  auVar4 = vpor_avx(auStack_428,auStack_3a8);
  auVar3 = vpsrlq_avx(auStack_428 ^ auStack_3a8,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 3));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 3),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 3) = auVar3;
  auVar4 = vpor_avx(auStack_418,auStack_398);
  auVar3 = vpsrlq_avx(auStack_418 ^ auStack_398,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 4));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 4),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 4) = auVar3;
  auVar4 = vpor_avx(auStack_408,auStack_388);
  auVar3 = vpsrlq_avx(auStack_408 ^ auStack_388,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 5));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 5),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 5) = auVar3;
  auVar4 = vpor_avx(auStack_3f8,auStack_378);
  auVar3 = vpsrlq_avx(auStack_3f8 ^ auStack_378,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  auVar4 = vpor_avx(auVar3,*(undefined1 (*) [16])(*param_1 + param_3 * 6));
  auVar3 = vpsrlq_avx(auVar3 ^ *(undefined1 (*) [16])(*param_1 + param_3 * 6),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 6) = auVar3;
  auVar3 = *(undefined1 (*) [16])(*param_1 + param_3 * 7);
  auVar1 = vpor_avx(auStack_3e8,auStack_368);
  auVar4 = vpsrlq_avx(auStack_3e8 ^ auStack_368,1);
  auVar4 = vpand_avx(auVar4,auVar2);
  auVar1 = vpsubq_avx(auVar1,auVar4);
  auVar4 = vpor_avx(auVar1,auVar3);
  auVar3 = vpsrlq_avx(auVar1 ^ auVar3,1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar4,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 7) = auVar3;
  return;
}

