/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int h264_find_frame_end(long param_1,long param_2,int param_3,undefined8 param_4)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  
  uVar10 = 7;
  if (*(uint *)(param_1 + 0x14) < 0xe) {
    uVar10 = *(uint *)(param_1 + 0x14);
  }
  iVar8 = param_3;
  if ((*(int *)(param_1 + 0xcb0) != 0) && (iVar8 = 0, *(int *)(param_1 + 0xcb4) == 0)) {
    av_log(param_4,0x10,&UNK_005a54b5);
  }
  if (0 < param_3) {
    iVar11 = 0;
    do {
      if (iVar8 <= iVar11) {
        iVar3 = *(int *)(param_1 + 0xcb4);
        iVar11 = iVar8;
        if (0 < iVar3) {
          lVar9 = 0;
          uVar6 = 0;
          do {
            pbVar1 = (byte *)(iVar8 + param_2 + lVar9);
            lVar9 = lVar9 + 1;
            uVar6 = (ulong)*pbVar1 | uVar6 << 8;
          } while (iVar3 != (int)lVar9);
          iVar11 = iVar8 + iVar3;
          if (uVar6 != 0) {
            iVar8 = param_3 - iVar11;
            if ((long)iVar8 < (long)uVar6) goto code_r0x0030fca5;
            iVar8 = (int)uVar6 + iVar11;
            uVar10 = 5;
code_r0x0030fbdf:
            uVar4 = *(byte *)(param_2 + iVar11) & 0x1e;
            if ((uVar4 == 8) || (uVar4 == 6)) {
              if (*(int *)(param_1 + 0x18) != 0) {
code_r0x0030fcdc:
                *(undefined8 *)(param_1 + 0x14) = 7;
                if (*(int *)(param_1 + 0xcb0) != 0) {
                  return iVar8;
                }
                return (iVar11 + 1) - (uVar10 & 5);
              }
            }
            else {
              uVar4 = *(byte *)(param_2 + iVar11) & 0x1f;
              if ((uVar4 < 6) && ((0x26U >> uVar4 & 1) != 0)) {
                uVar10 = uVar10 | 8;
                goto code_r0x0030fa8d;
              }
            }
code_r0x0030fc01:
            uVar10 = 7;
            goto code_r0x0030fa8d;
          }
        }
        uVar6 = 0;
        iVar8 = param_3 - iVar11;
code_r0x0030fca5:
        av_log(param_4,0x10,&UNK_0058c802,uVar6,iVar8);
        return param_3;
      }
      if (uVar10 == 7) {
        iVar3 = (**(code **)(param_1 + 0xa50))(iVar11 + param_2);
        iVar11 = iVar11 + iVar3;
        uVar10 = (uint)(iVar8 <= iVar11) * 5 + 2;
      }
      else if (uVar10 < 3) {
        if (*(char *)(param_2 + iVar11) == '\0') {
          uVar10 = uVar10 >> 1;
        }
        else {
          if (*(char *)(param_2 + iVar11) != '\x01') goto code_r0x0030fc01;
          uVar10 = uVar10 ^ 5;
        }
      }
      else {
        if (uVar10 < 6) goto code_r0x0030fbdf;
        iVar3 = *(int *)(param_1 + 0xcc8);
        uVar4 = *(uint *)(param_1 + 0xccc);
        uVar2 = *(undefined1 *)(param_2 + iVar11);
        *(int *)(param_1 + 0xcc8) = iVar3 + 1;
        *(undefined1 *)(param_1 + 0xcc0 + (long)iVar3) = uVar2;
        iVar3 = *(int *)(param_1 + 0xcc8);
        uVar5 = swap_bytes(*(undefined8 *)(param_1 + 0xcc0));
        uVar7 = LZCOUNT((uint)((ulong)uVar5 >> 0x20) | 1);
        lVar9 = swap_bytes(*(undefined8 *)(param_1 + 0xcc0 + (ulong)(uVar7 >> 3)));
        if ((5 < iVar3) || ((uint)(iVar3 * 8) < 0x7ffffdff && (int)(uVar7 * 2 + 1) < iVar3 * 8)) {
          uVar7 = ((uint)((ulong)(lVar9 << ((byte)uVar7 & 7)) >> 0x20) >> (~(byte)uVar7 & 0x1f)) - 1
          ;
          *(uint *)(param_1 + 0xccc) = uVar7;
          if (*(int *)(param_1 + 0x18) == 0) {
            *(undefined4 *)(param_1 + 0x18) = 1;
          }
          else if (uVar7 <= uVar4) {
            iVar11 = iVar11 - iVar3;
            *(undefined4 *)(param_1 + 0xcc8) = 0;
            goto code_r0x0030fcdc;
          }
          *(undefined4 *)(param_1 + 0xcc8) = 0;
          uVar10 = 7;
        }
      }
code_r0x0030fa8d:
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_3);
  }
  *(uint *)(param_1 + 0x14) = uVar10;
  iVar11 = -100;
  if (*(int *)(param_1 + 0xcb0) != 0) {
    iVar11 = iVar8;
  }
  return iVar11;
}

