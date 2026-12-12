/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong av_crc(int *param_1,uint param_2,undefined1 (*param_3) [16],ulong param_4)

{
  ulong uVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 (*pauVar87) [16];
  ulong uVar88;
  undefined1 auVar89 [16];
  undefined1 *puVar90;
  ulong uVar91;
  ulong uVar92;
  ulong uVar93;
  uint uVar94;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 in_ZMM5 [64];
  undefined1 auVar100 [16];
  undefined8 uStack_20;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [14];
  undefined1 auVar97 [16];
  
  auVar99 = in_ZMM5._0_16_;
  if (*param_1 == 0) {
    pauVar2 = (undefined1 (*) [16])(*param_3 + param_4);
    if (param_1[0x100] == 0) {
      pauVar87 = param_3;
      if (param_4 != 0 && ((ulong)param_3 & 3) != 0) {
        do {
          puVar90 = *param_3;
          param_3 = (undefined1 (*) [16])(*param_3 + 1);
          param_2 = param_2 >> 8 ^ param_1[(uint)(byte)*puVar90 ^ param_2 & 0xff];
          if (((ulong)(*pauVar87 + 1) & 3) == 0) break;
          pauVar87 = (undefined1 (*) [16])(*pauVar87 + 1);
        } while (param_3 < pauVar2);
      }
      if (param_3 < (undefined1 (*) [16])(pauVar2[-1] + 0xd)) {
        do {
          param_2 = param_2 ^ *(uint *)*param_3;
          param_3 = (undefined1 (*) [16])(*param_3 + 4);
          param_2 = param_1[(ulong)(param_2 >> 8 & 0xff) + 0x200] ^
                    param_1[(ulong)(param_2 & 0xff) + 0x300] ^
                    param_1[(ulong)(param_2 >> 0x10 & 0xff) + 0x100] ^ param_1[param_2 >> 0x18];
          uVar91 = (ulong)param_2;
        } while (param_3 < (undefined1 (*) [16])(pauVar2[-1] + 0xd));
      }
      else {
        uVar91 = (ulong)param_2;
      }
    }
    else {
      uVar91 = (ulong)param_2;
    }
    for (; param_3 < pauVar2; param_3 = (undefined1 (*) [16])(*param_3 + 1)) {
      uVar91 = (ulong)((uint)(uVar91 >> 8) ^
                      param_1[(uint)(byte)(*param_3)[0] ^ (uint)uVar91 & 0xff]);
    }
    return uVar91;
  }
  if (*param_1 != 1) {
    if (param_4 < 0x40) {
      if (0xf < param_4) {
        auVar98 = *param_3 ^ ZEXT416(param_2);
        uVar92 = 0x10;
        uVar91 = *(ulong *)(param_1 + 5);
        uVar88 = *(ulong *)(param_1 + 7);
        goto code_r0x004fd65a;
      }
      _auStack_18 = (undefined1  [16])0x0;
      if (param_4 < 8) {
        if (param_4 < 4) {
          if (param_4 < 2) {
            if (param_4 != 0) {
              stack0xffffffffffffffe9 = SUB1615((undefined1  [16])0x0,1);
              auStack_18[0] = (*param_3)[0];
            }
          }
          else {
            auStack_16 = SUB1614((undefined1  [16])0x0,2);
            auStack_18 = (undefined1  [2])*(undefined2 *)*param_3;
            *(undefined2 *)(auStack_18 + (param_4 - 2)) =
                 *(undefined2 *)(param_3[-1] + param_4 + 0xe);
          }
        }
        else {
          auStack_16._2_12_ = SUB1612((undefined1  [16])0x0,4);
          _auStack_18 = *(undefined4 *)*param_3;
          *(undefined4 *)(auStack_18 + (param_4 - 4)) = *(undefined4 *)(param_3[-1] + param_4 + 0xc)
          ;
        }
      }
      else {
        auStack_16._6_8_ = 0;
        _auStack_18 = *(ulong *)*param_3;
        *(undefined8 *)((long)&uStack_20 + param_4) = *(undefined8 *)(param_3[-1] + param_4 + 8);
      }
      _auStack_18 = _auStack_18 ^ ZEXT416(param_2);
      if (param_4 < 5) {
        auVar99 = vpshufb_avx(_auStack_18,*(undefined1 (*) [16])(&UNK_00f20638 + param_4));
        goto code_r0x004fd709;
      }
      auVar98 = vpshufb_avx(_auStack_18,*(undefined1 (*) [16])(&UNK_00f20630 + param_4));
    }
    else {
      auVar99 = param_3[1];
      auVar98 = param_3[2];
      auVar96 = param_3[3];
      auVar95 = *param_3 ^ ZEXT416(param_2);
      uVar92 = 0x40;
      if (0x7f < param_4) {
        uVar91 = *(ulong *)(param_1 + 1);
        uVar88 = *(ulong *)(param_1 + 3);
        uVar93 = uVar92;
        do {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = auVar95._8_8_;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar91;
          auVar3 = (undefined1  [16])0x0;
          for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
            if ((auVar4 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
              auVar3 = auVar3 ^ auVar5 << uVar94;
            }
          }
          auVar6._8_8_ = 0;
          auVar6._0_8_ = auVar95._0_8_;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = uVar88;
          auVar95 = (undefined1  [16])0x0;
          for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
            if ((auVar6 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
              auVar95 = auVar95 ^ auVar7 << uVar94;
            }
          }
          auVar95 = auVar95 ^ auVar3 ^ *(undefined1 (*) [16])(*param_3 + uVar93);
          auVar23._8_8_ = 0;
          auVar23._0_8_ = auVar99._8_8_;
          auVar39._8_8_ = 0;
          auVar39._0_8_ = uVar91;
          auVar3 = (undefined1  [16])0x0;
          for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
            if ((auVar23 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
              auVar3 = auVar3 ^ auVar39 << uVar94;
            }
          }
          auVar56._8_8_ = 0;
          auVar56._0_8_ = auVar99._0_8_;
          auVar74._8_8_ = 0;
          auVar74._0_8_ = uVar88;
          auVar99 = (undefined1  [16])0x0;
          for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
            if ((auVar56 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
              auVar99 = auVar99 ^ auVar74 << uVar94;
            }
          }
          auVar99 = auVar99 ^ auVar3 ^ *(undefined1 (*) [16])(param_3[1] + uVar93);
          auVar24._8_8_ = 0;
          auVar24._0_8_ = auVar98._8_8_;
          auVar40._8_8_ = 0;
          auVar40._0_8_ = uVar91;
          auVar3 = (undefined1  [16])0x0;
          for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
            if ((auVar24 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
              auVar3 = auVar3 ^ auVar40 << uVar94;
            }
          }
          auVar57._8_8_ = 0;
          auVar57._0_8_ = auVar98._0_8_;
          auVar75._8_8_ = 0;
          auVar75._0_8_ = uVar88;
          auVar98 = (undefined1  [16])0x0;
          for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
            if ((auVar57 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
              auVar98 = auVar98 ^ auVar75 << uVar94;
            }
          }
          auVar98 = auVar98 ^ *(undefined1 (*) [16])(param_3[2] + uVar93) ^ auVar3;
          auVar25._8_8_ = 0;
          auVar25._0_8_ = auVar96._8_8_;
          auVar41._8_8_ = 0;
          auVar41._0_8_ = uVar91;
          auVar3 = (undefined1  [16])0x0;
          for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
            if ((auVar25 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
              auVar3 = auVar3 ^ auVar41 << uVar94;
            }
          }
          auVar58._8_8_ = 0;
          auVar58._0_8_ = auVar96._0_8_;
          auVar76._8_8_ = 0;
          auVar76._0_8_ = uVar88;
          auVar96 = (undefined1  [16])0x0;
          for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
            if ((auVar58 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
              auVar96 = auVar96 ^ auVar76 << uVar94;
            }
          }
          auVar96 = auVar96 ^ *(undefined1 (*) [16])(param_3[3] + uVar93) ^ auVar3;
          uVar92 = uVar93 + 0x40;
          uVar1 = uVar93 + 0x80;
          uVar93 = uVar92;
        } while (uVar1 <= param_4);
      }
      uVar91 = *(ulong *)(param_1 + 5);
      uVar88 = *(ulong *)(param_1 + 7);
      auVar26._8_8_ = 0;
      auVar26._0_8_ = auVar95._8_8_;
      auVar42._8_8_ = 0;
      auVar42._0_8_ = uVar91;
      auVar3 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar26 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar3 = auVar3 ^ auVar42 << uVar94;
        }
      }
      auVar59._8_8_ = 0;
      auVar59._0_8_ = auVar95._0_8_;
      auVar77._8_8_ = 0;
      auVar77._0_8_ = uVar88;
      auVar95 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar59 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar95 = auVar95 ^ auVar77 << uVar94;
        }
      }
      auVar95 = auVar95 ^ auVar3 ^ auVar99;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auVar95._8_8_;
      auVar43._8_8_ = 0;
      auVar43._0_8_ = uVar91;
      auVar99 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar3 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar99 = auVar99 ^ auVar43 << uVar94;
        }
      }
      auVar60._8_8_ = 0;
      auVar60._0_8_ = auVar95._0_8_;
      auVar78._8_8_ = 0;
      auVar78._0_8_ = uVar88;
      auVar95 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar60 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar95 = auVar95 ^ auVar78 << uVar94;
        }
      }
      auVar95 = auVar95 ^ auVar99 ^ auVar98;
      auVar98._8_8_ = 0;
      auVar98._0_8_ = auVar95._8_8_;
      auVar44._8_8_ = 0;
      auVar44._0_8_ = uVar91;
      auVar99 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar98 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar99 = auVar99 ^ auVar44 << uVar94;
        }
      }
      auVar99 = auVar99 ^ auVar96;
      auVar96._8_8_ = 0;
      auVar96._0_8_ = auVar95._0_8_;
      auVar95._8_8_ = 0;
      auVar95._0_8_ = uVar88;
      auVar98 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar96 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar98 = auVar98 ^ auVar95 << uVar94;
        }
      }
      auVar98 = auVar98 ^ auVar99;
