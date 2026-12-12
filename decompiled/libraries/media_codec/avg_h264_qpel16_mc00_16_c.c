/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avg_h264_qpel16_mc00_16_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],long param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  auVar3 = _UNK_005b1090;
  auVar2 = vpor_avx(*param_2,*param_1);
  auVar4 = vpsrlq_avx(*param_2 ^ *param_1,1);
  auVar4 = vpand_avx(auVar4,_UNK_005b1090);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *param_1 = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3),
                    *(undefined1 (*) [16])(*param_1 + param_3));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3) ^
                      *(undefined1 (*) [16])(*param_1 + param_3),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 2),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 2));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 2) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 2),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3 * 2) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 3),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 3));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 3) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 3),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3 * 3) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 4),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 4));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 4) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 4),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3 * 4) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 5),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 5));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 5) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 5),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3 * 5) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 6),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 6));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 6) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 6),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3 * 6) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 7),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 7));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 7) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 7),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3 * 7) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 8),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 8));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 8) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 8),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3 * 8) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 9),
                    *(undefined1 (*) [16])(*param_1 + param_3 * 9));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(*param_2 + param_3 * 9) ^
                      *(undefined1 (*) [16])(*param_1 + param_3 * 9),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(*param_1 + param_3 * 9) = auVar4;
  uVar1 = *(ulong *)(*param_1 + param_3 * 10 + 8);
  *(ulong *)(*param_1 + param_3 * 10) =
       (*(ulong *)(*param_2 + param_3 * 10) | *(ulong *)(*param_1 + param_3 * 10)) -
       ((*(ulong *)(*param_2 + param_3 * 10) ^ *(ulong *)(*param_1 + param_3 * 10)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(*param_1 + param_3 * 10 + 8) =
       (*(ulong *)(*param_2 + param_3 * 10 + 8) | uVar1) -
       ((*(ulong *)(*param_2 + param_3 * 10 + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(*param_1 + param_3 * 0xb + 8);
  *(ulong *)(*param_1 + param_3 * 0xb) =
       (*(ulong *)(*param_2 + param_3 * 0xb) | *(ulong *)(*param_1 + param_3 * 0xb)) -
       ((*(ulong *)(*param_2 + param_3 * 0xb) ^ *(ulong *)(*param_1 + param_3 * 0xb)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(*param_1 + param_3 * 0xb + 8) =
       (*(ulong *)(*param_2 + param_3 * 0xb + 8) | uVar1) -
       ((*(ulong *)(*param_2 + param_3 * 0xb + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(*param_1 + param_3 * 0xc + 8);
  *(ulong *)(*param_1 + param_3 * 0xc) =
       (*(ulong *)(*param_2 + param_3 * 0xc) | *(ulong *)(*param_1 + param_3 * 0xc)) -
       ((*(ulong *)(*param_2 + param_3 * 0xc) ^ *(ulong *)(*param_1 + param_3 * 0xc)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(*param_1 + param_3 * 0xc + 8) =
       (*(ulong *)(*param_2 + param_3 * 0xc + 8) | uVar1) -
       ((*(ulong *)(*param_2 + param_3 * 0xc + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(*param_1 + param_3 * 0xd + 8);
  *(ulong *)(*param_1 + param_3 * 0xd) =
       (*(ulong *)(*param_2 + param_3 * 0xd) | *(ulong *)(*param_1 + param_3 * 0xd)) -
       ((*(ulong *)(*param_2 + param_3 * 0xd) ^ *(ulong *)(*param_1 + param_3 * 0xd)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(*param_1 + param_3 * 0xd + 8) =
       (*(ulong *)(*param_2 + param_3 * 0xd + 8) | uVar1) -
       ((*(ulong *)(*param_2 + param_3 * 0xd + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(*param_1 + param_3 * 0xe + 8);
  *(ulong *)(*param_1 + param_3 * 0xe) =
       (*(ulong *)(*param_2 + param_3 * 0xe) | *(ulong *)(*param_1 + param_3 * 0xe)) -
       ((*(ulong *)(*param_2 + param_3 * 0xe) ^ *(ulong *)(*param_1 + param_3 * 0xe)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(*param_1 + param_3 * 0xe + 8) =
       (*(ulong *)(*param_2 + param_3 * 0xe + 8) | uVar1) -
       ((*(ulong *)(*param_2 + param_3 * 0xe + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(*param_1 + param_3 * 0xf + 8);
  *(ulong *)(*param_1 + param_3 * 0xf) =
       (*(ulong *)(*param_2 + param_3 * 0xf) | *(ulong *)(*param_1 + param_3 * 0xf)) -
       ((*(ulong *)(*param_2 + param_3 * 0xf) ^ *(ulong *)(*param_1 + param_3 * 0xf)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(*param_1 + param_3 * 0xf + 8) =
       (*(ulong *)(*param_2 + param_3 * 0xf + 8) | uVar1) -
       ((*(ulong *)(*param_2 + param_3 * 0xf + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  auVar2 = vpor_avx(param_2[1],param_1[1]);
  auVar4 = vpsrlq_avx(param_2[1] ^ param_1[1],1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  param_1[1] = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(param_2[1] + param_3),
                    *(undefined1 (*) [16])(param_1[1] + param_3));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(param_2[1] + param_3) ^
                      *(undefined1 (*) [16])(param_1[1] + param_3),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(param_1[1] + param_3) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 2),
                    *(undefined1 (*) [16])(param_1[1] + param_3 * 2));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 2) ^
                      *(undefined1 (*) [16])(param_1[1] + param_3 * 2),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(param_1[1] + param_3 * 2) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 3),
                    *(undefined1 (*) [16])(param_1[1] + param_3 * 3));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 3) ^
                      *(undefined1 (*) [16])(param_1[1] + param_3 * 3),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(param_1[1] + param_3 * 3) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 4),
                    *(undefined1 (*) [16])(param_1[1] + param_3 * 4));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 4) ^
                      *(undefined1 (*) [16])(param_1[1] + param_3 * 4),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(param_1[1] + param_3 * 4) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 5),
                    *(undefined1 (*) [16])(param_1[1] + param_3 * 5));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 5) ^
                      *(undefined1 (*) [16])(param_1[1] + param_3 * 5),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(param_1[1] + param_3 * 5) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 6),
                    *(undefined1 (*) [16])(param_1[1] + param_3 * 6));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 6) ^
                      *(undefined1 (*) [16])(param_1[1] + param_3 * 6),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(param_1[1] + param_3 * 6) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 7),
                    *(undefined1 (*) [16])(param_1[1] + param_3 * 7));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 7) ^
                      *(undefined1 (*) [16])(param_1[1] + param_3 * 7),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(param_1[1] + param_3 * 7) = auVar4;
  auVar2 = vpor_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 8),
                    *(undefined1 (*) [16])(param_1[1] + param_3 * 8));
  auVar4 = vpsrlq_avx(*(undefined1 (*) [16])(param_2[1] + param_3 * 8) ^
                      *(undefined1 (*) [16])(param_1[1] + param_3 * 8),1);
  auVar4 = vpand_avx(auVar4,auVar3);
  auVar4 = vpsubq_avx(auVar2,auVar4);
  *(undefined1 (*) [16])(param_1[1] + param_3 * 8) = auVar4;
  uVar1 = *(ulong *)(param_1[1] + param_3 * 9 + 8);
  *(ulong *)(param_1[1] + param_3 * 9) =
       (*(ulong *)(param_2[1] + param_3 * 9) | *(ulong *)(param_1[1] + param_3 * 9)) -
       ((*(ulong *)(param_2[1] + param_3 * 9) ^ *(ulong *)(param_1[1] + param_3 * 9)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(param_1[1] + param_3 * 9 + 8) =
       (*(ulong *)(param_2[1] + param_3 * 9 + 8) | uVar1) -
       ((*(ulong *)(param_2[1] + param_3 * 9 + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_1[1] + param_3 * 10 + 8);
  *(ulong *)(param_1[1] + param_3 * 10) =
       (*(ulong *)(param_2[1] + param_3 * 10) | *(ulong *)(param_1[1] + param_3 * 10)) -
       ((*(ulong *)(param_2[1] + param_3 * 10) ^ *(ulong *)(param_1[1] + param_3 * 10)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(param_1[1] + param_3 * 10 + 8) =
       (*(ulong *)(param_2[1] + param_3 * 10 + 8) | uVar1) -
       ((*(ulong *)(param_2[1] + param_3 * 10 + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_1[1] + param_3 * 0xb + 8);
  *(ulong *)(param_1[1] + param_3 * 0xb) =
       (*(ulong *)(param_2[1] + param_3 * 0xb) | *(ulong *)(param_1[1] + param_3 * 0xb)) -
       ((*(ulong *)(param_2[1] + param_3 * 0xb) ^ *(ulong *)(param_1[1] + param_3 * 0xb)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(param_1[1] + param_3 * 0xb + 8) =
       (*(ulong *)(param_2[1] + param_3 * 0xb + 8) | uVar1) -
       ((*(ulong *)(param_2[1] + param_3 * 0xb + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_1[1] + param_3 * 0xc + 8);
  *(ulong *)(param_1[1] + param_3 * 0xc) =
       (*(ulong *)(param_2[1] + param_3 * 0xc) | *(ulong *)(param_1[1] + param_3 * 0xc)) -
       ((*(ulong *)(param_2[1] + param_3 * 0xc) ^ *(ulong *)(param_1[1] + param_3 * 0xc)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(param_1[1] + param_3 * 0xc + 8) =
       (*(ulong *)(param_2[1] + param_3 * 0xc + 8) | uVar1) -
       ((*(ulong *)(param_2[1] + param_3 * 0xc + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_1[1] + param_3 * 0xd + 8);
  *(ulong *)(param_1[1] + param_3 * 0xd) =
       (*(ulong *)(param_2[1] + param_3 * 0xd) | *(ulong *)(param_1[1] + param_3 * 0xd)) -
       ((*(ulong *)(param_2[1] + param_3 * 0xd) ^ *(ulong *)(param_1[1] + param_3 * 0xd)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(param_1[1] + param_3 * 0xd + 8) =
       (*(ulong *)(param_2[1] + param_3 * 0xd + 8) | uVar1) -
       ((*(ulong *)(param_2[1] + param_3 * 0xd + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_1[1] + param_3 * 0xe + 8);
  *(ulong *)(param_1[1] + param_3 * 0xe) =
       (*(ulong *)(param_2[1] + param_3 * 0xe) | *(ulong *)(param_1[1] + param_3 * 0xe)) -
       ((*(ulong *)(param_2[1] + param_3 * 0xe) ^ *(ulong *)(param_1[1] + param_3 * 0xe)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(param_1[1] + param_3 * 0xe + 8) =
       (*(ulong *)(param_2[1] + param_3 * 0xe + 8) | uVar1) -
       ((*(ulong *)(param_2[1] + param_3 * 0xe + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_1[1] + param_3 * 0xf + 8);
  *(ulong *)(param_1[1] + param_3 * 0xf) =
       (*(ulong *)(param_2[1] + param_3 * 0xf) | *(ulong *)(param_1[1] + param_3 * 0xf)) -
       ((*(ulong *)(param_2[1] + param_3 * 0xf) ^ *(ulong *)(param_1[1] + param_3 * 0xf)) >> 1 &
       0x7fff7fff7fff7fff);
  *(ulong *)(param_1[1] + param_3 * 0xf + 8) =
       (*(ulong *)(param_2[1] + param_3 * 0xf + 8) | uVar1) -
       ((*(ulong *)(param_2[1] + param_3 * 0xf + 8) ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  return;
}

