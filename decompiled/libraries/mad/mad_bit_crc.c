/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mad_bit_crc(byte *param_1,ulong param_2,uint param_3,uint param_4)

{
  sbyte sVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar8 = param_2 >> 0x10 & 0xffff;
  while( true ) {
    bVar2 = (byte)uVar8;
    uVar3 = (ushort)uVar8;
    uVar7 = (uint)uVar8;
    if (param_3 < 0x20) break;
    if (uVar3 == 8) {
      param_2 = (ulong)*param_1;
      param_1 = param_1 + 1;
      uVar8 = 0x18;
      uVar6 = param_2;
code_r0x0014ed10:
      do {
        bVar2 = *param_1;
        param_1 = param_1 + 1;
        uVar7 = (int)uVar8 - 8;
        uVar8 = (ulong)uVar7;
        uVar6 = (ulong)bVar2 | uVar6 << 8;
      } while (7 < uVar7);
code_r0x0014ed2b:
      if ((int)uVar8 == 0) {
        uVar8 = 8;
      }
      else {
        param_2 = (ulong)*param_1;
        uVar6 = (ulong)(*param_1 >> ((byte)(8 - (char)uVar8) & 0x1f)) | uVar6 << (uVar8 & 0x3f);
        uVar8 = (ulong)(8 - (int)uVar8);
      }
    }
    else {
      sVar1 = (bVar2 < 0x21) * (' ' - bVar2);
      uVar4 = (((uint)param_2 & 0xffff) << sVar1) >> sVar1;
      if (uVar3 < 0x21) {
        uVar6 = (ulong)uVar4;
        param_1 = param_1 + 1;
        uVar8 = (ulong)(0x20 - (uVar7 & 0xffff));
        if (uVar3 < 0x19) goto code_r0x0014ed10;
        goto code_r0x0014ed2b;
      }
      uVar8 = (ulong)((uVar7 & 0xffff) - 0x20);
      uVar6 = (ulong)(uVar4 >> (uVar7 & 0x1f));
    }
    param_3 = param_3 - 0x20;
    uVar7 = (uint)*(ushort *)
                   (crc_table + (ulong)(((uint)(uVar6 >> 0x18) & 0xff ^ param_4 >> 8) & 0xff) * 2) ^
            param_4 << 8;
    uVar7 = (uint)*(ushort *)
                   (crc_table + (ulong)(((uint)(uVar6 >> 0x10) & 0xffff ^ uVar7 >> 8) & 0xff) * 2) ^
            uVar7 << 8;
    uVar7 = (uint)*(ushort *)(crc_table + (ulong)(((uint)uVar6 ^ uVar7) >> 8 & 0xff) * 2) ^
            uVar7 << 8;
    param_4 = (uint)*(ushort *)(crc_table + (ulong)((uVar7 >> 8 ^ (uint)uVar6) & 0xff) * 2) ^
              uVar7 << 8;
  }
  uVar4 = param_3 >> 3;
  if (uVar4 != 1) {
    if (uVar4 != 2) {
      if (uVar4 != 3) goto code_r0x0014ef58;
      if (uVar3 == 8) {
        bVar2 = *param_1;
        param_2 = (ulong)bVar2;
        param_1 = param_1 + 1;
        uVar8 = 8;
        uVar4 = (uint)bVar2;
      }
      else {
        sVar1 = (bVar2 < 0x21) * (' ' - bVar2);
        uVar4 = (((uint)param_2 & 0xffff) << sVar1) >> sVar1;
        if (uVar3 < 9) {
          if (uVar3 == 0) {
            bVar2 = param_1[1];
            uVar4 = 0;
            param_1 = param_1 + 2;
            uVar8 = 8;
          }
          else {
            param_1 = param_1 + 1;
            param_2 = (ulong)*param_1;
            uVar4 = uVar4 << ((ulong)(8 - (uVar7 & 0xffff)) & 0x3f);
            bVar2 = *param_1 >> (uVar7 & 0x1f);
          }
          uVar4 = bVar2 | uVar4;
        }
        else {
          uVar7 = (uVar7 & 0xffff) - 8;
          uVar4 = uVar4 >> (uVar7 & 0x1f);
          uVar8 = (ulong)uVar7;
        }
      }
      param_4 = param_4 << 8 ^
                (uint)*(ushort *)(crc_table + (ulong)((uVar4 ^ param_4 >> 8) & 0xff) * 2);
    }
    uVar3 = (ushort)uVar8;
    if (uVar3 == 8) {
      bVar2 = *param_1;
      param_2 = (ulong)bVar2;
      param_1 = param_1 + 1;
      uVar8 = 8;
      uVar7 = (uint)bVar2;
    }
    else {
      uVar4 = (uint)uVar8 & 0xffff;
      sVar1 = ((byte)uVar8 < 0x21) * (' ' - (byte)uVar8);
      uVar7 = (((uint)param_2 & 0xffff) << sVar1) >> sVar1;
      if (uVar3 < 9) {
        if (uVar3 == 0) {
          bVar2 = param_1[1];
          uVar7 = 0;
          param_1 = param_1 + 2;
          uVar8 = 8;
        }
        else {
          param_1 = param_1 + 1;
          param_2 = (ulong)*param_1;
          uVar7 = uVar7 << ((ulong)(8 - uVar4) & 0x3f);
          bVar2 = *param_1 >> ((uint)uVar8 & 0x1f);
        }
        uVar7 = bVar2 | uVar7;
      }
      else {
        uVar4 = uVar4 - 8;
        uVar7 = uVar7 >> (uVar4 & 0x1f);
        uVar8 = (ulong)uVar4;
      }
    }
    param_4 = param_4 << 8 ^
              (uint)*(ushort *)(crc_table + (ulong)((uVar7 ^ param_4 >> 8) & 0xff) * 2);
  }
  uVar3 = (ushort)uVar8;
  if (uVar3 == 8) {
    bVar2 = *param_1;
    param_2 = (ulong)bVar2;
    param_1 = param_1 + 1;
    uVar8 = 8;
    uVar7 = (uint)bVar2;
  }
  else {
    uVar4 = (uint)uVar8 & 0xffff;
    sVar1 = ((byte)uVar8 < 0x21) * (' ' - (byte)uVar8);
    uVar7 = (((uint)param_2 & 0xffff) << sVar1) >> sVar1;
    if (uVar3 < 9) {
      if (uVar3 == 0) {
        bVar2 = param_1[1];
        uVar7 = 0;
        param_1 = param_1 + 2;
        uVar8 = 8;
      }
      else {
        param_1 = param_1 + 1;
        param_2 = (ulong)*param_1;
        uVar7 = uVar7 << ((ulong)(8 - uVar4) & 0x3f);
        bVar2 = *param_1 >> ((uint)uVar8 & 0x1f);
      }
      uVar7 = bVar2 | uVar7;
    }
    else {
      uVar4 = uVar4 - 8;
      uVar7 = uVar7 >> (uVar4 & 0x1f);
      uVar8 = (ulong)uVar4;
    }
  }
  param_3 = param_3 & 7;
  param_4 = param_4 << 8 ^ (uint)*(ushort *)(crc_table + (ulong)((uVar7 ^ param_4 >> 8) & 0xff) * 2)
  ;
code_r0x0014ef58:
  do {
    if (param_3 == 0) {
      return;
    }
    if ((ushort)uVar8 == 8) {
      param_2 = (ulong)*param_1;
      uVar7 = (uint)*param_1;
      uVar4 = 8;
code_r0x0014ef2d:
      uVar7 = uVar7 >> (uVar4 - 1 & 0x1f);
      uVar8 = (ulong)(uVar4 - 1);
    }
    else {
      uVar4 = (uint)uVar8 & 0xffff;
      sVar1 = ((byte)uVar8 < 0x21) * (' ' - (byte)uVar8);
      uVar7 = (((uint)param_2 & 0xffff) << sVar1) >> sVar1;
      if (1 < (ushort)uVar8) goto code_r0x0014ef2d;
      param_1 = param_1 + 1;
      uVar4 = uVar4 ^ 1;
      if (uVar4 == 0) {
        uVar8 = 8;
      }
      else {
        param_2 = (ulong)*param_1;
        uVar7 = (uint)(*param_1 >> ((byte)(8 - (char)uVar4) & 0x1f)) |
                uVar7 << ((ulong)uVar4 & 0x3f);
        uVar8 = (ulong)(8 - uVar4);
      }
    }
    uVar4 = param_4 * 2;
    param_3 = param_3 - 1;
    uVar5 = param_4 >> 0xf;
    param_4 = uVar4;
    if (((uVar7 ^ uVar5) & 1) != 0) {
      param_4 = uVar4 ^ 0x8005;
    }
  } while( true );
}

