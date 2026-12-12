/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_aac_sbr_decode_usac_data
              (long param_1,long param_2,long param_3,long *param_4,int param_5,int param_6)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  
  *(undefined4 *)(param_2 + 0x28938) = 0;
  *(undefined4 *)(param_2 + 0x28930) = 1;
  lVar9 = param_2 + 0x28920;
  *(undefined4 *)(param_2 + 0x28920) = *(undefined4 *)(param_1 + 0x5b04);
  *(uint *)(param_2 + 0x2892c) = (uint)(param_5 == 2);
  uVar10 = *(uint *)(param_4 + 1);
  lVar5 = *param_4;
  if (param_6 == 0) {
    uVar7 = *(uint *)(param_4 + 2);
    cVar3 = *(char *)(lVar5 + (ulong)(uVar10 >> 3));
    uVar11 = ((int)uVar10 < (int)uVar7) + uVar10;
    *(uint *)(param_4 + 1) = uVar11;
    if ((char)(cVar3 << ((byte)uVar10 & 7)) < '\0') {
      cVar3 = *(char *)(lVar5 + (ulong)(uVar11 >> 3));
      uVar10 = ((int)uVar11 < (int)uVar7) + uVar11;
      *(uint *)(param_4 + 1) = uVar10;
      bVar14 = -1 < (char)(cVar3 << ((byte)uVar11 & 7));
      goto code_r0x001a45dd;
    }
  }
  else {
    uVar7 = *(uint *)(param_4 + 2);
    bVar14 = false;
code_r0x001a45dd:
    bVar2 = *(byte *)(lVar5 + (ulong)(uVar10 >> 3));
    uVar12 = uVar10 + ((int)uVar10 < (int)uVar7);
    uVar11 = uVar10 + 4 + (uint)((int)uVar10 < (int)uVar7);
    *(uint *)(param_4 + 1) = uVar12;
    *(uint *)(param_2 + 0x28944) = ((uint)bVar2 << ((byte)uVar10 & 7)) >> 7 & 1;
    iVar13 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar12 >> 3)));
    if (uVar7 < uVar11) {
      uVar11 = uVar7;
    }
    *(uint *)(param_4 + 1) = uVar11;
    *(byte *)(param_2 + 0x2893e) = (byte)((uint)(iVar13 << ((byte)uVar12 & 7)) >> 0x1c);
    bVar2 = *(byte *)(lVar5 + (ulong)(uVar11 >> 3));
    uVar10 = ((int)uVar11 < (int)uVar7) + uVar11;
    *(uint *)(param_4 + 1) = uVar10;
    *(uint *)(param_2 + 0x28948) = ((uint)bVar2 << ((byte)uVar11 & 7)) >> 7 & 1;
    if (!bVar14) {
      cVar3 = *(char *)(lVar5 + (ulong)(uVar10 >> 3));
      *(uint *)(param_4 + 1) = ((int)uVar10 < (int)uVar7) + uVar10;
      if ((char)(cVar3 << ((byte)uVar10 & 7)) < '\0') {
        sVar4 = *(short *)(param_2 + 0x28940);
        uVar10 = *(uint *)(param_2 + 0x2894c);
        iVar13 = *(int *)(param_2 + 0x2893c);
        *(uint *)(param_2 + 0x28934) = *(uint *)(param_3 + 0xc) >> 1 & 1;
        *(undefined1 *)(param_2 + 0x2893c) = *(undefined1 *)(param_3 + 0xd);
        *(undefined1 *)(param_2 + 0x2893d) = *(undefined1 *)(param_3 + 0xe);
        *(undefined1 *)(param_2 + 0x2893f) = *(undefined1 *)(param_3 + 0xf);
        *(byte *)(param_2 + 0x28940) = *(byte *)(param_3 + 0x10) & 1;
        *(undefined1 *)(param_2 + 0x28941) = *(undefined1 *)(param_3 + 0x11);
        bVar2 = *(byte *)(param_3 + 0x12);
        *(uint *)(param_2 + 0x2894c) = (uint)bVar2;
        *(uint *)(param_2 + 0x28950) = (uint)*(byte *)(param_3 + 0x13);
        *(uint *)(param_2 + 0x28954) = *(byte *)(param_3 + 0x14) & 1;
        *(uint *)(param_2 + 0x28958) = *(uint *)(param_3 + 0x14) >> 1 & 1;
        if (sVar4 == *(short *)(param_2 + 0x28940) && iVar13 == *(int *)(param_2 + 0x2893c)) {
          if (uVar10 != bVar2) {
            sbr_make_f_tablelim(lVar9);
          }
        }
        else {
          *(undefined4 *)(param_2 + 0x28938) = 1;
        }
      }
      else {
        read_sbr_header(lVar9,param_4,1);
      }
      *(undefined4 *)(param_2 + 0x28924) = 1;
      *(undefined4 *)(param_2 + 0x28974) = *(undefined4 *)(param_2 + 0x28978);
      *(undefined4 *)(param_2 + 0x2897c) = *(undefined4 *)(param_2 + 0x28980);
      *(undefined4 *)(param_2 + 0x28984) = 1;
      if (*(int *)(param_2 + 0x28938) != 0) {
        sbr_reset(param_1,lVar9);
      }
      goto code_r0x001a47e4;
    }
  }
  *(undefined4 *)(param_2 + 0x28974) = *(undefined4 *)(param_2 + 0x28978);
  *(undefined4 *)(param_2 + 0x2897c) = *(undefined4 *)(param_2 + 0x28980);
  *(undefined4 *)(param_2 + 0x28984) = 1;
