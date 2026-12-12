/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
parse_mpeg2_extension_descriptor
          (undefined8 param_1,long param_2,int param_3,ulong *param_4,byte *param_5,long param_6)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  ushort uVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  
  pbVar17 = (byte *)*param_4;
  if (param_5 <= pbVar17) {
    return 0;
  }
  bVar8 = *pbVar17;
  pbVar18 = pbVar17 + 1;
  *param_4 = (ulong)pbVar18;
  if (bVar8 == 0x18) {
    if (param_6 == 0) {
      piVar13 = (int *)0x0;
    }
    else {
      uVar4 = (ulong)*(uint *)(param_6 + 0x78);
      if (uVar4 != 0) {
        piVar13 = *(int **)(param_6 + 0x80);
        do {
          if (*piVar13 == param_3) goto joined_r0x0018ba2b;
          piVar13 = piVar13 + 0x8388;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      piVar13 = (int *)0x0;
    }
joined_r0x0018ba2b:
    uVar7 = 0xbebbb1b7;
    if (pbVar18 < param_5) {
      uVar7 = (uint)pbVar17[1];
      pbVar18 = pbVar17 + 2;
      *param_4 = (ulong)pbVar18;
    }
    if (piVar13 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(*(long *)(param_2 + 0x10) + 4) == 0x1800c) {
      return 0xbebbb1b7;
    }
    if ((int)uVar7 < 1) {
      return 0;
    }
    uVar16 = piVar13[0x185];
    uVar21 = 0;
    do {
      uVar11 = 0xbebbb1b7;
      if (pbVar18 < param_5) {
        uVar11 = (uint)*pbVar18;
        pbVar18 = pbVar18 + 1;
        *param_4 = (ulong)pbVar18;
      }
      if (uVar16 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        puVar5 = (uint *)(piVar13 + 0x187);
        do {
          if ((puVar5[-1] == 4) && (*puVar5 == uVar11)) {
            if ((uint)uVar4 != uVar16) goto code_r0x0018bb17;
            goto code_r0x0018bb00;
          }
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 0x104;
        } while (uVar16 != uVar4);
        uVar4 = (ulong)uVar16;
      }
code_r0x0018bb00:
      if (uVar16 == 0x80) {
        return 0xffffffea;
      }
      uVar16 = uVar16 + 1;
      piVar13[0x185] = uVar16;
code_r0x0018bb17:
      uVar4 = uVar4 & 0xffffffff;
      piVar13[uVar4 * 0x104 + 0x187] = uVar11;
      piVar13[uVar4 * 0x104 + 0x186] = 4;
      uVar11 = piVar13[uVar4 * 0x104 + 0x189];
      uVar14 = (ulong)uVar11;
      if (uVar14 != 0) {
        uVar20 = 0;
        do {
          if (*(int *)(*(long *)(piVar13 + uVar4 * 0x104 + uVar20 * 2 + 0x18a) + 8) ==
              *(int *)(param_2 + 8)) {
            if (uVar11 != (uint)uVar20) goto code_r0x0018ba9d;
            break;
          }
          uVar20 = uVar20 + 1;
        } while (uVar14 != uVar20);
        if (uVar11 == 0x80) {
          return 0xffffffea;
        }
      }
      piVar13[uVar4 * 0x104 + 0x189] = uVar11 + 1;
      *(long *)(piVar13 + uVar4 * 0x104 + uVar14 * 2 + 0x18a) = param_2;
code_r0x0018ba9d:
      uVar21 = uVar21 + 1;
      if (uVar21 == uVar7) {
        return 0;
      }
    } while( true );
  }
  if (bVar8 != 0x17) {
    if (bVar8 != 0x14) {
      return 0;
    }
    uVar7 = 0xbebbb1b7;
    if ((long)param_5 - (long)pbVar18 < 0x1d) {
      return 0xbebbb1b7;
    }
    if (pbVar18 < param_5) {
      bVar8 = pbVar17[1];
      uVar7 = (uint)bVar8;
      pbVar18 = pbVar17 + 2;
      *param_4 = (ulong)pbVar18;
      if (bVar8 == 0) {
        uVar16 = 0xbebbb1b7;
        if ((long)param_5 - (long)pbVar18 < 2) {
          uVar21 = 0xbebbb1b7;
        }
        else {
          uVar9 = swap_bytes(*(undefined2 *)(pbVar17 + 2));
          pbVar18 = pbVar17 + 4;
          *param_4 = (ulong)pbVar18;
          uVar21 = (uint)uVar9;
          if (1 < (long)param_5 - (long)pbVar18) {
            uVar9 = swap_bytes(*(undefined2 *)(pbVar17 + 4));
            pbVar18 = pbVar17 + 6;
            uVar16 = (uint)uVar9;
          }
        }
        pbVar17 = pbVar18 + 8;
        bVar8 = 7;
        *param_4 = (ulong)pbVar17;
        if (1 < (long)param_5 - (long)pbVar17) {
          pbVar17 = pbVar18 + 10;
          bVar8 = pbVar18[9] & 0xf;
        }
        uVar7 = *(uint *)(pbVar18 + 4);
        pbVar18 = pbVar17 + 9;
        uVar11 = 0xbebbb1b7;
        uVar12 = 0xbebbb1b7;
        *param_4 = (ulong)pbVar18;
        if (pbVar18 < param_5) {
          uVar12 = (uint)pbVar17[9];
          pbVar18 = pbVar17 + 10;
          *param_4 = (ulong)pbVar18;
        }
        if (pbVar18 < param_5) {
          uVar11 = (uint)*pbVar18;
          pbVar18 = pbVar18 + 1;
          *param_4 = (ulong)pbVar18;
        }
        uVar22 = 0xbebbb1b7;
        if (pbVar18 < param_5) {
          uVar22 = (uint)*pbVar18;
          pbVar18 = pbVar18 + 1;
          *param_4 = (ulong)pbVar18;
        }
        iVar23 = 2;
        uVar3 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8;
        if (pbVar18 < param_5) {
          bVar1 = *pbVar18;
          *param_4 = (ulong)(pbVar18 + 1);
          iVar23 = ((char)bVar1 < '\0') + 1;
        }
        uVar6 = (uVar7 & 0xff) >> 6;
        switch(uVar7 & 0xff) {
        default:
          uVar19 = 1;
          break;
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x5f:
        case 0x60:
        case 0x61:
        case 0x62:
        case 99:
        case 100:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0x6c:
        case 0x6d:
        case 0x6e:
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
        case 0x7b:
        case 0x7c:
        case 0x7d:
        case 0x7e:
        case 0x7f:
          uVar19 = 2;
          break;
        case 0x80:
        case 0x81:
        case 0x82:
        case 0x83:
        case 0x84:
        case 0x85:
        case 0x86:
        case 0x87:
        case 0x88:
        case 0x89:
        case 0x8a:
        case 0x8b:
        case 0x8c:
        case 0x8d:
        case 0x8e:
        case 0x8f:
        case 0x90:
        case 0x91:
        case 0x92:
        case 0x93:
        case 0x94:
        case 0x95:
        case 0x96:
        case 0x97:
        case 0x98:
        case 0x99:
        case 0x9a:
        case 0x9b:
        case 0x9c:
        case 0x9d:
        case 0x9e:
        case 0x9f:
        case 0xa0:
        case 0xa1:
        case 0xa2:
        case 0xa3:
        case 0xa4:
        case 0xa5:
        case 0xa6:
        case 0xa7:
        case 0xa8:
        case 0xa9:
        case 0xaa:
        case 0xab:
        case 0xac:
        case 0xad:
        case 0xae:
        case 0xaf:
        case 0xb0:
        case 0xb1:
        case 0xb2:
        case 0xb3:
        case 0xb4:
        case 0xb5:
        case 0xb6:
        case 0xb7:
        case 0xb8:
        case 0xb9:
        case 0xba:
        case 0xbb:
        case 0xbc:
        case 0xbd:
        case 0xbe:
        case 0xbf:
          uVar19 = 3;
          uVar6 = 1;
          break;
        case 0xc0:
        case 0xc1:
        case 0xc2:
        case 0xc3:
        case 0xc4:
        case 0xc5:
        case 0xc6:
        case 199:
        case 200:
        case 0xc9:
        case 0xca:
        case 0xcb:
        case 0xcc:
        case 0xcd:
        case 0xce:
        case 0xcf:
        case 0xd0:
        case 0xd1:
        case 0xd2:
        case 0xd3:
        case 0xd4:
        case 0xd5:
        case 0xd6:
        case 0xd7:
        case 0xd8:
        case 0xd9:
        case 0xda:
        case 0xdb:
        case 0xdc:
        case 0xdd:
        case 0xde:
        case 0xdf:
        case 0xe0:
        case 0xe1:
        case 0xe2:
        case 0xe3:
        case 0xe4:
        case 0xe5:
        case 0xe6:
        case 0xe7:
        case 0xe8:
        case 0xe9:
        case 0xea:
        case 0xeb:
        case 0xec:
        case 0xed:
        case 0xee:
        case 0xef:
        case 0xf0:
        case 0xf1:
        case 0xf2:
        case 0xf3:
        case 0xf4:
        case 0xf5:
        case 0xf6:
        case 0xf7:
        case 0xf8:
        case 0xf9:
        case 0xfa:
        case 0xfb:
        case 0xfc:
        case 0xfd:
        case 0xfe:
        case 0xff:
          av_log(param_1,0x18,&UNK_0059cb8e);
          return 0xbebbb1b7;
        }
        lVar15 = *(long *)(param_2 + 0x10);
        *(undefined4 *)(lVar15 + 0x60) = uVar19;
        *(uint *)(lVar15 + 0x48) = uVar21;
        *(uint *)(lVar15 + 0x4c) = uVar16 << uVar6;
        if (uVar7 != 0) {
          uVar7 = uVar7 & 0x3f;
          uVar19 = 1;
          if (uVar7 != 1) {
            if (uVar7 != 2) {
              puVar10 = &UNK_00599201;
              goto code_r0x0018b917;
            }
            uVar3 = uVar3 * 1000;
            uVar19 = 0x3e9;
          }
          *(uint *)(lVar15 + 0x58) = uVar3;
          *(undefined4 *)(lVar15 + 0x5c) = uVar19;
        }
        if (bVar8 == 1) {
          *(undefined4 *)(lVar15 + 0x2c) = 0x44;
        }
        else if (bVar8 == 0) {
          *(undefined4 *)(lVar15 + 0x2c) = 0x40;
        }
        else {
          av_log(param_1,0x18,&UNK_005a9561);
          lVar15 = *(long *)(param_2 + 0x10);
        }
        *(int *)(lVar15 + 100) = iVar23;
        *(uint *)(lVar15 + 0x68) = uVar12;
        *(uint *)(lVar15 + 0x6c) = uVar11;
        *(uint *)(lVar15 + 0x70) = uVar22;
        return 0;
      }
    }
    puVar10 = &UNK_0058d4f9;
code_r0x0018b917:
    av_log(param_1,0x18,puVar10,uVar7);
    return 0xbebbb1b7;
  }
  if (param_6 == 0) {
    piVar13 = (int *)0x0;
  }
  else {
    uVar4 = (ulong)*(uint *)(param_6 + 0x78);
    if (uVar4 != 0) {
      piVar13 = *(int **)(param_6 + 0x80);
      do {
        if (*piVar13 == param_3) goto joined_r0x0018b9b3;
        piVar13 = piVar13 + 0x8388;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    piVar13 = (int *)0x0;
  }
joined_r0x0018b9b3:
  uVar7 = 0xbebbb1b7;
  if (pbVar18 < param_5) {
    uVar7 = (uint)pbVar17[1];
    *param_4 = (ulong)(pbVar17 + 2);
  }
  if (piVar13 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(*(long *)(param_2 + 0x10) + 4) != 0x1800c) {
    return 0xbebbb1b7;
  }
  uVar16 = piVar13[0x185];
  uVar4 = (ulong)uVar16;
  if (uVar4 == 0) {
    uVar14 = 0;
code_r0x0018bb7e:
    uVar4 = uVar14;
    if ((uint)uVar4 == uVar16) goto code_r0x0018bb83;
  }
  else {
    puVar5 = (uint *)(piVar13 + 0x187);
    uVar14 = 0;
    do {
      if ((puVar5[-1] == 4) && (*puVar5 == uVar7)) goto code_r0x0018bb7e;
      uVar14 = uVar14 + 1;
      puVar5 = puVar5 + 0x104;
    } while (uVar4 != uVar14);
code_r0x0018bb83:
    if (uVar16 == 0x80) {
      return 0xffffffea;
    }
    piVar13[0x185] = uVar16 + 1;
  }
  uVar4 = uVar4 & 0xffffffff;
  piVar13[uVar4 * 0x104 + 0x187] = uVar7;
  piVar13[uVar4 * 0x104 + 0x186] = 4;
  uVar7 = piVar13[uVar4 * 0x104 + 0x189];
  uVar14 = 0;
  if ((ulong)uVar7 == 0) {
code_r0x0018bbee:
    uVar16 = (uint)uVar14;
    uVar21 = uVar16;
    if (uVar16 != uVar7) goto code_r0x0018bc31;
  }
  else {
    do {
      if (*(int *)(*(long *)(*(long *)(piVar13 + uVar4 * 0x104 + uVar14 * 2 + 0x18a) + 0x10) + 4) ==
          0x1800c) goto code_r0x0018bbee;
      uVar14 = uVar14 + 1;
      uVar21 = uVar7;
    } while (uVar7 != uVar14);
  }
  if (uVar7 == 0x80) {
    return 0xffffffea;
  }
  piVar13[uVar4 * 0x104 + 0x189] = uVar7 + 1;
  uVar16 = uVar7;
  uVar7 = uVar7 + 1;
code_r0x0018bc31:
  *(long *)(piVar13 + uVar4 * 0x104 + (ulong)uVar16 * 2 + 0x18a) = param_2;
  if (uVar21 < uVar7) {
    return 0;
  }
  av_log(0,0,&UNK_0058c017,&UNK_005a9581,&UNK_005991bc,0x808);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

