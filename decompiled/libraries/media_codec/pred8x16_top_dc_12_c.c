/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred8x16_top_dc_12_c(undefined1 (*param_1) [16],ulong param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  lVar2 = (long)param_2 >> 1;
  auVar3 = *(undefined1 (*) [16])((long)param_1 - (param_2 & 0xfffffffffffffffe));
  auVar4 = vpshufb_avx(auVar3,_UNK_005b1940);
  auVar1 = vpblendw_avx(auVar3,(undefined1  [16])0x0,0xee);
  auVar1 = vpaddq_avx(auVar1,auVar4);
  auVar4 = vpshufb_avx(auVar3,_UNK_005b0290);
  auVar3 = vpsrlq_avx(auVar3,0x30);
  auVar3 = vpaddq_avx(auVar4,auVar3);
  auVar3 = vpaddq_avx(auVar1,auVar3);
  auVar3 = vpaddq_avx(auVar3,_UNK_005b0a40);
  auVar4 = vpsrlq_avx(auVar3,2);
  auVar1 = vpmuludq_avx(auVar4,_UNK_005b0d40);
  auVar3 = vpsrlq_avx(auVar3,0x22);
  auVar3 = vpmuludq_avx(auVar3,_UNK_005b02a0);
  auVar4 = vpmuludq_avx(auVar4,_UNK_005b02a0);
  auVar3 = vpaddq_avx(auVar1,auVar3);
  auVar3 = vpsllq_avx(auVar3,0x20);
  auVar3 = vpaddq_avx(auVar4,auVar3);
  *param_1 = auVar3;
  *(undefined1 (*) [16])(*param_1 + (param_2 & 0xfffffffffffffffe)) = auVar3;
  *(undefined1 (*) [16])(*param_1 + (param_2 & 0x7ffffffffffffffe) * 2) = auVar3;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 6) = auVar3;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 8) = auVar3;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 10) = auVar3;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 0xc) = auVar3;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 0xe) = auVar3;
  param_1[lVar2] = auVar3;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x12) = auVar3;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x14) = auVar3;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x16) = auVar3;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x18) = auVar3;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x1a) = auVar3;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x1c) = auVar3;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x1e) = auVar3;
  return;
}