code_r0x001a47e4:
  *(undefined4 *)(param_2 + 0x28928) = 1;
  if (param_5 == 1) {
    lVar5 = param_2 + 0x289a0;
    iVar6 = read_sbr_grid(param_1,lVar9,param_4,lVar5,0x10);
    iVar13 = -1;
    if (iVar6 == 0) {
      read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),param_4,lVar5,param_6);
      *(undefined1 *)(param_2 + 0x289d0) = *(undefined1 *)(param_2 + 0x289cb);
      *(undefined4 *)(param_2 + 0x289cc) = *(undefined4 *)(param_2 + 0x289c7);
      if (*(int *)(param_2 + 0x74b08) != 0) {
        uVar8 = 0;
        do {
          uVar10 = *(uint *)(param_4 + 1);
          iVar13 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar10 >> 3)));
          uVar7 = uVar10 + 2;
          if (*(uint *)(param_4 + 2) < uVar10 + 2) {
            uVar7 = *(uint *)(param_4 + 2);
          }
          *(uint *)(param_4 + 1) = uVar7;
          *(byte *)(param_2 + 0x289c7 + uVar8) =
               (byte)((uint)(iVar13 << ((byte)uVar10 & 7)) >> 0x1e);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_2 + 0x74b08));
      }
      iVar13 = read_sbr_envelope(param_1,lVar9,param_4,lVar5,0);
      if ((-1 < iVar13) && (iVar13 = read_sbr_noise(param_1,lVar9,param_4,lVar5,0), -1 < iVar13)) {
        uVar10 = *(uint *)(param_4 + 1);
        bVar2 = *(byte *)(*param_4 + (ulong)(uVar10 >> 3));
        *(uint *)(param_4 + 1) = ((int)uVar10 < (int)param_4[2]) + uVar10;
        uVar10 = ((uint)bVar2 << ((byte)uVar10 & 7)) >> 7 & 1;
        *(uint *)(param_2 + 0x289a4) = uVar10;
        if (uVar10 == 0) {
          return 0;
        }
        iVar13 = *(int *)(param_2 + 0x74b04);
        if ((long)iVar13 < 1) {
          return 0;
        }
        lVar9 = 0;
        do {
          uVar10 = *(uint *)(param_4 + 1);
          cVar3 = *(char *)(*param_4 + (ulong)(uVar10 >> 3));
          *(uint *)(param_4 + 1) = ((int)uVar10 < (int)param_4[2]) + uVar10;
          *(byte *)(param_2 + 0x289d1 + lVar9) = (byte)(cVar3 << ((byte)uVar10 & 7)) >> 7;
          lVar9 = lVar9 + 1;
        } while (iVar13 != lVar9);
        return 0;
      }
    }
  }
  else {
    uVar10 = *(uint *)(param_4 + 1);
    lVar5 = param_2 + 0x289a0;
    cVar3 = *(char *)(*param_4 + (ulong)(uVar10 >> 3));
    *(uint *)(param_4 + 1) = ((int)uVar10 < (int)param_4[2]) + uVar10;
    if ((char)(cVar3 << ((byte)uVar10 & 7)) < '\0') {
      *(undefined4 *)(param_2 + 0x2895c) = 1;
      iVar6 = read_sbr_grid(param_1,lVar9,param_4,lVar5,0x10);
      iVar13 = -1;
      if (iVar6 == 0) {
        uVar10 = *(uint *)(param_2 + 0x3e468);
        *(undefined1 *)(param_2 + 0x3e46c) = *(undefined1 *)(param_2 + 0x3e46c + (ulong)uVar10);
        *(undefined1 *)(param_2 + 0x53f05) = *(undefined1 *)(param_2 + 0x53efc + (ulong)uVar10);
        *(uint *)(param_2 + 0x41d64) = -(uint)(*(uint *)(param_2 + 0x41d68) != uVar10);
        *(undefined8 *)(param_2 + 0x3e46d) = *(undefined8 *)(param_2 + 0x289ad);
        *(undefined1 *)(param_2 + 0x53f04) = *(undefined1 *)(param_2 + 0x3e444);
        *(undefined8 *)(param_2 + 0x53efc) = *(undefined8 *)(param_2 + 0x3e43c);
        *(undefined1 *)(param_2 + 0x53f08) = *(undefined1 *)(param_2 + 0x3e448);
        *(undefined2 *)(param_2 + 0x53f06) = *(undefined2 *)(param_2 + 0x3e446);
        *(undefined4 *)(param_2 + 0x3e468) = *(undefined4 *)(param_2 + 0x289a8);
        *(undefined4 *)(param_2 + 0x3e4c4) = *(undefined4 *)(param_2 + 0x28a04);
        *(undefined4 *)(param_2 + 0x3e478) = *(undefined4 *)(param_2 + 0x289b8);
        *(undefined4 *)(param_2 + 0x3e460) = *(undefined4 *)(param_2 + 0x289a0);
        *(undefined4 *)(param_2 + 0x41d68) = *(undefined4 *)(param_2 + 0x2c2a8);
        read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),param_4,lVar5,param_6);
        read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),param_4,param_2 + 0x3e460,param_6);
        *(undefined1 *)(param_2 + 0x289d0) = *(undefined1 *)(param_2 + 0x289cb);
        *(undefined4 *)(param_2 + 0x289cc) = *(undefined4 *)(param_2 + 0x289c7);
        if (*(int *)(param_2 + 0x74b08) != 0) {
          uVar8 = 0;
          do {
            uVar10 = *(uint *)(param_4 + 1);
            iVar13 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar10 >> 3)));
            uVar7 = uVar10 + 2;
            if (*(uint *)(param_4 + 2) < uVar10 + 2) {
              uVar7 = *(uint *)(param_4 + 2);
            }
            *(uint *)(param_4 + 1) = uVar7;
            *(byte *)(param_2 + 0x289c7 + uVar8) = (byte)((uint)(iVar13 << (uVar10 & 7)) >> 0x1e);
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(param_2 + 0x74b08));
        }
        lVar9 = param_2 + 0x28920;
        *(undefined1 *)(param_2 + 0x3e490) = *(undefined1 *)(param_2 + 0x3e48b);
        *(undefined4 *)(param_2 + 0x3e48c) = *(undefined4 *)(param_2 + 0x3e487);
        *(undefined4 *)(param_2 + 0x3e487) = *(undefined4 *)(param_2 + 0x289c7);
        *(undefined1 *)(param_2 + 0x3e48b) = *(undefined1 *)(param_2 + 0x289cb);
        iVar13 = read_sbr_envelope(param_1,lVar9,param_4,lVar5,0);
        if ((-1 < iVar13) && (iVar13 = read_sbr_noise(param_1,lVar9,param_4,lVar5,0), -1 < iVar13))
        {
          iVar13 = read_sbr_envelope(param_1,lVar9,param_4,param_2 + 0x3e460,1);
          if ((-1 < iVar13) &&
             (iVar13 = read_sbr_noise(param_1,lVar9,param_4,param_2 + 0x3e460,1), -1 < iVar13)) {
            uVar10 = *(uint *)(param_4 + 1);
            lVar9 = *param_4;
            iVar13 = (int)param_4[2];
            bVar2 = *(byte *)(lVar9 + (ulong)(uVar10 >> 3));
            uVar7 = ((int)uVar10 < iVar13) + uVar10;
            *(uint *)(param_4 + 1) = uVar7;
            uVar10 = ((uint)bVar2 << ((byte)uVar10 & 7)) >> 7 & 1;
            *(uint *)(param_2 + 0x289a4) = uVar10;
            if ((uVar10 != 0) && (iVar6 = *(int *)(param_2 + 0x74b04), 0 < (long)iVar6)) {
              lVar9 = 0;
              do {
                uVar10 = *(uint *)(param_4 + 1);
                cVar3 = *(char *)(*param_4 + (ulong)(uVar10 >> 3));
                *(uint *)(param_4 + 1) = ((int)uVar10 < (int)param_4[2]) + uVar10;
                *(byte *)(param_2 + 0x289d1 + lVar9) = (byte)(cVar3 << ((byte)uVar10 & 7)) >> 7;
                lVar9 = lVar9 + 1;
              } while (iVar6 != lVar9);
              uVar7 = *(uint *)(param_4 + 1);
              lVar9 = *param_4;
              iVar13 = (int)param_4[2];
            }
            bVar2 = *(byte *)(lVar9 + (ulong)(uVar7 >> 3));
            *(uint *)(param_4 + 1) = ((int)uVar7 < iVar13) + uVar7;
            uVar10 = ((uint)bVar2 << ((byte)uVar7 & 7)) >> 7 & 1;
            *(uint *)(param_2 + 0x3e464) = uVar10;
            if (uVar10 == 0) {
              return 0;
            }
            iVar13 = *(int *)(param_2 + 0x74b04);
            if ((long)iVar13 < 1) {
              return 0;
            }
            lVar9 = 0;
            do {
              uVar10 = *(uint *)(param_4 + 1);
              cVar3 = *(char *)(*param_4 + (ulong)(uVar10 >> 3));
              *(uint *)(param_4 + 1) = ((int)uVar10 < (int)param_4[2]) + uVar10;
              *(byte *)(param_2 + 0x3e491 + lVar9) = (byte)(cVar3 << ((byte)uVar10 & 7)) >> 7;
              lVar9 = lVar9 + 1;
            } while (iVar13 != lVar9);
            return 0;
          }
        }
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x2895c) = 0;
      iVar6 = read_sbr_grid(param_1,lVar9,param_4,lVar5,0x10);
      iVar13 = -1;
      if (iVar6 == 0) {
        lVar1 = param_2 + 0x3e460;
        iVar6 = read_sbr_grid(param_1,lVar9,param_4,lVar1,0x10);
        iVar13 = -1;
        if (iVar6 == 0) {
          read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),param_4,lVar5,param_6);
          read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),param_4,lVar1,param_6);
          *(undefined1 *)(param_2 + 0x289d0) = *(undefined1 *)(param_2 + 0x289cb);
          *(undefined4 *)(param_2 + 0x289cc) = *(undefined4 *)(param_2 + 0x289c7);
          if (*(int *)(param_2 + 0x74b08) == 0) {
            *(undefined1 *)(param_2 + 0x3e490) = *(undefined1 *)(param_2 + 0x3e48b);
            *(undefined4 *)(param_2 + 0x3e48c) = *(undefined4 *)(param_2 + 0x3e487);
          }
          else {
            uVar8 = 0;
            do {
              uVar10 = *(uint *)(param_4 + 1);
              iVar13 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar10 >> 3)));
              uVar7 = uVar10 + 2;
              if (*(uint *)(param_4 + 2) < uVar10 + 2) {
                uVar7 = *(uint *)(param_4 + 2);
              }
              *(uint *)(param_4 + 1) = uVar7;
              *(byte *)(param_2 + 0x289c7 + uVar8) =
                   (byte)((uint)(iVar13 << ((byte)uVar10 & 7)) >> 0x1e);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(param_2 + 0x74b08));
            *(undefined1 *)(param_2 + 0x3e490) = *(undefined1 *)(param_2 + 0x3e48b);
            *(undefined4 *)(param_2 + 0x3e48c) = *(undefined4 *)(param_2 + 0x3e487);
            if (*(uint *)(param_2 + 0x74b08) != 0) {
              uVar8 = 0;
              do {
                uVar10 = *(uint *)(param_4 + 1);
                iVar13 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar10 >> 3)));
                uVar7 = uVar10 + 2;
                if (*(uint *)(param_4 + 2) < uVar10 + 2) {
                  uVar7 = *(uint *)(param_4 + 2);
                }
                *(uint *)(param_4 + 1) = uVar7;
                *(byte *)(param_2 + 0x3e487 + uVar8) =
                     (byte)((uint)(iVar13 << ((byte)uVar10 & 7)) >> 0x1e);
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(uint *)(param_2 + 0x74b08));
            }
          }
          lVar9 = param_2 + 0x28920;
          iVar13 = read_sbr_envelope(param_1,lVar9,param_4,lVar5,0);
          if ((((-1 < iVar13) &&
               (iVar13 = read_sbr_envelope(param_1,lVar9,param_4,lVar1,1), -1 < iVar13)) &&
              (iVar13 = read_sbr_noise(param_1,lVar9,param_4,param_2 + 0x289a0,0), -1 < iVar13)) &&
             (iVar13 = read_sbr_noise(param_1,lVar9,param_4,lVar1,1), -1 < iVar13)) {
            uVar10 = *(uint *)(param_4 + 1);
            lVar9 = *param_4;
            iVar13 = (int)param_4[2];
            bVar2 = *(byte *)(lVar9 + (ulong)(uVar10 >> 3));
            uVar7 = ((int)uVar10 < iVar13) + uVar10;
            *(uint *)(param_4 + 1) = uVar7;
            uVar10 = ((uint)bVar2 << ((byte)uVar10 & 7)) >> 7 & 1;
            *(uint *)(param_2 + 0x289a4) = uVar10;
            if ((uVar10 != 0) && (iVar6 = *(int *)(param_2 + 0x74b04), 0 < (long)iVar6)) {
              lVar9 = 0;
              do {
                uVar10 = *(uint *)(param_4 + 1);
                cVar3 = *(char *)(*param_4 + (ulong)(uVar10 >> 3));
                *(uint *)(param_4 + 1) = ((int)uVar10 < (int)param_4[2]) + uVar10;
                *(byte *)(param_2 + 0x289d1 + lVar9) = (byte)(cVar3 << ((byte)uVar10 & 7)) >> 7;
                lVar9 = lVar9 + 1;
              } while (iVar6 != lVar9);
              uVar7 = *(uint *)(param_4 + 1);
              lVar9 = *param_4;
              iVar13 = (int)param_4[2];
            }
            bVar2 = *(byte *)(lVar9 + (ulong)(uVar7 >> 3));
            *(uint *)(param_4 + 1) = ((int)uVar7 < iVar13) + uVar7;
            uVar10 = ((uint)bVar2 << ((byte)uVar7 & 7)) >> 7 & 1;
            *(uint *)(param_2 + 0x3e464) = uVar10;
            if (uVar10 == 0) {
              return 0;
            }
            iVar13 = *(int *)(param_2 + 0x74b04);
            if ((long)iVar13 < 1) {
              return 0;
            }
            lVar9 = 0;
            do {
              uVar10 = *(uint *)(param_4 + 1);
              cVar3 = *(char *)(*param_4 + (ulong)(uVar10 >> 3));
              *(uint *)(param_4 + 1) = ((int)uVar10 < (int)param_4[2]) + uVar10;
              *(byte *)(param_2 + 0x3e491 + lVar9) = (byte)(cVar3 << ((byte)uVar10 & 7)) >> 7;
              lVar9 = lVar9 + 1;
            } while (iVar13 != lVar9);
            return 0;
          }
        }
      }
    }
  }
  *(undefined8 *)(param_2 + 0x28924) = 0;
  *(undefined4 *)(param_2 + 0x28930) = 0;
  *(undefined4 *)(param_2 + 0x28978) = 0x20;
  *(undefined4 *)(param_2 + 0x28980) = 0;
  *(undefined4 *)(param_2 + 0x41d68) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x2c2a8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x2893c) = 0xffffffff;
  *(undefined2 *)(param_2 + 0x28940) = 0xffff;
  return iVar13;
}