code_r0x004fd65a:
      uVar93 = uVar92 + 0x10;
      while (uVar93 <= param_4) {
        auVar27._8_8_ = 0;
        auVar27._0_8_ = auVar98._8_8_;
        auVar45._8_8_ = 0;
        auVar45._0_8_ = uVar91;
        auVar99 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar27 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar99 = auVar99 ^ auVar45 << uVar94;
          }
        }
        auVar99 = auVar99 ^ *(undefined1 (*) [16])(*param_3 + uVar92);
        auVar61._8_8_ = 0;
        auVar61._0_8_ = auVar98._0_8_;
        auVar79._8_8_ = 0;
        auVar79._0_8_ = uVar88;
        auVar98 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar61 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar98 = auVar98 ^ auVar79 << uVar94;
          }
        }
        auVar98 = auVar98 ^ auVar99;
        uVar93 = uVar92 + 0x20;
        uVar92 = uVar92 + 0x10;
      }
      if (uVar92 < param_4) {
        auVar96 = *(undefined1 (*) [16])(&UNK_00f20630 + (param_4 & 0xf));
        auVar99 = vpcmpeqd_avx(auVar99,auVar99);
        auVar99 = vpshufb_avx(auVar98,auVar99 ^ auVar96);
        auVar99 = vpblendvb_avx(*(undefined1 (*) [16])(param_3[-1] + param_4),auVar99,auVar96);
        auVar98 = vpshufb_avx(auVar98,auVar96);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = auVar98._8_8_;
        auVar46._8_8_ = 0;
        auVar46._0_8_ = uVar91;
        auVar96 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar28 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar96 = auVar96 ^ auVar46 << uVar94;
          }
        }
        auVar62._8_8_ = 0;
        auVar62._0_8_ = auVar98._0_8_;
        auVar80._8_8_ = 0;
        auVar80._0_8_ = uVar88;
        auVar98 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar62 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar98 = auVar98 ^ auVar80 << uVar94;
          }
        }
        auVar98 = auVar98 ^ auVar96 ^ auVar99;
      }
    }
    auVar99._8_8_ = 0;
    auVar99._0_8_ = auVar98._0_8_;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = *(ulong *)(param_1 + 9);
    auVar96 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar99 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar96 = auVar96 ^ auVar11 << uVar94;
      }
    }
    auVar98 = vpsrldq_avx(auVar98,8);
    auVar99 = vpsllq_avx(auVar96 ^ auVar98,0x20);
    auVar63._8_8_ = 0;
    auVar63._0_8_ = auVar99._0_8_;
    auVar81._8_8_ = 0;
    auVar81._0_8_ = *(ulong *)(param_1 + 0xb);
    auVar99 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar63 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar99 = auVar99 ^ auVar81 << uVar94;
      }
    }
    auVar99 = auVar96 ^ auVar98 ^ auVar99;
