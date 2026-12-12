/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_aac_parse_fac_data(long param_1,long *param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_3 != 0) {
    uVar2 = *(uint *)(param_2 + 1);
    iVar8 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar2 >> 3)));
    uVar7 = uVar2 + 7;
    if (*(uint *)(param_2 + 2) < uVar2 + 7) {
      uVar7 = *(uint *)(param_2 + 2);
    }
    *(uint *)(param_2 + 1) = uVar7;
    *(byte *)(param_1 + 0x24) = (byte)((uint)(iVar8 << (uVar2 & 7)) >> 0x19);
  }
  uVar4 = 0xbaa8beb0;
  iVar8 = param_4 + 7;
  if (-1 < param_4) {
    iVar8 = param_4;
  }
  if (param_4 < 0x48) {
    if (7 < param_4) {
      lVar3 = *param_2;
      uVar9 = 0;
      do {
        uVar2 = *(uint *)(param_2 + 2);
        iVar6 = 1;
        puVar10 = (uint *)(uVar9 * 0x20 + param_1 + 0x28);
        uVar7 = *(uint *)(param_2 + 1);
        do {
          cVar1 = *(char *)(lVar3 + (ulong)(uVar7 >> 3));
          uVar11 = ((int)uVar7 < (int)uVar2) + uVar7;
          *(uint *)(param_2 + 1) = uVar11;
          if (-1 < (char)(cVar1 << ((byte)uVar7 & 7))) {
            if (iVar6 == 1) {
              iVar6 = 0;
            }
            goto code_r0x001b9647;
          }
          iVar6 = iVar6 + 1;
          uVar7 = uVar11;
        } while (iVar6 != 0x45);
        iVar6 = 0x45;
code_r0x001b9647:
        uVar7 = iVar6 - 3U >> 1;
        if (iVar6 < 5) {
          uVar7 = 0;
        }
        if (0x19 < uVar7) {
          return 0xbaa8beb0;
        }
        uVar12 = iVar6 - 3U & 0x3ffffffe;
        if (iVar6 < 5) {
          uVar12 = 0;
        }
        uVar11 = uVar11 + (iVar6 - uVar12) * 4;
        if (uVar2 < uVar11) {
          uVar11 = uVar2;
        }
        *(uint *)(param_2 + 1) = uVar11;
        if (uVar7 != 0) {
          bVar5 = -(char)uVar7;
          iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar11 >> 3)));
          uVar12 = uVar11 + uVar7;
          if (uVar2 < uVar11 + uVar7) {
            uVar12 = uVar2;
          }
          *(uint *)(param_2 + 1) = uVar12;
          *puVar10 = (uint)(iVar6 << ((byte)uVar11 & 7)) >> (bVar5 & 0x1f);
          uVar2 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar2 >> 3)));
          uVar11 = uVar2 + uVar7;
          if (*(uint *)(param_2 + 2) < uVar2 + uVar7) {
            uVar11 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar11;
          puVar10[1] = (uint)(iVar6 << ((byte)uVar2 & 7)) >> (bVar5 & 0x1f);
          uVar2 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar2 >> 3)));
          uVar11 = uVar2 + uVar7;
          if (*(uint *)(param_2 + 2) < uVar2 + uVar7) {
            uVar11 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar11;
          puVar10[2] = (uint)(iVar6 << ((byte)uVar2 & 7)) >> (bVar5 & 0x1f);
          uVar2 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar2 >> 3)));
          uVar11 = uVar2 + uVar7;
          if (*(uint *)(param_2 + 2) < uVar2 + uVar7) {
            uVar11 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar11;
          puVar10[3] = (uint)(iVar6 << ((byte)uVar2 & 7)) >> (bVar5 & 0x1f);
          uVar2 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar2 >> 3)));
          uVar11 = uVar2 + uVar7;
          if (*(uint *)(param_2 + 2) < uVar2 + uVar7) {
            uVar11 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar11;
          puVar10[4] = (uint)(iVar6 << ((byte)uVar2 & 7)) >> (bVar5 & 0x1f);
          uVar2 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar2 >> 3)));
          uVar11 = uVar2 + uVar7;
          if (*(uint *)(param_2 + 2) < uVar2 + uVar7) {
            uVar11 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar11;
          puVar10[5] = (uint)(iVar6 << ((byte)uVar2 & 7)) >> (bVar5 & 0x1f);
          uVar2 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar2 >> 3)));
          uVar11 = uVar2 + uVar7;
          if (*(uint *)(param_2 + 2) < uVar2 + uVar7) {
            uVar11 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar11;
          puVar10[6] = (uint)(iVar6 << ((byte)uVar2 & 7)) >> (bVar5 & 0x1f);
          uVar2 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar2 >> 3)));
          uVar11 = uVar2 + uVar7;
          if (*(uint *)(param_2 + 2) < uVar2 + uVar7) {
            uVar11 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar11;
          puVar10[7] = (uint)(iVar6 << ((byte)uVar2 & 7)) >> (bVar5 & 0x1f);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != (uint)(iVar8 >> 3));
    }
    uVar4 = 0;
  }
  return uVar4;
}

