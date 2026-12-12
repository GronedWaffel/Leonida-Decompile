/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

uint wh_charset(long param_1,ulong param_2)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  char cVar5;
  char cVar6;
  undefined1 auVar7 [16];
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 auVar19 [16];
  char acStack_1078 [4112];
  ulong uStack_68;
  long lStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  auStack_58 = (undefined1  [8])0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  lVar14 = strcasestr(wf_page_ctype,&UNK_0058f5e5 /* "charset=" */);
  uStack_68 = param_2;
  lStack_60 = param_1;
  if (lVar14 == 0) {
    uVar17 = 0x1000;
    if (param_2 < 0x1000) {
      uVar17 = param_2;
    }
    (*(code *)PTR_memcpy_0058b460)(acStack_1078,param_1,uVar17);
    acStack_1078[uVar17] = '\0';
    if (param_2 != 0) {
      if (param_2 < 0x10) {
        uVar15 = 0;
      }
      else {
        if (param_2 < 0x80) {
          uVar16 = 0;
code_r0x0012a685:
          uVar15 = (ulong)((uint)uVar17 & 0x1ff0);
          do {
            auVar7 = vpcmpeqb_avx((undefined1  [16])0x0,
                                  *(undefined1 (*) [16])(acStack_1078 + uVar16));
            if ((auVar7._0_4_ & 1) != 0) {
              acStack_1078[uVar16] = ' ';
            }
            if ((auVar7[1] & 1) != 0) {
              acStack_1078[uVar16 + 1] = ' ';
            }
            if ((auVar7[2] & 1) != 0) {
              acStack_1078[uVar16 + 2] = ' ';
            }
            if ((auVar7[3] & 1) != 0) {
              acStack_1078[uVar16 + 3] = ' ';
            }
            if ((auVar7[4] & 1) != 0) {
              acStack_1078[uVar16 + 4] = ' ';
            }
            if ((auVar7[5] & 1) != 0) {
              acStack_1078[uVar16 + 5] = ' ';
            }
            if ((auVar7[6] & 1) != 0) {
              acStack_1078[uVar16 + 6] = ' ';
            }
            if ((auVar7[7] & 1) != 0) {
              acStack_1078[uVar16 + 7] = ' ';
            }
            if ((auVar7[8] & 1) != 0) {
              acStack_1078[uVar16 + 8] = ' ';
            }
            if ((auVar7[9] & 1) != 0) {
              acStack_1078[uVar16 + 9] = ' ';
            }
            if ((auVar7[10] & 1) != 0) {
              acStack_1078[uVar16 + 10] = ' ';
            }
            if ((auVar7[0xb] & 1) != 0) {
              acStack_1078[uVar16 + 0xb] = ' ';
            }
            if ((auVar7[0xc] & 1) != 0) {
              acStack_1078[uVar16 + 0xc] = ' ';
            }
            if ((auVar7[0xd] & 1) != 0) {
              acStack_1078[uVar16 + 0xd] = ' ';
            }
            if ((auVar7[0xe] & 1) != 0) {
              acStack_1078[uVar16 + 0xe] = ' ';
            }
            if ((auVar7[0xf] & 1) != 0) {
              acStack_1078[uVar16 + 0xf] = ' ';
            }
            uVar16 = uVar16 + 0x10;
            if (uVar15 == uVar16) goto code_r0x0012a802;
          } while( true );
        }
        uVar16 = 0;
        uVar15 = (ulong)((uint)uVar17 & 0x1f80);
        do {
          auVar1 = *(undefined1 (*) [32])(acStack_1078 + uVar16);
          auVar19 = auVar1._0_16_;
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7._0_4_ & 1) != 0) {
            acStack_1078[uVar16] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[1] & 1) != 0) {
            acStack_1078[uVar16 + 1] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[2] & 1) != 0) {
            acStack_1078[uVar16 + 2] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[3] & 1) != 0) {
            acStack_1078[uVar16 + 3] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[4] & 1) != 0) {
            acStack_1078[uVar16 + 4] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[5] & 1) != 0) {
            acStack_1078[uVar16 + 5] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[6] & 1) != 0) {
            acStack_1078[uVar16 + 6] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[7] & 1) != 0) {
            acStack_1078[uVar16 + 7] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[8] & 1) != 0) {
            acStack_1078[uVar16 + 8] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[9] & 1) != 0) {
            acStack_1078[uVar16 + 9] = ' ';
          }
          auVar2 = *(undefined1 (*) [32])(acStack_1078 + uVar16 + 0x20);
          auVar3 = *(undefined1 (*) [32])(acStack_1078 + uVar16 + 0x40);
          auVar4 = *(undefined1 (*) [32])(acStack_1078 + uVar16 + 0x60);
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[10] & 1) != 0) {
            acStack_1078[uVar16 + 10] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xb] & 1) != 0) {
            acStack_1078[uVar16 + 0xb] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xc] & 1) != 0) {
            acStack_1078[uVar16 + 0xc] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xd] & 1) != 0) {
            acStack_1078[uVar16 + 0xd] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xe] & 1) != 0) {
            acStack_1078[uVar16 + 0xe] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xf] & 1) != 0) {
            acStack_1078[uVar16 + 0xf] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar1._16_16_,(undefined1  [16])0x0);
          if ((auVar7._0_4_ & 1) != 0) {
            acStack_1078[uVar16 + 0x10] = ' ';
          }
          if ((auVar7[1] & 1) != 0) {
            acStack_1078[uVar16 + 0x11] = ' ';
          }
          if ((auVar7[2] & 1) != 0) {
            acStack_1078[uVar16 + 0x12] = ' ';
          }
          if ((auVar7[3] & 1) != 0) {
            acStack_1078[uVar16 + 0x13] = ' ';
          }
          if ((auVar7[4] & 1) != 0) {
            acStack_1078[uVar16 + 0x14] = ' ';
          }
          if ((auVar7[5] & 1) != 0) {
            acStack_1078[uVar16 + 0x15] = ' ';
          }
          if ((auVar7[6] & 1) != 0) {
            acStack_1078[uVar16 + 0x16] = ' ';
          }
          if ((auVar7[7] & 1) != 0) {
            acStack_1078[uVar16 + 0x17] = ' ';
          }
          if ((auVar7[8] & 1) != 0) {
            acStack_1078[uVar16 + 0x18] = ' ';
          }
          if ((auVar7[9] & 1) != 0) {
            acStack_1078[uVar16 + 0x19] = ' ';
          }
          if ((auVar7[10] & 1) != 0) {
            acStack_1078[uVar16 + 0x1a] = ' ';
          }
          if ((auVar7[0xb] & 1) != 0) {
            acStack_1078[uVar16 + 0x1b] = ' ';
          }
          if ((auVar7[0xc] & 1) != 0) {
            acStack_1078[uVar16 + 0x1c] = ' ';
          }
          if ((auVar7[0xd] & 1) != 0) {
            acStack_1078[uVar16 + 0x1d] = ' ';
          }
          if ((auVar7[0xe] & 1) != 0) {
            acStack_1078[uVar16 + 0x1e] = ' ';
          }
          if ((auVar7[0xf] & 1) != 0) {
            acStack_1078[uVar16 + 0x1f] = ' ';
          }
          auVar19 = auVar2._0_16_;
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7._0_4_ & 1) != 0) {
            acStack_1078[uVar16 + 0x20] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[1] & 1) != 0) {
            acStack_1078[uVar16 + 0x21] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[2] & 1) != 0) {
            acStack_1078[uVar16 + 0x22] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[3] & 1) != 0) {
            acStack_1078[uVar16 + 0x23] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[4] & 1) != 0) {
            acStack_1078[uVar16 + 0x24] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[5] & 1) != 0) {
            acStack_1078[uVar16 + 0x25] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[6] & 1) != 0) {
            acStack_1078[uVar16 + 0x26] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[7] & 1) != 0) {
            acStack_1078[uVar16 + 0x27] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[8] & 1) != 0) {
            acStack_1078[uVar16 + 0x28] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[9] & 1) != 0) {
            acStack_1078[uVar16 + 0x29] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[10] & 1) != 0) {
            acStack_1078[uVar16 + 0x2a] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xb] & 1) != 0) {
            acStack_1078[uVar16 + 0x2b] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xc] & 1) != 0) {
            acStack_1078[uVar16 + 0x2c] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xd] & 1) != 0) {
            acStack_1078[uVar16 + 0x2d] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xe] & 1) != 0) {
            acStack_1078[uVar16 + 0x2e] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xf] & 1) != 0) {
            acStack_1078[uVar16 + 0x2f] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar2._16_16_,(undefined1  [16])0x0);
          if ((auVar7._0_4_ & 1) != 0) {
            acStack_1078[uVar16 + 0x30] = ' ';
          }
          if ((auVar7[1] & 1) != 0) {
            acStack_1078[uVar16 + 0x31] = ' ';
          }
          if ((auVar7[2] & 1) != 0) {
            acStack_1078[uVar16 + 0x32] = ' ';
          }
          if ((auVar7[3] & 1) != 0) {
            acStack_1078[uVar16 + 0x33] = ' ';
          }
          if ((auVar7[4] & 1) != 0) {
            acStack_1078[uVar16 + 0x34] = ' ';
          }
          if ((auVar7[5] & 1) != 0) {
            acStack_1078[uVar16 + 0x35] = ' ';
          }
          if ((auVar7[6] & 1) != 0) {
            acStack_1078[uVar16 + 0x36] = ' ';
          }
          if ((auVar7[7] & 1) != 0) {
            acStack_1078[uVar16 + 0x37] = ' ';
          }
          if ((auVar7[8] & 1) != 0) {
            acStack_1078[uVar16 + 0x38] = ' ';
          }
          if ((auVar7[9] & 1) != 0) {
            acStack_1078[uVar16 + 0x39] = ' ';
          }
          if ((auVar7[10] & 1) != 0) {
            acStack_1078[uVar16 + 0x3a] = ' ';
          }
          if ((auVar7[0xb] & 1) != 0) {
            acStack_1078[uVar16 + 0x3b] = ' ';
          }
          if ((auVar7[0xc] & 1) != 0) {
            acStack_1078[uVar16 + 0x3c] = ' ';
          }
          if ((auVar7[0xd] & 1) != 0) {
            acStack_1078[uVar16 + 0x3d] = ' ';
          }
          if ((auVar7[0xe] & 1) != 0) {
            acStack_1078[uVar16 + 0x3e] = ' ';
          }
          if ((auVar7[0xf] & 1) != 0) {
            acStack_1078[uVar16 + 0x3f] = ' ';
          }
          auVar19 = auVar3._0_16_;
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7._0_4_ & 1) != 0) {
            acStack_1078[uVar16 + 0x40] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[1] & 1) != 0) {
            acStack_1078[uVar16 + 0x41] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[2] & 1) != 0) {
            acStack_1078[uVar16 + 0x42] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[3] & 1) != 0) {
            acStack_1078[uVar16 + 0x43] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[4] & 1) != 0) {
            acStack_1078[uVar16 + 0x44] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[5] & 1) != 0) {
            acStack_1078[uVar16 + 0x45] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[6] & 1) != 0) {
            acStack_1078[uVar16 + 0x46] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[7] & 1) != 0) {
            acStack_1078[uVar16 + 0x47] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[8] & 1) != 0) {
            acStack_1078[uVar16 + 0x48] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[9] & 1) != 0) {
            acStack_1078[uVar16 + 0x49] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[10] & 1) != 0) {
            acStack_1078[uVar16 + 0x4a] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xb] & 1) != 0) {
            acStack_1078[uVar16 + 0x4b] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xc] & 1) != 0) {
            acStack_1078[uVar16 + 0x4c] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xd] & 1) != 0) {
            acStack_1078[uVar16 + 0x4d] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xe] & 1) != 0) {
            acStack_1078[uVar16 + 0x4e] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xf] & 1) != 0) {
            acStack_1078[uVar16 + 0x4f] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar3._16_16_,(undefined1  [16])0x0);
          if ((auVar7._0_4_ & 1) != 0) {
            acStack_1078[uVar16 + 0x50] = ' ';
          }
          if ((auVar7[1] & 1) != 0) {
            acStack_1078[uVar16 + 0x51] = ' ';
          }
          if ((auVar7[2] & 1) != 0) {
            acStack_1078[uVar16 + 0x52] = ' ';
          }
          if ((auVar7[3] & 1) != 0) {
            acStack_1078[uVar16 + 0x53] = ' ';
          }
          if ((auVar7[4] & 1) != 0) {
            acStack_1078[uVar16 + 0x54] = ' ';
          }
          if ((auVar7[5] & 1) != 0) {
            acStack_1078[uVar16 + 0x55] = ' ';
          }
          if ((auVar7[6] & 1) != 0) {
            acStack_1078[uVar16 + 0x56] = ' ';
          }
          if ((auVar7[7] & 1) != 0) {
            acStack_1078[uVar16 + 0x57] = ' ';
          }
          if ((auVar7[8] & 1) != 0) {
            acStack_1078[uVar16 + 0x58] = ' ';
          }
          if ((auVar7[9] & 1) != 0) {
            acStack_1078[uVar16 + 0x59] = ' ';
          }
          if ((auVar7[10] & 1) != 0) {
            acStack_1078[uVar16 + 0x5a] = ' ';
          }
          if ((auVar7[0xb] & 1) != 0) {
            acStack_1078[uVar16 + 0x5b] = ' ';
          }
          if ((auVar7[0xc] & 1) != 0) {
            acStack_1078[uVar16 + 0x5c] = ' ';
          }
          if ((auVar7[0xd] & 1) != 0) {
            acStack_1078[uVar16 + 0x5d] = ' ';
          }
          if ((auVar7[0xe] & 1) != 0) {
            acStack_1078[uVar16 + 0x5e] = ' ';
          }
          if ((auVar7[0xf] & 1) != 0) {
            acStack_1078[uVar16 + 0x5f] = ' ';
          }
          auVar19 = auVar4._0_16_;
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7._0_4_ & 1) != 0) {
            acStack_1078[uVar16 + 0x60] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[1] & 1) != 0) {
            acStack_1078[uVar16 + 0x61] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[2] & 1) != 0) {
            acStack_1078[uVar16 + 0x62] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[3] & 1) != 0) {
            acStack_1078[uVar16 + 99] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[4] & 1) != 0) {
            acStack_1078[uVar16 + 100] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[5] & 1) != 0) {
            acStack_1078[uVar16 + 0x65] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[6] & 1) != 0) {
            acStack_1078[uVar16 + 0x66] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[7] & 1) != 0) {
            acStack_1078[uVar16 + 0x67] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[8] & 1) != 0) {
            acStack_1078[uVar16 + 0x68] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[9] & 1) != 0) {
            acStack_1078[uVar16 + 0x69] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[10] & 1) != 0) {
            acStack_1078[uVar16 + 0x6a] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xb] & 1) != 0) {
            acStack_1078[uVar16 + 0x6b] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xc] & 1) != 0) {
            acStack_1078[uVar16 + 0x6c] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xd] & 1) != 0) {
            acStack_1078[uVar16 + 0x6d] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xe] & 1) != 0) {
            acStack_1078[uVar16 + 0x6e] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar19,(undefined1  [16])0x0);
          if ((auVar7[0xf] & 1) != 0) {
            acStack_1078[uVar16 + 0x6f] = ' ';
          }
          auVar7 = vpcmpeqb_avx(auVar4._16_16_,(undefined1  [16])0x0);
          if ((auVar7._0_4_ & 1) != 0) {
            acStack_1078[uVar16 + 0x70] = ' ';
          }
          if ((auVar7[1] & 1) != 0) {
            acStack_1078[uVar16 + 0x71] = ' ';
          }
          if ((auVar7[2] & 1) != 0) {
            acStack_1078[uVar16 + 0x72] = ' ';
          }
          if ((auVar7[3] & 1) != 0) {
            acStack_1078[uVar16 + 0x73] = ' ';
          }
          if ((auVar7[4] & 1) != 0) {
            acStack_1078[uVar16 + 0x74] = ' ';
          }
          if ((auVar7[5] & 1) != 0) {
            acStack_1078[uVar16 + 0x75] = ' ';
          }
          if ((auVar7[6] & 1) != 0) {
            acStack_1078[uVar16 + 0x76] = ' ';
          }
          if ((auVar7[7] & 1) != 0) {
            acStack_1078[uVar16 + 0x77] = ' ';
          }
          if ((auVar7[8] & 1) != 0) {
            acStack_1078[uVar16 + 0x78] = ' ';
          }
          if ((auVar7[9] & 1) != 0) {
            acStack_1078[uVar16 + 0x79] = ' ';
          }
          if ((auVar7[10] & 1) != 0) {
            acStack_1078[uVar16 + 0x7a] = ' ';
          }
          if ((auVar7[0xb] & 1) != 0) {
            acStack_1078[uVar16 + 0x7b] = ' ';
          }
          if ((auVar7[0xc] & 1) != 0) {
            acStack_1078[uVar16 + 0x7c] = ' ';
          }
          if ((auVar7[0xd] & 1) != 0) {
            acStack_1078[uVar16 + 0x7d] = ' ';
          }
          if ((auVar7[0xe] & 1) != 0) {
            acStack_1078[uVar16 + 0x7e] = ' ';
          }
          if ((auVar7[0xf] & 1) != 0) {
            acStack_1078[uVar16 + 0x7f] = ' ';
          }
          uVar16 = uVar16 + 0x80;
        } while (uVar15 != uVar16);
        if (uVar17 == uVar15) goto code_r0x0012a807;
        uVar16 = uVar15;
        if ((uVar17 & 0x70) != 0) goto code_r0x0012a685;
      }
      do {
        if (acStack_1078[uVar15] == '\0') {
          acStack_1078[uVar15] = ' ';
        }
        uVar15 = uVar15 + 1;
code_r0x0012a802:
      } while (uVar17 != uVar15);
    }