code_r0x004fd709:
    auVar99 = vpblendw_avx((undefined1  [16])0x0,auVar99,0xfc);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = auVar99._0_8_;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = *(ulong *)(param_1 + 0xd);
    auVar98 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar9 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar98 = auVar98 ^ auVar12 << uVar94;
      }
    }
    auVar64._8_8_ = 0;
    auVar64._0_8_ = SUB168(auVar98 ^ auVar99,0);
    auVar82._8_8_ = 0;
    auVar82._0_8_ = *(ulong *)(param_1 + 0xf);
    auVar98 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar64 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar98 = auVar98 ^ auVar82 << uVar94;
      }
    }
    return (ulong)(auVar99._8_4_ ^ auVar98._8_4_);
  }
  auVar89._8_8_ = _UNK_00f20628;
  auVar89._0_8_ = _UNK_00f20620;
  if (param_4 < 0x40) {
    if (0xf < param_4) {
      auVar98 = vpshufb_avx(*param_3 ^ ZEXT416(param_2),auVar89);
      uVar92 = 0x10;
      uVar91 = *(ulong *)(param_1 + 5);
      uVar88 = *(ulong *)(param_1 + 7);
      goto code_r0x004fd38a;
    }
    _auStack_18 = (undefined1  [16])0x0;
    if (param_4 < 8) {
      if (param_4 < 4) {
        if (param_4 < 2) {
          if (param_4 != 0) {
            stack0xffffffffffffffe9 = SUB1615((undefined1  [16])0x0,1);
            auStack_18[0] = (*param_3)[0];
          }
        }
        else {
          auStack_16 = SUB1614((undefined1  [16])0x0,2);
          auStack_18 = (undefined1  [2])*(undefined2 *)*param_3;
          *(undefined2 *)(auStack_18 + (param_4 - 2)) = *(undefined2 *)(param_3[-1] + param_4 + 0xe)
          ;
        }
      }
      else {
        auStack_16._2_12_ = SUB1612((undefined1  [16])0x0,4);
        _auStack_18 = *(undefined4 *)*param_3;
        *(undefined4 *)(auStack_18 + (param_4 - 4)) = *(undefined4 *)(param_3[-1] + param_4 + 0xc);
      }
    }
    else {
      auStack_16._6_8_ = 0;
      _auStack_18 = *(ulong *)*param_3;
      *(undefined8 *)((long)&uStack_20 + param_4) = *(undefined8 *)(param_3[-1] + param_4 + 8);
    }
    _auStack_18 = _auStack_18 ^ ZEXT416(param_2);
    if (param_4 < 5) {
      auVar99 = vpshufb_avx(_auStack_18,*(undefined1 (*) [16])(&UNK_00f2063c + param_4));
      auVar100._8_8_ = 0;
      auVar100._0_8_ = _UNK_00f20628;
      auVar99 = vpshufb_avx(auVar99,auVar100);
      uVar91 = auVar99._0_8_;
      goto code_r0x004fd448;
    }
    auVar99 = vpshufb_avx(_auStack_18,*(undefined1 (*) [16])(&UNK_00f20630 + param_4));
    auVar98 = vpshufb_avx(auVar99,auVar89);
  }
  else {
    auVar98 = vpshufb_avx(param_3[3],auVar89);
    auVar99 = vpshufb_avx(*param_3 ^ ZEXT416(param_2),auVar89);
    auVar96 = vpshufb_avx(param_3[2],auVar89);
    auVar95 = vpshufb_avx(param_3[1],auVar89);
    uVar92 = 0x40;
    if (0x7f < param_4) {
      uVar91 = *(ulong *)(param_1 + 1);
      uVar88 = *(ulong *)(param_1 + 3);
      uVar93 = uVar92;
      do {
        auVar3 = vpshufb_avx(*(undefined1 (*) [16])(*param_3 + uVar93),auVar89);
        auVar4 = vpshufb_avx(*(undefined1 (*) [16])(param_3[1] + uVar93),auVar89);
        auVar5 = vpshufb_avx(*(undefined1 (*) [16])(param_3[2] + uVar93),auVar89);
        auVar6 = vpshufb_avx(*(undefined1 (*) [16])(param_3[3] + uVar93),auVar89);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = auVar99._8_8_;
        auVar29._8_8_ = 0;
        auVar29._0_8_ = uVar91;
        auVar7 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar13 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar7 = auVar7 ^ auVar29 << uVar94;
          }
        }
        auVar47._8_8_ = 0;
        auVar47._0_8_ = auVar99._0_8_;
        auVar65._8_8_ = 0;
        auVar65._0_8_ = uVar88;
        auVar99 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar47 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar99 = auVar99 ^ auVar65 << uVar94;
          }
        }
        auVar99 = auVar99 ^ auVar7 ^ auVar3;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = auVar95._8_8_;
        auVar30._8_8_ = 0;
        auVar30._0_8_ = uVar91;
        auVar3 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar14 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar3 = auVar3 ^ auVar30 << uVar94;
          }
        }
        auVar48._8_8_ = 0;
        auVar48._0_8_ = auVar95._0_8_;
        auVar66._8_8_ = 0;
        auVar66._0_8_ = uVar88;
        auVar95 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar48 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar95 = auVar95 ^ auVar66 << uVar94;
          }
        }
        auVar95 = auVar95 ^ auVar3 ^ auVar4;
        auVar15._8_8_ = 0;
        auVar15._0_8_ = auVar96._8_8_;
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar91;
        auVar3 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar15 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar3 = auVar3 ^ auVar31 << uVar94;
          }
        }
        auVar49._8_8_ = 0;
        auVar49._0_8_ = auVar96._0_8_;
        auVar67._8_8_ = 0;
        auVar67._0_8_ = uVar88;
        auVar96 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar49 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar96 = auVar96 ^ auVar67 << uVar94;
          }
        }
        auVar96 = auVar96 ^ auVar5 ^ auVar3;
        auVar16._8_8_ = 0;
        auVar16._0_8_ = auVar98._8_8_;
        auVar32._8_8_ = 0;
        auVar32._0_8_ = uVar91;
        auVar3 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar16 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar3 = auVar3 ^ auVar32 << uVar94;
          }
        }
        auVar50._8_8_ = 0;
        auVar50._0_8_ = auVar98._0_8_;
        auVar68._8_8_ = 0;
        auVar68._0_8_ = uVar88;
        auVar98 = (undefined1  [16])0x0;
        for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
          if ((auVar50 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
            auVar98 = auVar98 ^ auVar68 << uVar94;
          }
        }
        auVar98 = auVar98 ^ auVar6 ^ auVar3;
        uVar92 = uVar93 + 0x40;
        uVar1 = uVar93 + 0x80;
        uVar93 = uVar92;
      } while (uVar1 <= param_4);
    }
    uVar91 = *(ulong *)(param_1 + 5);
    uVar88 = *(ulong *)(param_1 + 7);
    auVar17._8_8_ = 0;
    auVar17._0_8_ = auVar99._8_8_;
    auVar33._8_8_ = 0;
    auVar33._0_8_ = uVar91;
    auVar3 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar17 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar3 = auVar3 ^ auVar33 << uVar94;
      }
    }
    auVar51._8_8_ = 0;
    auVar51._0_8_ = auVar99._0_8_;
    auVar69._8_8_ = 0;
    auVar69._0_8_ = uVar88;
    auVar99 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar51 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar99 = auVar99 ^ auVar69 << uVar94;
      }
    }
    auVar99 = auVar99 ^ auVar3 ^ auVar95;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = auVar99._8_8_;
    auVar34._8_8_ = 0;
    auVar34._0_8_ = uVar91;
    auVar95 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar18 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar95 = auVar95 ^ auVar34 << uVar94;
      }
    }
    auVar52._8_8_ = 0;
    auVar52._0_8_ = auVar99._0_8_;
    auVar70._8_8_ = 0;
    auVar70._0_8_ = uVar88;
    auVar3 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar52 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar3 = auVar3 ^ auVar70 << uVar94;
      }
    }
    auVar3 = auVar3 ^ auVar95 ^ auVar96;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = auVar3._8_8_;
    auVar35._8_8_ = 0;
    auVar35._0_8_ = uVar91;
    auVar99 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar19 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar99 = auVar99 ^ auVar35 << uVar94;
      }
    }
    auVar99 = auVar99 ^ auVar98;
    auVar53._8_8_ = 0;
    auVar53._0_8_ = auVar3._0_8_;
    auVar71._8_8_ = 0;
    auVar71._0_8_ = uVar88;
    auVar98 = (undefined1  [16])0x0;
    for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
      if ((auVar53 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
        auVar98 = auVar98 ^ auVar71 << uVar94;
      }
    }
    auVar98 = auVar98 ^ auVar99;
