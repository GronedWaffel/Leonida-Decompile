/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_add_pixels4_16_c(undefined8 *param_1,undefined1 (*param_2) [16],ulong param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar3 = _UNK_005b00e0;
  uVar1 = *param_1;
  param_3 = param_3 & 0xfffffffffffffffe;
  auVar2 = vpshufb_avx(*param_2,_UNK_005b00e0);
  *param_1 = CONCAT26((short)((ulong)uVar1 >> 0x30) + auVar2._6_2_,
                      CONCAT24((short)((ulong)uVar1 >> 0x20) + auVar2._4_2_,
                               CONCAT22((short)((ulong)uVar1 >> 0x10) + auVar2._2_2_,
                                        (short)uVar1 + auVar2._0_2_)));
  uVar1 = *(undefined8 *)((long)param_1 + param_3);
  auVar2 = vpshufb_avx(param_2[1],auVar3);
  *(ulong *)((long)param_1 + param_3) =
       CONCAT26((short)((ulong)uVar1 >> 0x30) + auVar2._6_2_,
                CONCAT24((short)((ulong)uVar1 >> 0x20) + auVar2._4_2_,
                         CONCAT22((short)((ulong)uVar1 >> 0x10) + auVar2._2_2_,
                                  (short)uVar1 + auVar2._0_2_)));
  uVar1 = *(undefined8 *)((long)param_1 + param_3 * 2);
  auVar2 = vpshufb_avx(param_2[2],auVar3);
  *(ulong *)((long)param_1 + param_3 * 2) =
       CONCAT26((short)((ulong)uVar1 >> 0x30) + auVar2._6_2_,
                CONCAT24((short)((ulong)uVar1 >> 0x20) + auVar2._4_2_,
                         CONCAT22((short)((ulong)uVar1 >> 0x10) + auVar2._2_2_,
                                  (short)uVar1 + auVar2._0_2_)));
  uVar1 = *(undefined8 *)((long)param_1 + param_3 * 3);
  auVar2 = vpshufb_avx(param_2[3],auVar3);
  *(ulong *)((long)param_1 + param_3 * 3) =
       CONCAT26((short)((ulong)uVar1 >> 0x30) + auVar2._6_2_,
                CONCAT24((short)((ulong)uVar1 >> 0x20) + auVar2._4_2_,
                         CONCAT22((short)((ulong)uVar1 >> 0x10) + auVar2._2_2_,
                                  (short)uVar1 + auVar2._0_2_)));
  *(undefined8 *)param_2[2] = 0;
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined8 *)(param_2[3] + 8) = 0;
  *(undefined8 *)*param_2 = 0;
  *(undefined8 *)(*param_2 + 8) = 0;
  *(undefined8 *)param_2[1] = 0;
  *(undefined8 *)(param_2[1] + 8) = 0;
  return;
}

