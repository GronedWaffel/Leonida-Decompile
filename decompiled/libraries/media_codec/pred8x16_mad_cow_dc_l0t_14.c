/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred8x16_mad_cow_dc_l0t_14(undefined1 (*param_1) [16],ulong param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  lVar2 = (long)param_2 >> 1;
  auVar7 = *(undefined1 (*) [16])((long)param_1 - (param_2 & 0xfffffffffffffffe));
  auVar8 = vpshufb_avx(auVar7,_UNK_005b1940);
  auVar1 = vpblendw_avx(auVar7,(undefined1  [16])0x0,0xee);
  auVar1 = vpaddq_avx(auVar1,auVar8);
  auVar8 = vpshufb_avx(auVar7,_UNK_005b0290);
  auVar7 = vpsrlq_avx(auVar7,0x30);
  auVar7 = vpaddq_avx(auVar8,auVar7);
  auVar7 = vpaddq_avx(auVar1,auVar7);
  auVar7 = vpaddq_avx(auVar7,_UNK_005b0a40);
  auVar8 = vpsrlq_avx(auVar7,2);
  auVar1 = vpmuludq_avx(auVar8,_UNK_005b0d40);
  auVar7 = vpsrlq_avx(auVar7,0x22);
  auVar7 = vpmuludq_avx(auVar7,_UNK_005b02a0);
  auVar8 = vpmuludq_avx(auVar8,_UNK_005b02a0);
  auVar7 = vpaddq_avx(auVar1,auVar7);
  auVar7 = vpsllq_avx(auVar7,0x20);
  auVar7 = vpaddq_avx(auVar8,auVar7);
  *param_1 = auVar7;
  *(undefined1 (*) [16])(*param_1 + (param_2 & 0xfffffffffffffffe)) = auVar7;
  uVar5 = param_2 >> 1;
  *(undefined1 (*) [16])(*param_1 + (param_2 & 0x7ffffffffffffffe) * 2) = auVar7;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 6) = auVar7;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 8) = auVar7;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 10) = auVar7;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 0xc) = auVar7;
  *(undefined1 (*) [16])(*param_1 + lVar2 * 0xe) = auVar7;
  param_1[lVar2] = auVar7;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x12) = auVar7;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x14) = auVar7;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x16) = auVar7;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x18) = auVar7;
  lVar4 = (long)((int)uVar5 * 2);
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x1a) = auVar7;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x1c) = auVar7;
  *(undefined1 (*) [16])((long)param_1 + lVar2 * 0x1e) = auVar7;
  lVar2 = uVar5 << 0x20;
  lVar3 = lVar2 * 3 >> 0x1f;
  lVar6 = ((ulong)*(ushort *)(param_1[-1] + lVar3 + 0xe) + 4 +
           (ulong)*(ushort *)(param_1[-1] + lVar4 * 2 + 0xe) +
           (ulong)*(ushort *)(*param_1 + (lVar2 + -0x100000000 >> 0x1f)) +
           (ulong)*(ushort *)(param_1[-1] + 0xe) +
           (ulong)*(ushort *)(*param_1 + (0x300000000 - lVar2 >> 0x1f)) +
           (ulong)*(ushort *)(*param_1 + (0x200000000 - lVar2 >> 0x1f)) +
           (ulong)*(ushort *)(*param_1 + (0x100000000 - lVar2 >> 0x1f)) +
           (ulong)*(ushort *)(*param_1 + ((long)(uVar5 * -0x100000000) >> 0x1f)) >> 3) *
          0x1000100010001;
  *(long *)*param_1 = lVar6;
  *(long *)(*param_1 + (lVar2 >> 0x1f)) = lVar6;
  *(long *)(*param_1 + lVar4 * 2) = lVar6;
  *(long *)(*param_1 + lVar3) = lVar6;
  return;
}