code_r0x004fd38a:
    uVar93 = uVar92 + 0x10;
    while (uVar93 <= param_4) {
      auVar96 = vpshufb_avx(*(undefined1 (*) [16])(*param_3 + uVar92),auVar89);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = auVar98._8_8_;
      auVar36._8_8_ = 0;
      auVar36._0_8_ = uVar91;
      auVar99 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar20 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar99 = auVar99 ^ auVar36 << uVar94;
        }
      }
      auVar99 = auVar99 ^ auVar96;
      auVar54._8_8_ = 0;
      auVar54._0_8_ = auVar98._0_8_;
      auVar72._8_8_ = 0;
      auVar72._0_8_ = uVar88;
      auVar98 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar54 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar98 = auVar98 ^ auVar72 << uVar94;
        }
      }
      auVar98 = auVar98 ^ auVar99;
      uVar93 = uVar92 + 0x20;
      uVar92 = uVar92 + 0x10;
    }
    if (uVar92 < param_4) {
      auVar96 = *(undefined1 (*) [16])(&UNK_00f20630 + (param_4 & 0xf));
      auVar98 = vpshufb_avx(auVar98,auVar89);
      auVar99 = vpcmpeqd_avx(auVar99,auVar99);
      auVar99 = vpshufb_avx(auVar98,auVar99 ^ auVar96);
      auVar99 = vpblendvb_avx(*(undefined1 (*) [16])(param_3[-1] + param_4),auVar99,auVar96);
      auVar98 = vpshufb_avx(auVar98,auVar96);
      auVar98 = vpshufb_avx(auVar98,auVar89);
      auVar99 = vpshufb_avx(auVar99,auVar89);
      auVar21._8_8_ = 0;
      auVar21._0_8_ = auVar98._8_8_;
      auVar37._8_8_ = 0;
      auVar37._0_8_ = uVar91;
      auVar96 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar21 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar96 = auVar96 ^ auVar37 << uVar94;
        }
      }
      auVar55._8_8_ = 0;
      auVar55._0_8_ = auVar98._0_8_;
      auVar73._8_8_ = 0;
      auVar73._0_8_ = uVar88;
      auVar98 = (undefined1  [16])0x0;
      for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
        if ((auVar55 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
          auVar98 = auVar98 ^ auVar73 << uVar94;
        }
      }
      auVar98 = auVar98 ^ auVar96 ^ auVar99;
    }
  }
  auVar83._8_8_ = 0;
  auVar83._0_8_ = auVar98._8_8_;
  auVar85._8_8_ = 0;
  auVar85._0_8_ = *(ulong *)(param_1 + 0xb);
  auVar99 = (undefined1  [16])0x0;
  for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
    if ((auVar83 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
      auVar99 = auVar99 ^ auVar85 << uVar94;
    }
  }
  auVar97._8_8_ = 0;
  auVar97._0_8_ = auVar98._0_8_;
  auVar96 = vpslldq_avx(auVar97,4);
  auVar22._8_8_ = 0;
  auVar22._0_8_ = SUB168(auVar96 ^ auVar99,8);
  auVar38._8_8_ = 0;
  auVar38._0_8_ = *(ulong *)(param_1 + 9);
  auVar98 = (undefined1  [16])0x0;
  for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
    if ((auVar22 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
      auVar98 = auVar98 ^ auVar38 << uVar94;
    }
  }
  uVar91 = SUB168(auVar96 ^ auVar99,0) ^ auVar98._0_8_;
code_r0x004fd448:
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar91;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = *(ulong *)(param_1 + 0xd);
  auVar99 = (undefined1  [16])0x0;
  for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
    if ((auVar8 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
      auVar99 = auVar99 ^ auVar10 << uVar94;
    }
  }
  auVar84._8_8_ = 0;
  auVar84._0_8_ = auVar99._8_8_;
  auVar86._8_8_ = 0;
  auVar86._0_8_ = *(ulong *)(param_1 + 0xf);
  auVar99 = (undefined1  [16])0x0;
  for (uVar94 = 0; uVar94 < 0x40; uVar94 = uVar94 + 1) {
    if ((auVar84 & (undefined1  [16])0x1 << uVar94) != (undefined1  [16])0x0) {
      auVar99 = auVar99 ^ auVar86 << uVar94;
    }
  }
  uVar94 = auVar99._0_4_ ^ (uint)uVar91;
  return (ulong)(uVar94 >> 0x18 | (uVar94 & 0xff0000) >> 8 | (uVar94 & 0xff00) << 8 | uVar94 << 0x18
                );
}

