/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void png_build_gamma_table(long param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  ushort uVar4;
  ushort uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int iVar26;
  byte bVar27;
  byte bVar28;
  undefined1 uVar29;
  uint uVar30;
  undefined8 *puVar31;
  undefined8 uVar32;
  long lVar33;
  uint uVar34;
  uint uVar35;
  long lVar36;
  int iVar37;
  ulong uVar38;
  long lVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  int iVar46;
  bool bVar47;
  double dVar48;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  double dVar49;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 uVar50;
  undefined8 uVar51;
  undefined1 auVar61 [16];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 extraout_var [56];
  undefined1 auVar64 [64];
  undefined1 extraout_var_00 [56];
  undefined1 auVar65 [64];
  undefined1 extraout_var_01 [56];
  undefined1 auVar66 [64];
  undefined1 extraout_var_02 [56];
  undefined1 auVar67 [64];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar68 [64];
  undefined1 auVar69 [16];
  undefined1 auVar70 [32];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [32];
  int iVar75;
  int iVar76;
  int iVar77;
  undefined1 auVar74 [32];
  int iVar78;
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  undefined1 auVar83 [32];
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  byte bStack_1c4;
  byte bStack_1c0;
  byte bStack_1bc;
  byte bStack_1b8;
  byte bStack_1b4;
  char cStack_1ac;
  char cStack_1a8;
  char cStack_1a4;
  char cStack_1a0;
  char cStack_19c;
  char cStack_198;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  ushort uVar5;
  undefined1 extraout_var_03 [56];
  
  if ((*(long *)(param_1 + 0x240) != 0) || (*(long *)(param_1 + 0x248) != 0)) {
    png_warning(param_1,&UNK_00598fa4);
    png_destroy_gamma_table(param_1);
  }
  if (param_2 < 9) {
    if (*(int *)(param_1 + 0x23c) < 1) {
      iVar37 = 100000;
    }
    else {
      if (*(int *)(param_1 + 0x438) != 0) {
        auVar52._8_8_ = 0;
        auVar52._0_8_ =
             (_UNK_005e4248 / (double)*(int *)(param_1 + 0x438)) / (double)*(int *)(param_1 + 0x23c)
             + _UNK_005e43c8;
        auVar56 = vroundsd_avx(auVar52,auVar52,9);
        dVar48 = auVar56._0_8_;
        if ((dVar48 <= _UNK_005e4480) && (_UNK_005e46d8 <= dVar48)) {
          iVar37 = (int)dVar48;
          goto code_r0x0015c00f;
        }
      }
      iVar37 = 0;
    }
code_r0x0015c00f:
    puVar31 = (undefined8 *)png_malloc(param_1,0x100);
    *(undefined8 **)(param_1 + 0x240) = puVar31;
    uVar25 = _UNK_005e3b18;
    uVar24 = _UNK_005e3b10;
    uVar23 = _UNK_005e3b08;
    uVar22 = _UNK_005e26d8;
    uVar21 = _UNK_005e26d0;
    uVar20 = _UNK_005e26c8;
    uVar19 = _UNK_005e26c0;
    uVar18 = _UNK_005e0d18;
    uVar51 = _UNK_005e0d10;
    uVar50 = _UNK_005e0d08;
    uVar32 = _UNK_005e0d00;
    puVar17 = PTR_pow_0058b738;
    if (iVar37 - 95000U < 0x2711) {
      *puVar31 = _UNK_005e3b00;
      puVar31[1] = uVar23;
      puVar31[2] = uVar24;
      puVar31[3] = uVar25;
      puVar31[4] = uVar32;
      puVar31[5] = uVar50;
      puVar31[6] = uVar51;
      puVar31[7] = uVar18;
      uVar18 = _UNK_005e2b18;
      uVar51 = _UNK_005e2b10;
      uVar50 = _UNK_005e2b08;
      uVar32 = _UNK_005e2b00;
      puVar31[8] = uVar19;
      puVar31[9] = uVar20;
      puVar31[10] = uVar21;
      puVar31[0xb] = uVar22;
      uVar22 = _UNK_005e36f8;
      uVar21 = _UNK_005e36f0;
      uVar20 = _UNK_005e36e8;
      uVar19 = _UNK_005e36e0;
      puVar31[0xc] = uVar32;
      puVar31[0xd] = uVar50;
      puVar31[0xe] = uVar51;
      puVar31[0xf] = uVar18;
      uVar18 = _UNK_005e21d8;
      uVar51 = _UNK_005e21d0;
      uVar50 = _UNK_005e21c8;
      uVar32 = _UNK_005e21c0;
      puVar31[0x10] = uVar19;
      puVar31[0x11] = uVar20;
      puVar31[0x12] = uVar21;
      puVar31[0x13] = uVar22;
      uVar22 = _UNK_005e3238;
      uVar21 = _UNK_005e3230;
      uVar20 = _UNK_005e3228;
      uVar19 = _UNK_005e3220;
      puVar31[0x14] = uVar32;
      puVar31[0x15] = uVar50;
      puVar31[0x16] = uVar51;
      puVar31[0x17] = uVar18;
      uVar18 = _UNK_005e3518;
      uVar51 = _UNK_005e3510;
      uVar50 = _UNK_005e3508;
      uVar32 = _UNK_005e3500;
      puVar31[0x18] = uVar19;
      puVar31[0x19] = uVar20;
      puVar31[0x1a] = uVar21;
      puVar31[0x1b] = uVar22;
      puVar31[0x1c] = uVar32;
      puVar31[0x1d] = uVar50;
      puVar31[0x1e] = uVar51;
      puVar31[0x1f] = uVar18;
    }
    else {
      dVar48 = (double)iVar37 * _UNK_005e4580;
      lVar39 = 0;
      do {
        if ((int)lVar39 - 1U < 0xfe) {
          dVar49 = (double)(*(code *)puVar17)((double)(int)lVar39 / _UNK_005e4748,dVar48);
          auVar64._0_8_ = _UNK_005e4748 * dVar49 + _UNK_005e43c8;
          auVar64._8_56_ = extraout_var;
          auVar56 = vroundsd_avx(auVar64._0_16_,auVar64._0_16_,9);
          uVar29 = (undefined1)(int)auVar56._0_8_;
        }
        else {
          uVar29 = (undefined1)lVar39;
        }
        *(undefined1 *)((long)puVar31 + lVar39) = uVar29;
        lVar39 = lVar39 + 1;
      } while (lVar39 != 0x100);
    }
    if ((*(uint *)(param_1 + 0xcc) & 0x600080) != 0) {
      auVar54._8_8_ = 0;
      auVar54._0_8_ = _UNK_005e43d8 / (double)*(int *)(param_1 + 0x438) + _UNK_005e43c8;
      auVar56 = vroundsd_avx(auVar54,auVar54,9);
      dVar48 = auVar56._0_8_;
      iVar37 = (int)dVar48;
      if (dVar48 < _UNK_005e46d8) {
        iVar37 = 0;
      }
      if (_UNK_005e4480 < dVar48) {
        iVar37 = 0;
      }
      puVar31 = (undefined8 *)png_malloc(param_1,0x100);
      *(undefined8 **)(param_1 + 600) = puVar31;
      uVar25 = _UNK_005e3b18;
      uVar24 = _UNK_005e3b10;
      uVar23 = _UNK_005e3b08;
      uVar22 = _UNK_005e26d8;
      uVar21 = _UNK_005e26d0;
      uVar20 = _UNK_005e26c8;
      uVar19 = _UNK_005e26c0;
      uVar18 = _UNK_005e0d18;
      uVar51 = _UNK_005e0d10;
      uVar50 = _UNK_005e0d08;
      uVar32 = _UNK_005e0d00;
      puVar17 = PTR_pow_0058b738;
      if (iVar37 - 95000U < 0x2711) {
        *puVar31 = _UNK_005e3b00;
        puVar31[1] = uVar23;
        puVar31[2] = uVar24;
        puVar31[3] = uVar25;
        puVar31[4] = uVar32;
        puVar31[5] = uVar50;
        puVar31[6] = uVar51;
        puVar31[7] = uVar18;
        uVar18 = _UNK_005e2b18;
        uVar51 = _UNK_005e2b10;
        uVar50 = _UNK_005e2b08;
        uVar32 = _UNK_005e2b00;
        puVar31[8] = uVar19;
        puVar31[9] = uVar20;
        puVar31[10] = uVar21;
        puVar31[0xb] = uVar22;
        uVar22 = _UNK_005e36f8;
        uVar21 = _UNK_005e36f0;
        uVar20 = _UNK_005e36e8;
        uVar19 = _UNK_005e36e0;
        puVar31[0xc] = uVar32;
        puVar31[0xd] = uVar50;
        puVar31[0xe] = uVar51;
        puVar31[0xf] = uVar18;
        uVar18 = _UNK_005e21d8;
        uVar51 = _UNK_005e21d0;
        uVar50 = _UNK_005e21c8;
        uVar32 = _UNK_005e21c0;
        puVar31[0x10] = uVar19;
        puVar31[0x11] = uVar20;
        puVar31[0x12] = uVar21;
        puVar31[0x13] = uVar22;
        uVar22 = _UNK_005e3238;
        uVar21 = _UNK_005e3230;
        uVar20 = _UNK_005e3228;
        uVar19 = _UNK_005e3220;
        puVar31[0x14] = uVar32;
        puVar31[0x15] = uVar50;
        puVar31[0x16] = uVar51;
        puVar31[0x17] = uVar18;
        uVar18 = _UNK_005e3518;
        uVar51 = _UNK_005e3510;
        uVar50 = _UNK_005e3508;
        uVar32 = _UNK_005e3500;
        puVar31[0x18] = uVar19;
        puVar31[0x19] = uVar20;
        puVar31[0x1a] = uVar21;
        puVar31[0x1b] = uVar22;
        puVar31[0x1c] = uVar32;
        puVar31[0x1d] = uVar50;
        puVar31[0x1e] = uVar51;
        puVar31[0x1f] = uVar18;
      }
      else {
        dVar48 = (double)iVar37 * _UNK_005e4580;
        lVar39 = 0;
        do {
          if ((int)lVar39 - 1U < 0xfe) {
            dVar49 = (double)(*(code *)puVar17)((double)(int)lVar39 / _UNK_005e4748,dVar48);
            auVar65._0_8_ = _UNK_005e4748 * dVar49 + _UNK_005e43c8;
            auVar65._8_56_ = extraout_var_00;
            auVar56 = vroundsd_avx(auVar65._0_16_,auVar65._0_16_,9);
            uVar29 = (undefined1)(int)auVar56._0_8_;
          }
          else {
            uVar29 = (undefined1)lVar39;
          }
          *(undefined1 *)((long)puVar31 + lVar39) = uVar29;
          lVar39 = lVar39 + 1;
        } while (lVar39 != 0x100);
      }
      if (*(int *)(param_1 + 0x23c) < 1) {
        iVar37 = *(int *)(param_1 + 0x438);
      }
      else {
        auVar55._8_8_ = 0;
        auVar55._0_8_ = _UNK_005e43d8 / (double)*(int *)(param_1 + 0x23c) + _UNK_005e43c8;
        auVar56 = vroundsd_avx(auVar55,auVar55,9);
        dVar48 = auVar56._0_8_;
        iVar37 = (int)dVar48;
        if (dVar48 < _UNK_005e46d8) {
          iVar37 = 0;
        }
        if (_UNK_005e4480 < dVar48) {
          iVar37 = 0;
        }
      }
      puVar31 = (undefined8 *)png_malloc(param_1,0x100);
      *(undefined8 **)(param_1 + 0x250) = puVar31;
      uVar25 = _UNK_005e3b18;
      uVar24 = _UNK_005e3b10;
      uVar23 = _UNK_005e3b08;
      uVar22 = _UNK_005e26d8;
      uVar21 = _UNK_005e26d0;
      uVar20 = _UNK_005e26c8;
      uVar19 = _UNK_005e26c0;
      uVar18 = _UNK_005e0d18;
      uVar51 = _UNK_005e0d10;
      uVar50 = _UNK_005e0d08;
      uVar32 = _UNK_005e0d00;
      puVar17 = PTR_pow_0058b738;
      if (iVar37 - 95000U < 0x2711) {
        *puVar31 = _UNK_005e3b00;
        puVar31[1] = uVar23;
        puVar31[2] = uVar24;
        puVar31[3] = uVar25;
        puVar31[4] = uVar32;
        puVar31[5] = uVar50;
        puVar31[6] = uVar51;
        puVar31[7] = uVar18;
        uVar18 = _UNK_005e2b18;
        uVar51 = _UNK_005e2b10;
        uVar50 = _UNK_005e2b08;
        uVar32 = _UNK_005e2b00;
        puVar31[8] = uVar19;
        puVar31[9] = uVar20;
        puVar31[10] = uVar21;
        puVar31[0xb] = uVar22;
        uVar22 = _UNK_005e36f8;
        uVar21 = _UNK_005e36f0;
        uVar20 = _UNK_005e36e8;
        uVar19 = _UNK_005e36e0;
        puVar31[0xc] = uVar32;
        puVar31[0xd] = uVar50;
        puVar31[0xe] = uVar51;
        puVar31[0xf] = uVar18;
        uVar18 = _UNK_005e21d8;
        uVar51 = _UNK_005e21d0;
        uVar50 = _UNK_005e21c8;
        uVar32 = _UNK_005e21c0;
        puVar31[0x10] = uVar19;
        puVar31[0x11] = uVar20;
        puVar31[0x12] = uVar21;
        puVar31[0x13] = uVar22;
        uVar22 = _UNK_005e3238;
        uVar21 = _UNK_005e3230;
        uVar20 = _UNK_005e3228;
        uVar19 = _UNK_005e3220;
        puVar31[0x14] = uVar32;
        puVar31[0x15] = uVar50;
        puVar31[0x16] = uVar51;
        puVar31[0x17] = uVar18;
        uVar18 = _UNK_005e3518;
        uVar51 = _UNK_005e3510;
        uVar50 = _UNK_005e3508;
        uVar32 = _UNK_005e3500;
        puVar31[0x18] = uVar19;
        puVar31[0x19] = uVar20;
        puVar31[0x1a] = uVar21;
        puVar31[0x1b] = uVar22;
        puVar31[0x1c] = uVar32;
        puVar31[0x1d] = uVar50;
        puVar31[0x1e] = uVar51;
        puVar31[0x1f] = uVar18;
      }
      else {
        dVar48 = (double)iVar37 * _UNK_005e4580;
        lVar39 = 0;
        do {
          if ((int)lVar39 - 1U < 0xfe) {
            dVar49 = (double)(*(code *)puVar17)((double)(int)lVar39 / _UNK_005e4748,dVar48);
            auVar67._0_8_ = _UNK_005e4748 * dVar49 + _UNK_005e43c8;
            auVar67._8_56_ = extraout_var_02;
            auVar56 = vroundsd_avx(auVar67._0_16_,auVar67._0_16_,9);
            uVar29 = (undefined1)(int)auVar56._0_8_;
          }
          else {
            uVar29 = (undefined1)lVar39;
          }
          *(undefined1 *)((long)puVar31 + lVar39) = uVar29;
          lVar39 = lVar39 + 1;
        } while (lVar39 != 0x100);
      }
    }
    return;
  }
  if ((*(byte *)(param_1 + 0x1ff) & 2) == 0) {
    bVar27 = *(byte *)(param_1 + 0x273);
  }
  else {
    bVar27 = (byte)*(undefined4 *)(param_1 + 0x270);
    if (bVar27 < *(byte *)(param_1 + 0x271)) {
      bVar27 = *(byte *)(param_1 + 0x271);
    }
    if (bVar27 < *(byte *)(param_1 + 0x272)) {
      bVar27 = *(byte *)(param_1 + 0x272);
    }
  }
  bVar28 = 0x10 - bVar27;
  if (0xe < (byte)(bVar27 - 1)) {
    bVar28 = 0;
  }
  bVar27 = 5;
  if (5 < bVar28) {
    bVar27 = bVar28;
  }
  if ((*(uint *)(param_1 + 0xcc) & 0x4000400) == 0) {
    bVar27 = bVar28;
  }
  bVar28 = 8;
  if (bVar27 < 8) {
    bVar28 = bVar27;
  }
  uVar35 = (uint)bVar28;
  *(uint *)(param_1 + 0x238) = uVar35;
  iVar37 = *(int *)(param_1 + 0x23c);
  if ((*(uint *)(param_1 + 0xcc) & 0x4000400) != 0) {
    dVar48 = _UNK_005e42f8;
    if (0 < iVar37) {
      auVar53._8_8_ = 0;
      auVar53._0_8_ =
           (double)*(int *)(param_1 + 0x438) * _UNK_005e4580 * (double)iVar37 + _UNK_005e43c8;
      auVar57 = vroundsd_avx(auVar53,auVar53,9);
      auVar71._0_4_ = (int)auVar57._0_8_;
      auVar71._4_4_ = (int)auVar57._8_8_;
      auVar71._8_8_ = 0;
      auVar53 = vcvtdq2pd_avx(auVar71);
      auVar72._8_8_ = 0;
      auVar72._0_8_ = _UNK_005e46d8;
      auVar56 = vcmpsd_avx(auVar72,auVar57,2);
      auVar60._8_8_ = 0;
      auVar60._0_8_ = _UNK_005e4480;
      auVar60 = vcmpsd_avx(auVar57,auVar60,2);
      dVar48 = (double)(auVar60._0_8_ & auVar56._0_8_ & (ulong)(auVar53._0_8_ * _UNK_005e4580));
    }
    uVar40 = 8 - bVar28;
    uVar38 = (ulong)(uint)(1 << (uVar40 & 0x1f));
    lVar39 = png_calloc(param_1,uVar38 * 8);
    uVar45 = 0;
    *(long *)(param_1 + 0x248) = lVar39;
    do {
      uVar32 = png_malloc(param_1,0x200);
      *(undefined8 *)(lVar39 + uVar45 * 8) = uVar32;
      uVar45 = uVar45 + 1;
    } while (uVar38 != uVar45);
    uVar44 = 0;
    uVar41 = 0xff >> (uVar35 & 0x1f);
    iVar37 = 0;
    do {
      dVar49 = (double)(*(code *)PTR_pow_0058b738)
                                 ((double)((iVar37 * 0x101 & 0xffffU) + 0x80) / _UNK_005e46e0,dVar48
                                 );
      auVar66._0_8_ = _UNK_005e46e0 * dVar49 + _UNK_005e43c8;
      auVar66._8_56_ = extraout_var_01;
      auVar56 = vroundsd_avx(auVar66._0_16_,auVar66._0_16_,9);
      uVar34 = (int)auVar56._0_8_ & 0xffff;
      uVar34 = ((uVar34 << (0x10 - uVar35 & 0x1f)) - uVar34) + 0x8000;
      if (uVar44 <= uVar34 / 0xffff) {
        uVar30 = uVar34 / 0xffff + 1;
        uVar34 = uVar44;
        do {
          uVar43 = uVar34 + 1;
          *(short *)(*(long *)(lVar39 + (ulong)(uVar34 & uVar41) * 8) +
                    (ulong)(uVar34 >> (uVar40 & 0x1f)) * 2) = (short)(iVar37 * 0x101);
          uVar34 = uVar43;
          uVar44 = uVar30;
        } while (uVar30 != uVar43);
      }
      iVar37 = iVar37 + 1;
    } while (iVar37 != 0xff);
    uVar34 = 0x100 << (uVar40 & 0x1f);
    if (uVar44 < uVar34) {
      do {
        uVar30 = uVar44 + 1;
        *(undefined2 *)
         (*(long *)(lVar39 + (ulong)(uVar44 & uVar41) * 8) + (ulong)(uVar44 >> (uVar40 & 0x1f)) * 2)
             = 0xffff;
        uVar44 = uVar30;
      } while (uVar34 != uVar30);
    }
    goto code_r0x0015c606;
  }
  if (iVar37 < 1) {
    iVar37 = 100000;
  }
  else {
    if (*(int *)(param_1 + 0x438) != 0) {
      auVar56._8_8_ = 0;
      auVar56._0_8_ =
           (_UNK_005e4248 / (double)*(int *)(param_1 + 0x438)) / (double)iVar37 + _UNK_005e43c8;
      auVar56 = vroundsd_avx(auVar56,auVar56,9);
      dVar48 = auVar56._0_8_;
      if ((dVar48 <= _UNK_005e4480) && (_UNK_005e46d8 <= dVar48)) {
        iVar37 = (int)dVar48;
        goto code_r0x0015c5fe;
      }
    }
    iVar37 = 0;
  }
code_r0x0015c5fe:
  png_build_16bit_table(param_1,param_1 + 0x248,bVar28,iVar37);
code_r0x0015c606:
  if ((*(uint *)(param_1 + 0xcc) & 0x600080) == 0) {
    return;
  }
  auVar57._8_8_ = 0;
  auVar57._0_8_ = _UNK_005e43d8 / (double)*(int *)(param_1 + 0x438) + _UNK_005e43c8;
  auVar56 = vroundsd_avx(auVar57,auVar57,9);
  dVar48 = auVar56._0_8_;
  iVar37 = (int)dVar48;
  if (dVar48 < _UNK_005e46d8) {
    iVar37 = 0;
  }
  if (_UNK_005e4480 < dVar48) {
    iVar37 = 0;
  }
  png_build_16bit_table(param_1,param_1 + 0x268,uVar35,iVar37);
  if (*(int *)(param_1 + 0x23c) < 1) {
    iVar37 = *(int *)(param_1 + 0x438);
  }
  else {
    auVar58._8_8_ = 0;
    auVar58._0_8_ = _UNK_005e43d8 / (double)*(int *)(param_1 + 0x23c) + _UNK_005e43c8;
    auVar56 = vroundsd_avx(auVar58,auVar58,9);
    dVar48 = auVar56._0_8_;
    iVar37 = (int)dVar48;
    if (dVar48 < _UNK_005e46d8) {
      iVar37 = 0;
    }
    if (_UNK_005e4480 < dVar48) {
      iVar37 = 0;
    }
  }
  uVar40 = 8 - uVar35;
  uVar38 = (ulong)(uint)(1 << (uVar40 & 0x1f));
  uVar44 = ~(-1 << ((byte)(0x10 - bVar28) & 0x1f));
  iVar46 = 1 << ((byte)(0xf - bVar28) & 0x1f);
  dVar49 = _UNK_005e42f8 / (double)(int)uVar44;
  lVar39 = png_calloc(param_1,uVar38 * 8);
  dVar48 = (double)iVar37 * _UNK_005e4580;
  bVar47 = uVar35 == 0;
  *(long *)(param_1 + 0x260) = lVar39;
  puVar17 = PTR_pow_0058b738;
  uVar45 = 0;
  auVar69._0_8_ =
       CONCAT17(bVar47,CONCAT16(bVar47,CONCAT15(bVar47,CONCAT14(bVar47,CONCAT13(bVar47,CONCAT12(
                                                  bVar47,CONCAT11(bVar47,bVar47)))))));
  auVar69[8] = bVar47;
  auVar69[9] = bVar47;
  auVar69[10] = bVar47;
  auVar69[0xb] = bVar47;
  auVar69[0xc] = bVar47;
  auVar69[0xd] = bVar47;
  auVar69[0xe] = bVar47;
  auVar69[0xf] = bVar47;
  auVar59._4_4_ = iVar46;
  auVar59._0_4_ = iVar46;
  auVar59._8_4_ = iVar46;
  auVar59._12_4_ = iVar46;
  auVar56 = vpcmpeqd_avx(auVar59,auVar59);
  auVar60 = vpsllw_avx(auVar69 ^ auVar56,7);
  uVar6 = (ushort)(SUB161(auVar60 >> 7,0) & 1);
  uVar4 = uVar6 | (ushort)(SUB161(auVar60 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar60 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar60 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar60 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar60 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar60 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar60 >> 0x3f,0) & 1) << 7;
  uVar5 = uVar4 | (ushort)(SUB161(auVar60 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar60 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar60 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar60 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar60 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar60 >> 0x77,0) & 1) << 0xe;
  uVar35 = (uint)uVar5;
  auVar56 = vpunpckhbw_avx(auVar69,auVar69);
  auVar62 = vpmovzxwd_avx2(auVar56);
  auVar62 = vpslld_avx2(auVar62,0x1f);
  bVar27 = (byte)(uVar5 >> 8);
  bStack_1b4 = bVar27 >> 1 & 1;
  bStack_1b8 = bVar27 >> 2 & 1;
  bStack_1bc = bVar27 >> 3 & 1;
  bStack_1c0 = bVar27 >> 4 & 1;
  bStack_1c4 = bVar27 >> 5 & 1;
  do {
    lVar33 = png_malloc(param_1,0x200);
    iVar42 = (int)uVar45;
    *(long *)(lVar39 + uVar45 * 8) = lVar33;
    if (iVar37 - 95000U < 0x2711) {
      auVar12._4_4_ = uVar40;
      auVar12._0_4_ = uVar40;
      auVar12._8_4_ = uVar40;
      auVar12._12_4_ = uVar40;
      auVar12._16_4_ = uVar40;
      auVar12._20_4_ = uVar40;
      auVar12._24_4_ = uVar40;
      auVar12._28_4_ = uVar40;
      auVar63._4_4_ = iVar42;
      auVar63._0_4_ = iVar42;
      auVar63._8_4_ = iVar42;
      auVar63._12_4_ = iVar42;
      auVar63._16_4_ = iVar42;
      auVar63._20_4_ = iVar42;
      auVar63._24_4_ = iVar42;
      auVar63._28_4_ = iVar42;
      lVar36 = 0;
      auVar73 = _UNK_005e1360;
      auVar70 = _UNK_005e0980;
      do {
        iVar26 = _UNK_005e4a38;
        auVar74 = vpsllvd_avx2(auVar73,auVar12);
        auVar2._0_4_ = auVar74._0_4_ + iVar42;
        auVar2._4_4_ = auVar74._4_4_ + iVar42;
        auVar2._8_4_ = auVar74._8_4_ + iVar42;
        auVar2._12_4_ = auVar74._12_4_ + iVar42;
        auVar2._16_4_ = auVar74._16_4_ + iVar42;
        auVar2._20_4_ = auVar74._20_4_ + iVar42;
        auVar2._24_4_ = auVar74._24_4_ + iVar42;
        auVar2._28_4_ = auVar74._28_4_ + iVar42;
        auVar74 = vpslld_avx2(auVar2,0x10);
        auVar74 = vpsubd_avx2(auVar74,auVar2);
        iVar75 = auVar74._16_4_;
        iVar76 = auVar74._20_4_;
        iVar77 = auVar74._24_4_;
        iVar78 = auVar74._28_4_;
        cStack_198 = (char)((uVar35 & 2) >> 1);
        cStack_19c = (char)((uVar5 & 4) >> 2);
        cStack_1a0 = (char)((uVar5 & 8) >> 3);
        if (uVar6 != 0) {
          auVar74 = ZEXT432((uint)(auVar74._0_4_ + iVar46) / uVar44);
        }
        if (cStack_198 != '\0') {
          auVar74 = vpblendd_avx2(auVar74,ZEXT1632(auVar74._0_16_),0xf);
        }
        if (cStack_19c != '\0') {
          auVar74 = vpblendd_avx2(auVar74,ZEXT1632(auVar74._0_16_),0xf);
        }
        if (cStack_1a0 != '\0') {
          auVar74 = vpblendd_avx2(auVar74,ZEXT1632(auVar74._0_16_),0xf);
        }
        cStack_1a4 = (char)((uVar35 & 0x10) >> 4);
        cStack_1a8 = (char)((uVar35 & 0x20) >> 5);
        cStack_1ac = (char)((uVar35 & 0x40) >> 6);
        if (cStack_1a4 != '\0') {
          uVar41 = (uint)(iVar75 + iVar46) / uVar44;
          auVar80._4_4_ = uVar41;
          auVar80._0_4_ = uVar41;
          auVar80._8_4_ = uVar41;
          auVar80._12_4_ = uVar41;
          auVar80._16_4_ = uVar41;
          auVar80._20_4_ = uVar41;
          auVar80._24_4_ = uVar41;
          auVar80._28_4_ = uVar41;
          auVar74 = vpblendd_avx2(auVar74,auVar80,0x10);
        }
        if (cStack_1a8 != '\0') {
          uVar41 = (uint)(iVar76 + iVar46) / uVar44;
          auVar82._4_4_ = uVar41;
          auVar82._0_4_ = uVar41;
          auVar82._8_4_ = uVar41;
          auVar82._12_4_ = uVar41;
          auVar82._16_4_ = uVar41;
          auVar82._20_4_ = uVar41;
          auVar82._24_4_ = uVar41;
          auVar82._28_4_ = uVar41;
          auVar74 = vpblendd_avx2(auVar74,auVar82,0x20);
        }
        if (cStack_1ac != '\0') {
          uVar41 = (uint)(iVar77 + iVar46) / uVar44;
          auVar81._4_4_ = uVar41;
          auVar81._0_4_ = uVar41;
          auVar81._8_4_ = uVar41;
          auVar81._12_4_ = uVar41;
          auVar81._16_4_ = uVar41;
          auVar81._20_4_ = uVar41;
          auVar81._24_4_ = uVar41;
          auVar81._28_4_ = uVar41;
          auVar74 = vpblendd_avx2(auVar74,auVar81,0x40);
        }
        if ((char)uVar4 < '\0') {
          uVar41 = (uint)(iVar78 + iVar46) / uVar44;
          auVar79._4_4_ = uVar41;
          auVar79._0_4_ = uVar41;
          auVar79._8_4_ = uVar41;
          auVar79._12_4_ = uVar41;
          auVar79._16_4_ = uVar41;
          auVar79._20_4_ = uVar41;
          auVar79._24_4_ = uVar41;
          auVar79._28_4_ = uVar41;
          auVar74 = vpblendd_avx2(auVar74,auVar79,0x80);
        }
        auVar80 = vpsllvd_avx2(auVar70,auVar12);
        auVar8._0_4_ = auVar80._0_4_ + iVar42;
        auVar8._4_4_ = auVar80._4_4_ + iVar42;
        auVar8._8_4_ = auVar80._8_4_ + iVar42;
        auVar8._12_4_ = auVar80._12_4_ + iVar42;
        auVar8._16_4_ = auVar80._16_4_ + iVar42;
        auVar8._20_4_ = auVar80._20_4_ + iVar42;
        auVar8._24_4_ = auVar80._24_4_ + iVar42;
        auVar8._28_4_ = auVar80._28_4_ + iVar42;
        auVar80 = vpslld_avx2(auVar8,0x10);
        auVar80 = vpsubd_avx2(auVar80,auVar8);
        iVar75 = auVar80._16_4_;
        iVar76 = auVar80._20_4_;
        iVar77 = auVar80._24_4_;
        iVar78 = auVar80._28_4_;
        if ((SUB161(auVar60 >> 0x47,0) & 1) != 0) {
          auVar80 = vpblendd_avx2(auVar63,ZEXT432((uint)(auVar80._0_4_ + iVar46) / uVar44),1);
        }
        if (bStack_1b4 != 0) {
          auVar80 = vpblendd_avx2(auVar80,ZEXT1632(auVar80._0_16_),0xf);
        }
        if (bStack_1b8 != 0) {
          auVar80 = vpblendd_avx2(auVar80,ZEXT1632(auVar80._0_16_),0xf);
        }
        if (bStack_1bc != 0) {
          auVar80 = vpblendd_avx2(auVar80,ZEXT1632(auVar80._0_16_),0xf);
        }
        if (bStack_1c0 != 0) {
          uVar41 = (uint)(iVar75 + iVar46) / uVar44;
          auVar84._4_4_ = uVar41;
          auVar84._0_4_ = uVar41;
          auVar84._8_4_ = uVar41;
          auVar84._12_4_ = uVar41;
          auVar84._16_4_ = uVar41;
          auVar84._20_4_ = uVar41;
          auVar84._24_4_ = uVar41;
          auVar84._28_4_ = uVar41;
          auVar80 = vpblendd_avx2(auVar80,auVar84,0x10);
        }
        if (bStack_1c4 != 0) {
          uVar41 = (uint)(iVar76 + iVar46) / uVar44;
          auVar85._4_4_ = uVar41;
          auVar85._0_4_ = uVar41;
          auVar85._8_4_ = uVar41;
          auVar85._12_4_ = uVar41;
          auVar85._16_4_ = uVar41;
          auVar85._20_4_ = uVar41;
          auVar85._24_4_ = uVar41;
          auVar85._28_4_ = uVar41;
          auVar80 = vpblendd_avx2(auVar80,auVar85,0x20);
        }
        if (bVar27 >> 6 != 0) {
          uVar41 = (uint)(iVar77 + iVar46) / uVar44;
          auVar86._4_4_ = uVar41;
          auVar86._0_4_ = uVar41;
          auVar86._8_4_ = uVar41;
          auVar86._12_4_ = uVar41;
          auVar86._16_4_ = uVar41;
          auVar86._20_4_ = uVar41;
          auVar86._24_4_ = uVar41;
          auVar86._28_4_ = uVar41;
          auVar80 = vpblendd_avx2(auVar80,auVar86,0x40);
        }
        if (auVar60[0xf] < '\0') {
          uVar41 = (uint)(iVar78 + iVar46) / uVar44;
          auVar83._4_4_ = uVar41;
          auVar83._0_4_ = uVar41;
          auVar83._8_4_ = uVar41;
          auVar83._12_4_ = uVar41;
          auVar83._16_4_ = uVar41;
          auVar83._20_4_ = uVar41;
          auVar83._24_4_ = uVar41;
          auVar83._28_4_ = uVar41;
          auVar80 = vpblendd_avx2(auVar80,auVar83,0x80);
        }
        auVar1._8_8_ = 0;
        auVar1._0_8_ = auVar69._0_8_;
        auVar82 = vpmovzxbd_avx2(auVar1);
        auVar82 = vpslld_avx2(auVar82,0x1f);
        auVar2 = vblendvps_avx(auVar74,auVar2,auVar82);
        auVar74 = vblendvps_avx(auVar80,auVar8,auVar62);
        auVar2 = vpblendw_avx2(auVar2,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar74 = vpblendw_avx2(auVar74,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar2 = vpackusdw_avx2(auVar2,auVar74);
        auVar2 = vpermq_avx2(auVar2,0xd8);
        *(undefined1 (*) [32])(lVar33 + lVar36 * 2) = auVar2;
        lVar36 = lVar36 + 0x10;
        auVar74._0_4_ = auVar73._0_4_ + iVar26;
        auVar74._4_4_ = auVar73._4_4_ + iVar26;
        auVar74._8_4_ = auVar73._8_4_ + iVar26;
        auVar74._12_4_ = auVar73._12_4_ + iVar26;
        auVar74._16_4_ = auVar73._16_4_ + iVar26;
        auVar74._20_4_ = auVar73._20_4_ + iVar26;
        auVar74._24_4_ = auVar73._24_4_ + iVar26;
        auVar74._28_4_ = auVar73._28_4_ + iVar26;
        auVar7._0_4_ = auVar70._0_4_ + iVar26;
        auVar7._4_4_ = auVar70._4_4_ + iVar26;
        auVar7._8_4_ = auVar70._8_4_ + iVar26;
        auVar7._12_4_ = auVar70._12_4_ + iVar26;
        auVar7._16_4_ = auVar70._16_4_ + iVar26;
        auVar7._20_4_ = auVar70._20_4_ + iVar26;
        auVar7._24_4_ = auVar70._24_4_ + iVar26;
        auVar7._28_4_ = auVar70._28_4_ + iVar26;
        auVar73 = auVar74;
        auVar70 = auVar7;
      } while (lVar36 != 0x100);
    }
    else {
      lVar36 = 0;
      uVar32 = _UNK_005b08e0;
      uVar50 = _UNK_005b08e8;
      do {
        auVar16._4_4_ = uVar40;
        auVar16._0_4_ = uVar40;
        auVar16._8_4_ = uVar40;
        auVar16._12_4_ = uVar40;
        iStack_190 = (int)uVar32;
        iStack_18c = (int)((ulong)uVar32 >> 0x20);
        iStack_188 = (int)uVar50;
        iStack_184 = (int)((ulong)uVar50 >> 0x20);
        auVar70._8_8_ = _UNK_005e4178;
        auVar70._0_8_ = _UNK_005e4178;
        auVar70._16_8_ = _UNK_005e4178;
        auVar70._24_8_ = _UNK_005e4178;
        auVar9._8_4_ = iStack_188;
        auVar9._0_8_ = uVar32;
        auVar9._12_4_ = iStack_184;
        auVar56 = vpsllvd_avx2(auVar9,auVar16);
        auVar3._0_4_ = auVar56._0_4_ + iVar42;
        auVar3._4_4_ = auVar56._4_4_ + iVar42;
        auVar3._8_4_ = auVar56._8_4_ + iVar42;
        auVar3._12_4_ = auVar56._12_4_ + iVar42;
        auVar73 = vpmovzxdq_avx2(auVar3);
        auVar73 = vpor_avx2(auVar73,auVar70);
        auVar73 = vsubpd_avx(auVar73,auVar70);
        uVar32 = (*(code *)puVar17)();
        auVar10._8_8_ = auVar73._8_8_ * dVar49;
        auVar10._0_8_ = auVar73._0_8_ * dVar49;
        auVar56 = vpermilpd_avx(auVar10,1);
        uVar50 = (*(code *)puVar17)(auVar56._0_8_,dVar48);
        uVar51 = (*(code *)puVar17)();
        auVar13._8_8_ = auVar73._24_8_ * dVar49;
        auVar13._0_8_ = auVar73._16_8_ * dVar49;
        auVar56 = vpermilpd_avx(auVar13,1);
        auVar68._0_8_ = (*(code *)puVar17)(auVar56._0_8_,dVar48);
        auVar68._8_56_ = extraout_var_03;
        auVar11._8_8_ = extraout_XMM0_Qb_01;
        auVar11._0_8_ = uVar51;
        auVar56 = vunpcklpd_avx(auVar11,auVar68._0_16_);
        auVar15._8_8_ = extraout_XMM0_Qb;
        auVar15._0_8_ = uVar32;
        auVar14._8_8_ = extraout_XMM0_Qb_00;
        auVar14._0_8_ = uVar50;
        auVar53 = vunpcklpd_avx(auVar15,auVar14);
        auVar73._0_8_ = auVar53._0_8_ * _UNK_005e46e0 + _UNK_005e43c8;
        auVar73._8_8_ = auVar53._8_8_ * _UNK_005e46e0 + _UNK_005e43c8;
        auVar73._16_8_ = auVar56._0_8_ * _UNK_005e46e0 + _UNK_005e43c8;
        auVar73._24_8_ = auVar56._8_8_ * _UNK_005e46e0 + _UNK_005e43c8;
        auVar73 = vroundpd_avx(auVar73,9);
        auVar61._0_4_ = (int)auVar73._0_8_;
        auVar61._4_4_ = (int)auVar73._8_8_;
        auVar61._8_4_ = (int)auVar73._16_8_;
        auVar61._12_4_ = (int)auVar73._24_8_;
        auVar56 = vpackusdw_avx(auVar61,auVar61);
        *(long *)(lVar33 + lVar36 * 2) = auVar56._0_8_;
        lVar36 = lVar36 + 4;
        uVar32 = CONCAT44(iStack_18c + _UNK_005e4868,iStack_190 + _UNK_005e4868);
        uVar50 = CONCAT44(iStack_184 + _UNK_005e4868,iStack_188 + _UNK_005e4868);
      } while (lVar36 != 0x100);
    }
    uVar45 = uVar45 + 1;
  } while (uVar45 != uVar38);
  return;
}