code_r0x0012a807:
    lVar14 = strcasestr(acStack_1078,&UNK_0058f5e5 /* "charset=" */);
    if ((param_1 == 0) || (lVar14 == 0)) goto code_r0x0012a899;
    lVar14 = (lVar14 - (long)acStack_1078) + lStack_60;
  }
  puVar9 = PTR_tolower_0058b638;
  puVar8 = PTR_isalnum_0058b5f8;
  cVar5 = *(char *)(lVar14 + 8);
  lVar18 = 0;
  do {
    cVar6 = *(char *)(lVar14 + 8 + (ulong)(cVar5 == '\'' || cVar5 == '\"') + lVar18);
    if ((cVar6 == '\0') ||
       (((iVar12 = (*(code *)puVar8)(cVar6), iVar12 == 0 && (cVar6 != '_')) && (cVar6 != '-'))))
    break;
    uVar11 = (*(code *)puVar9)(cVar6);
    auStack_58[lVar18] = uVar11;
    auStack_58[lVar18 + 1] = 0;
    lVar18 = lVar18 + 1;
  } while (lVar18 != 0x1f);
code_r0x0012a899:
  lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_00591416 /* "1250" */);
  uVar13 = 2;
  if (lVar14 == 0) {
    lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_0059b732 /* "8859-2" */);
    uVar13 = 3;
    if (lVar14 == 0) {
      lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_005ad992 /* "8859_2" */);
      if (lVar14 == 0) {
        uVar10 = auStack_58._0_4_;
        if (auStack_58._3_4_ != 0x326e69 || uVar10 != 0x6974616c) {
          if (auStack_58[2] == '\0' && auStack_58._0_2_ == 0x326c) {
            return 3;
          }
          lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_00598e07 /* "1252" */);
          if (lVar14 != 0) {
            return 1;
          }
          lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_0059ebda /* "8859-1" */);
          if (((lVar14 != 0) ||
              (lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_0059a4d7 /* "8859_1" */), lVar14 != 0)) ||
             (lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_005a7fe5 /* "latin1" */), lVar14 != 0)) {
            return 1;
          }
          lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_005a108f /* "ascii" */);
          if (lVar14 != 0) {
            return 1;
          }
          lVar14 = (*(code *)PTR_strstr_0058b418)(auStack_58,&UNK_0059b739 /* "utf" */);
          if (lVar14 != 0) {
            return 0;
          }
          uVar13 = wh_utf8_ok(lStack_60,uStack_68);
          return uVar13 ^ 1;
        }
      }
      uVar13 = 3;
    }
  }
  return uVar13;
}

