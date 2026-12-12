/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_crc_init_x86(undefined4 *param_1,int param_2,uint param_3,ulong param_4)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  byte bVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  uint uVar47;
  ulong uVar48;
  int iVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  
  uVar5 = av_get_cpu_flags();
  uVar6 = 0;
  if ((uVar5 >> 0x16 & 1) != 0) {
    if (param_2 == 0) {
      uVar5 = 0x240;
      *param_1 = 1;
      uVar24 = (param_4 & 0xffffffff) << ((ulong)-(param_3 + 0x20) & 0x3f);
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      uVar5 = 0x200;
      *(ulong *)(param_1 + 1) = uVar25 & 0xffffffff;
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      uVar5 = 0xc0;
      *(ulong *)(param_1 + 3) = uVar25 & 0xffffffff;
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      uVar5 = 0x80;
      *(ulong *)(param_1 + 5) = uVar25 & 0xffffffff;
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      uVar5 = (uint)uVar24;
      *(ulong *)(param_1 + 7) = uVar25 & 0xffffffff;
      uVar7 = (uint)(uVar24 >> 0x1f) & 1;
      uVar47 = uVar5;
      if ((uVar24 >> 0x1f & 1) == 0) {
        uVar47 = uVar7;
      }
      uVar47 = uVar47 ^ uVar5 * 2;
      uVar8 = uVar47 >> 0x1f;
      if ((int)uVar47 < 0) {
        uVar8 = uVar5;
      }
      uVar8 = uVar8 ^ uVar47 * 2;
      uVar41 = uVar5;
      if (-1 < (int)uVar8) {
        uVar41 = -((int)uVar8 >> 0x1f);
      }
      uVar41 = uVar41 ^ uVar8 * 2;
      uVar9 = uVar41 >> 0x1f;
      if ((int)uVar41 < 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar41 * 2;
      uVar27 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar27 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar10 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar28 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar28 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar11 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar11 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar29 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar29 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar12 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar12 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar30 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar30 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar13 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar13 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar31 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar31 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar14 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar14 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar32 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar32 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar15 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar15 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar33 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar33 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar16 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar16 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar34 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar34 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar17 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar17 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar35 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar35 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar18 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar18 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar36 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar36 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar19 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar19 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar37 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar37 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar20 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar20 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar38 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar38 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar21 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar21 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar39 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar39 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar22 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar22 != 0) {
        uVar9 = uVar5;
      }
      uVar9 = uVar9 ^ uVar42 * 2;
      uVar40 = -((int)uVar9 >> 0x1f);
      uVar42 = uVar5;
      if (uVar40 == 0) {
        uVar42 = 0;
      }
      uVar42 = uVar42 ^ uVar9 * 2;
      uVar23 = -((int)uVar42 >> 0x1f);
      uVar9 = 0;
      if (uVar23 != 0) {
        uVar9 = uVar5;
      }
      *(ulong *)(param_1 + 9) = (ulong)(uVar9 ^ uVar42 * 2);
      *(ulong *)(param_1 + 0xd) =
           ((((((((((((((ulong)(((int)uVar8 >> 0x1f) * -2 + (uVar7 << 1 | uVar47 >> 0x1f) * 4 |
                               uVar41 >> 0x1f) * 4 + 0x40 + (ulong)uVar27 * 2 | (ulong)uVar10) * 4 +
                       (ulong)uVar28 * 2 | (ulong)uVar11) * 4 + (ulong)uVar29 * 2 | (ulong)uVar12) *
                     4 + (ulong)uVar30 * 2 | (ulong)uVar13) * 4 + (ulong)uVar31 * 2 | (ulong)uVar14)
                   * 4 + (ulong)uVar32 * 2 | (ulong)uVar15) * 4 + (ulong)uVar33 * 2 | (ulong)uVar16)
                 * 4 + (ulong)uVar34 * 2 | (ulong)uVar17) * 4 + (ulong)uVar35 * 2 | (ulong)uVar18) *
               4 + (ulong)uVar36 * 2 | (ulong)uVar19) * 4 + (ulong)uVar37 * 2 | (ulong)uVar20) * 4 +
             (ulong)uVar38 * 2 | (ulong)uVar21) * 4 + (ulong)uVar39 * 2 | (ulong)uVar22) * 4 +
           (ulong)uVar40 * 2 | (ulong)uVar23;
      uVar5 = 0x60;
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      uVar24 = uVar24 | 0x100000000;
      *(ulong *)(param_1 + 0xb) = uVar25 & 0xffffffff;
    }
    else {
      uVar24 = 0;
      uVar5 = param_3 >> 3;
      uVar25 = param_4 & 0xffffffff;
      do {
        uVar48 = uVar25;
        uVar24 = (ulong)(byte)ff_reverse[uVar48 & 0xff] | uVar24 << 8;
        uVar5 = uVar5 - 1;
        uVar25 = uVar48 >> 8;
      } while (uVar5 != 0);
      bVar26 = (byte)param_3 & 199;
      bVar2 = ff_reverse[uVar48 >> 8 & 0xff];
      *param_1 = 2;
      uVar5 = 0x1e0;
      uVar24 = (((ulong)(bVar2 >> ((byte)(7 - bVar26) & 0x1f)) |
                uVar24 << ((ulong)(bVar26 + 1) & 0x3f)) >> 1 & 0xffffffff) <<
               ((ulong)-(param_3 + 0x20) & 0x3f);
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      uVar5 = 0x220;
      *(ulong *)(param_1 + 1) =
           ((ulong)(byte)ff_reverse[(uint)uVar25 >> 0x10 & 0xff] |
           (ulong)((uint)(byte)ff_reverse[uVar25 >> 8 & 0xff] << 8 |
                  (uint)(byte)ff_reverse[uVar25 & 0xff] << 0x10)) * 0x200 +
           (ulong)(byte)ff_reverse[(uint)uVar25 >> 0x18] * 2;
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      uVar5 = 0x60;
      *(ulong *)(param_1 + 3) =
           ((ulong)(byte)ff_reverse[(uint)uVar25 >> 0x10 & 0xff] |
           (ulong)((uint)(byte)ff_reverse[uVar25 >> 8 & 0xff] << 8 |
                  (uint)(byte)ff_reverse[uVar25 & 0xff] << 0x10)) * 0x200 +
           (ulong)(byte)ff_reverse[(uint)uVar25 >> 0x18] * 2;
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      lVar1 = ((ulong)(byte)ff_reverse[(uint)uVar25 >> 0x10 & 0xff] |
              (ulong)((uint)(byte)ff_reverse[uVar25 >> 8 & 0xff] << 8 |
                     (uint)(byte)ff_reverse[uVar25 & 0xff] << 0x10)) * 0x200 +
              (ulong)(byte)ff_reverse[(uint)uVar25 >> 0x18] * 2;
      uVar5 = 0xa0;
      *(long *)(param_1 + 5) = lVar1;
      uVar25 = uVar24;
      do {
        uVar5 = uVar5 - 1;
        uVar25 = (long)(int)uVar25 >> 0x1f & uVar24 ^ uVar25 * 2;
      } while (0x20 < uVar5);
      *(ulong *)(param_1 + 7) =
           ((ulong)(byte)ff_reverse[(uint)uVar25 >> 0x10 & 0xff] |
           (ulong)((uint)(byte)ff_reverse[(uint)(uVar25 >> 8) & 0xff] << 8 |
                  (uint)(byte)ff_reverse[uVar25 & 0xff] << 0x10)) * 0x200 +
           (ulong)(byte)ff_reverse[(uint)uVar25 >> 0x18] * 2;
      *(long *)(param_1 + 9) = lVar1;
      uVar25 = 0;
      uVar48 = uVar24;
      if ((uVar24 >> 0x1f & 1) == 0) {
        uVar48 = uVar25;
      }
      uVar48 = uVar48 ^ uVar24 * 2;
      uVar52 = uVar48 >> 0x1f;
      uVar50 = uVar24;
      if ((uVar52 & 1) == 0) {
        uVar50 = uVar25;
      }
      uVar50 = uVar50 ^ uVar48 * 2;
      uVar48 = uVar50 >> 0x1f;
      uVar43 = uVar24;
      if ((uVar48 & 1) == 0) {
        uVar43 = uVar25;
      }
      uVar43 = uVar43 ^ uVar50 * 2;
      uVar50 = uVar43 >> 0x1f;
      uVar51 = uVar24;
      if ((uVar50 & 1) == 0) {
        uVar51 = uVar25;
      }
      uVar51 = uVar51 ^ uVar43 * 2;
      uVar43 = uVar51 >> 0x1f;
      uVar44 = uVar24;
      if ((uVar43 & 1) == 0) {
        uVar44 = uVar25;
      }
      uVar44 = uVar44 ^ uVar51 * 2;
      uVar53 = uVar44 >> 0x1f & 1;
      uVar51 = uVar24;
      if ((int)uVar53 == 0) {
        uVar51 = uVar25;
      }
      uVar51 = uVar51 ^ uVar44 * 2;
      uVar45 = uVar51 >> 0x1f & 1;
      uVar44 = uVar24;
      if ((int)uVar45 == 0) {
        uVar44 = uVar25;
      }
      uVar44 = uVar44 ^ uVar51 * 2;
      uVar54 = uVar44 >> 0x1f & 1;
      uVar51 = uVar24;
      if ((int)uVar54 == 0) {
        uVar51 = uVar25;
      }
      uVar51 = uVar51 ^ uVar44 * 2;
      uVar48 = ((ulong)((((uint)(uVar24 >> 0x1f) & 1) * 4 + ((uint)uVar52 & 1) * 2 |
                        (uint)uVar48 & 1) * 4 + ((uint)uVar50 & 1) * 2 | (uint)uVar43 & 1) * 4 +
                uVar53 * 2 | uVar45) * 4 + uVar54 * 2;
      uVar52 = uVar51 >> 0x1f;
      uVar50 = uVar24;
      if ((uVar52 & 1) == 0) {
        uVar50 = uVar25;
      }
      uVar50 = uVar50 ^ uVar51 * 2;
      uVar43 = uVar50 >> 0x1f;
      uVar51 = uVar24;
      if ((uVar43 & 1) == 0) {
        uVar51 = uVar25;
      }
      uVar51 = uVar51 ^ uVar50 * 2;
      uVar50 = uVar51 >> 0x1f;
      uVar44 = uVar24;
      if ((uVar50 & 1) == 0) {
        uVar44 = uVar25;
      }
      uVar44 = uVar44 ^ uVar51 * 2;
      uVar51 = uVar44 >> 0x1f;
      uVar53 = uVar24;
      if ((uVar51 & 1) == 0) {
        uVar53 = uVar25;
      }
      uVar53 = uVar53 ^ uVar44 * 2;
      uVar44 = uVar53 >> 0x1f;
      uVar45 = uVar24;
      if ((uVar44 & 1) == 0) {
        uVar45 = uVar25;
      }
      uVar45 = uVar45 ^ uVar53 * 2;
      uVar53 = uVar45 >> 0x1f;
      uVar54 = uVar24;
      if ((uVar53 & 1) == 0) {
        uVar54 = uVar25;
      }
      uVar54 = uVar54 ^ uVar45 * 2;
      uVar45 = uVar54 >> 0x1f;
      uVar46 = uVar24;
      if ((uVar45 & 1) == 0) {
        uVar46 = uVar25;
      }
      uVar46 = uVar46 ^ uVar54 * 2;
      uVar54 = uVar46 >> 0x1f;
      uVar55 = uVar24;
      if ((uVar54 & 1) == 0) {
        uVar55 = uVar25;
      }
      uVar55 = uVar55 ^ uVar46 * 2;
      uVar5 = (((((int)uVar48 + ((uint)uVar52 & 1)) * 4 + ((uint)uVar43 & 1) * 2 | (uint)uVar50 & 1)
                * 4 + ((uint)uVar51 & 1) * 2 | (uint)uVar44 & 1) * 4 + ((uint)uVar53 & 1) * 2 |
              (uint)uVar45 & 1) * 4 + ((uint)uVar54 & 1) * 2;
      iVar49 = -((int)uVar55 >> 0x1f);
      uVar52 = uVar24;
      if (iVar49 == 0) {
        uVar52 = uVar25;
      }
      uVar52 = uVar52 ^ uVar55 * 2;
      uVar50 = uVar52 >> 0x1f;
      uVar43 = uVar24;
      if ((uVar50 & 1) == 0) {
        uVar43 = uVar25;
      }
      uVar43 = uVar43 ^ uVar52 * 2;
      uVar52 = uVar43 >> 0x1f;
      uVar51 = uVar24;
      if ((uVar52 & 1) == 0) {
        uVar51 = uVar25;
      }
      uVar51 = uVar51 ^ uVar43 * 2;
      uVar43 = uVar51 >> 0x1f;
      uVar44 = uVar24;
      if ((uVar43 & 1) == 0) {
        uVar44 = uVar25;
      }
      uVar44 = uVar44 ^ uVar51 * 2;
      uVar51 = uVar44 >> 0x1f;
      uVar53 = uVar24;
      if ((uVar51 & 1) == 0) {
        uVar53 = uVar25;
      }
      uVar53 = uVar53 ^ uVar44 * 2;
      uVar44 = uVar53 >> 0x1f;
      uVar45 = uVar24;
      if ((uVar44 & 1) == 0) {
        uVar45 = uVar25;
      }
      uVar45 = uVar45 ^ uVar53 * 2;
      uVar53 = uVar45 >> 0x1f;
      uVar54 = uVar24;
      if ((uVar53 & 1) == 0) {
        uVar54 = uVar25;
      }
      uVar54 = uVar54 ^ uVar45 * 2;
      uVar45 = uVar54 >> 0x1f;
      uVar46 = uVar24;
      if ((uVar45 & 1) == 0) {
        uVar46 = uVar25;
      }
      uVar46 = uVar46 ^ uVar54 * 2;
      uVar47 = ((((iVar49 + uVar5) * 4 + ((uint)uVar50 & 1) * 2 | (uint)uVar52 & 1) * 4 +
                 ((uint)uVar43 & 1) * 2 | (uint)uVar51 & 1) * 4 + ((uint)uVar44 & 1) * 2 |
               (uint)uVar53 & 1) * 4 + ((uint)uVar45 & 1) * 2;
      iVar49 = -((int)uVar46 >> 0x1f);
      uVar52 = uVar24;
      if (iVar49 == 0) {
        uVar52 = uVar25;
      }
      uVar52 = uVar52 ^ uVar46 * 2;
      uVar50 = uVar52 >> 0x1f;
      uVar43 = uVar24;
      if ((uVar50 & 1) == 0) {
        uVar43 = uVar25;
      }
      uVar43 = uVar43 ^ uVar52 * 2;
      uVar52 = uVar43 >> 0x1f;
      uVar51 = uVar24;
      if ((uVar52 & 1) == 0) {
        uVar51 = uVar25;
      }
      uVar51 = uVar51 ^ uVar43 * 2;
      uVar43 = uVar51 >> 0x1f;
      uVar44 = uVar24;
      if ((uVar43 & 1) == 0) {
        uVar44 = uVar25;
      }
      uVar44 = uVar44 ^ uVar51 * 2;
      uVar51 = uVar44 >> 0x1f;
      uVar53 = uVar24;
      if ((uVar51 & 1) == 0) {
        uVar53 = uVar25;
      }
      uVar53 = uVar53 ^ uVar44 * 2;
      uVar44 = uVar53 >> 0x1f;
      uVar45 = uVar24;
      if ((uVar44 & 1) == 0) {
        uVar45 = uVar25;
      }
      uVar45 = uVar45 ^ uVar53 * 2;
      uVar53 = uVar45 >> 0x1f;
      uVar54 = uVar24;
      if ((uVar53 & 1) == 0) {
        uVar54 = uVar25;
      }
      uVar54 = uVar54 ^ uVar45 * 2;
      uVar45 = uVar54 >> 0x1f & 1;
      if ((int)uVar45 != 0) {
        uVar25 = uVar24;
      }
      uVar25 = uVar25 ^ uVar54 * 2;
      bVar2 = ff_reverse[uVar48 >> 1];
      bVar26 = ff_reverse
               [(ulong)((((iVar49 + uVar47) * 4 + ((uint)uVar50 & 1) * 2 | (uint)uVar52 & 1) * 4 +
                         ((uint)uVar43 & 1) * 2 | (uint)uVar51 & 1) * 4 + ((uint)uVar44 & 1) * 2 &
                        0x7f | (uint)uVar53 & 1) * 2 + uVar45];
      bVar3 = ff_reverse[uVar47 >> 1 & 0xff];
      bVar4 = ff_reverse[uVar5 >> 1 & 0xff];
      *(ulong *)(param_1 + 0xb) =
           ((ulong)(byte)ff_reverse[(uint)uVar25 >> 0x10 & 0xff] |
           (ulong)((uint)(byte)ff_reverse[(uint)(uVar25 >> 8) & 0xff] << 8 |
                  (uint)(byte)ff_reverse[uVar25 & 0xff] << 0x10)) * 0x200 +
           (ulong)(byte)ff_reverse[(uint)uVar25 >> 0x18] * 2;
      *(ulong *)(param_1 + 0xd) =
           ((ulong)bVar4 | (ulong)((uint)bVar3 << 8 | (uint)bVar26 << 0x10)) * 0x200 +
           (ulong)bVar2 * 2;
      uVar24 = (ulong)((byte)ff_reverse[(uVar24 >> 0x21 & 0x7f) * 2 + 1] >> 7) |
               ((ulong)(byte)ff_reverse[(uint)uVar24 >> 0x10 & 0xff] |
               (ulong)((uint)(byte)ff_reverse[(uint)(uVar24 >> 8) & 0xff] << 8 |
                      (uint)(byte)ff_reverse[uVar24 & 0xff] << 0x10)) * 0x200 +
               (ulong)(byte)ff_reverse[uVar24 >> 0x18 & 0xff] * 2;
    }
    *(ulong *)(param_1 + 0xf) = uVar24;
    uVar6 = 1;
  }
  return uVar6;
}

