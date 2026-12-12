/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] ff_mpegaudio_decode_header(undefined1 (*param_1) [16],uint param_2,ulong param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  auVar12._4_4_ = param_2;
  auVar12._0_4_ = param_2;
  auVar12._8_4_ = param_2;
  auVar12._12_4_ = param_2;
  auVar12 = vpand_avx(auVar12,_UNK_005b0860);
  auVar12 = vpcmpeqd_avx(auVar12,_UNK_005b10b0);
  uVar4 = 0xffffffff;
  if (((((SUB161(auVar12 >> 0x1f,0) & 1) != 0 || (SUB161(auVar12 >> 0x3f,0) & 1) != 0) ||
       (SUB161(auVar12 >> 0x5f,0) & 1) != 0) || auVar12[0xf] < '\0') || param_2 < 0xffe00000)
  goto code_r0x00309a38;
  *(undefined8 *)param_1[1] = 0;
  *param_1 = ZEXT816(0) << 0x20;
  uVar9 = _UNK_005e4a84;
  uVar5 = param_2 >> 0x11 & 3;
  param_3 = (ulong)uVar5;
  uVar10 = param_2 >> 10 & 3;
  uVar11 = 0;
  uVar7 = 4 - uVar5;
  *(uint *)(*param_1 + 8) = uVar7;
  if (uVar10 != 3) {
    uVar11 = (ulong)uVar10;
  }
  uVar1 = *(ushort *)((long)&ff_mpa_freq_tab + uVar11 * 2);
  uVar4 = 1;
  *(uint *)(*param_1 + 4) = (uint)((param_2 & 0x10000) == 0);
  *(uint *)(param_1[3] + 0xc) = param_2 >> 8 & 1;
  uVar10 = (uint)((param_2 & 0x80000) == 0);
  if ((param_2 & 0x100000) == 0) {
    uVar10 = 1;
  }
  iVar8 = ((param_2 & 0x100000) >> 0x14 ^ 1) + uVar10;
  auVar12 = vpshufd_avx(ZEXT416(param_2),0x10);
  auVar3 = vpermq_avx2(ZEXT1632(auVar12),4);
  auVar3 = vpsrlvd_avx2(auVar3,_UNK_005e2360);
  uVar6 = (uint)(uVar1 >> iVar8);
  *(int *)param_1[1] = iVar8 * 3 + (int)uVar11;
  *(uint *)(*param_1 + 0xc) = uVar6;
  auVar3 = vpand_avx2(auVar3,_UNK_005e1aa0);
  auVar2 = vpermd_avx2(ZEXT432(uVar9),auVar3);
  auVar12 = vpcmpeqd_avx(auVar2._0_16_,_UNK_005b10c0);
  *(undefined1 (*) [32])(param_1[1] + 0xc) = auVar3;
  auVar12 = vpmovsxdq_avx(auVar12);
  uVar9 = vmovmskpd_avx(auVar12);
  *(uint *)(param_1[1] + 8) = 2 - (uVar9 >> 1 & 0x7f);
  if ((uVar9 & 1) != 0) goto code_r0x00309a38;
  uVar1 = *(ushort *)
           ((ulong)(uVar7 * 0x20) + (ulong)uVar7 * -2 + (ulong)uVar10 * 0x5a + 0xf17e52 +
           (ulong)auVar3._24_4_ * 2);
  *(uint *)(param_1[1] + 4) = (uint)uVar1 * 1000;
  if (uVar5 == 2) {
    uVar9 = (uint)uVar1 * 0x23280;
    uVar5 = uVar9 / uVar6;
    param_3 = (ulong)uVar9 % (ulong)uVar6;
code_r0x00309a2c:
    iVar8 = auVar3._28_4_ + uVar5;
  }
  else {
    if (uVar5 != 3) {
      uVar9 = (uint)uVar1 * 0x23280;
      uVar5 = uVar9 / (uVar6 << uVar10);
      param_3 = (ulong)uVar9 % (ulong)(uVar6 << uVar10);
      goto code_r0x00309a2c;
    }
    uVar9 = (uint)uVar1 * 12000;
    param_3 = (ulong)uVar9 % (ulong)uVar6;
    iVar8 = (auVar3._28_4_ + uVar9 / uVar6) * 4;
  }
  uVar4 = 0;
  *(int *)*param_1 = iVar8;
code_r0x00309a38:
  auVar13._8_8_ = param_3;
  auVar13._0_8_ = uVar4;
  return auVar13;
}

