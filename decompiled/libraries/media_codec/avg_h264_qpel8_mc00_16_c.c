/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avg_h264_qpel8_mc00_16_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar2 = _UNK_005b1090;
  auVar1 = vpor_avx(*param_2,*param_1);
  auVar3 = vpsrlq_avx(*param_2 ^ *param_1,1);
  auVar3 = vpand_avx(auVar3,_UNK_005b1090);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *param_1 = auVar3;
  auVar1 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3),
                    *(undefined1 (*) [16])(*param_1 + param_3));
  auVar3 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3) ^
                      *(undefined1 (*) [16])(*param_1 + param_3),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3) = auVar3;
  auVar1 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 2),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 2));
  auVar3 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 2) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 2),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 2) = auVar3;
  auVar1 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 3),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 3));
  auVar3 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 3) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 3),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 3) = auVar3;
  auVar1 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 4),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 4));
  auVar3 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 4) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 4),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 4) = auVar3;
  auVar1 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 5),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 5));
  auVar3 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 5) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 5),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 5) = auVar3;
  auVar1 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 6),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 6));
  auVar3 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 6) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 6),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 6) = auVar3;
  auVar1 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 7),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 7));
  auVar3 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 7) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 7),1);
  auVar3 = vpand_avx(auVar3,auVar2);
  auVar3 = vpsubq_avx(auVar1,auVar3);
  *(undefined1 (*) [16])(*param_1 + param_3 * 7) = auVar3;
  return;
}

