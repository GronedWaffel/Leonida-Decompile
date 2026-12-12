/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_aac_sbr_decode_extension
                (long param_1,long param_2,long *param_3,int param_4,ulong param_5,uint param_6,
                int param_7)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lStack_58;
  undefined8 uStack_50;
  long lStack_48;
  ulong uStack_40;
  ulong uStack_38;
  
  piVar1 = (int *)(param_2 + 0x28920);
  lStack_48 = param_3[2];
  iVar2 = (int)param_5 * 8 + -4;
  lStack_58 = *param_3;
  lVar10 = param_3[1];
  cVar6 = (param_7 == 0) + '\x0f';
  iVar11 = (int)param_3[1];
  iVar9 = (int)param_3[2] - iVar11;
  if (iVar2 < iVar9) {
    iVar9 = iVar2;
  }
  if (iVar2 < -iVar11) {
    iVar9 = -iVar11;
  }
  *(int *)(param_3 + 1) = iVar9 + iVar11;
  *(undefined4 *)(param_2 + 0x28938) = 0;
  if (*(int *)(param_2 + 0x28920) == 0) {
    *piVar1 = *(int *)(param_1 + 0x5af0) * 2;
    iVar11 = *(int *)(param_1 + 0x5b04);
  }
  else {
    iVar11 = *(int *)(param_1 + 0x5b04);
  }
  if (iVar11 == 0) {
    *(int *)(param_1 + 0x5b04) = *(int *)(param_1 + 0x5af0) * 2;
  }
  uStack_50._0_4_ = (uint)lVar10;
  uVar7 = (uint)uStack_50 + 10;
  if ((uint)lStack_48 < (uint)uStack_50 + 10) {
    uVar7 = (uint)lStack_48;
  }
  if (param_4 == 0) {
    uVar7 = (uint)uStack_50;
  }
  iVar11 = 0xb;
  if (param_4 == 0) {
    iVar11 = 1;
  }
  *(undefined4 *)(param_2 + 0x28974) = *(undefined4 *)(param_2 + 0x28978);
  *(undefined4 *)(param_2 + 0x2897c) = *(undefined4 *)(param_2 + 0x28980);
  *(undefined4 *)(param_2 + 0x28984) = 1;
  uStack_50._4_4_ = (undefined4)((ulong)lVar10 >> 0x20);
  uStack_50 = CONCAT44(uStack_50._4_4_,((int)uVar7 < (int)(uint)lStack_48) + uVar7);
  uStack_38 = param_5;
  if ((char)(*(char *)(lStack_58 + (ulong)(uVar7 >> 3)) << ((byte)uVar7 & 7)) < '\0') {
    iVar9 = read_sbr_header(piVar1,&lStack_58,0);
    iVar11 = iVar9 + iVar11;
    if (*(int *)(param_2 + 0x28938) != 0) {
      sbr_reset(param_1,piVar1);
    }
    iVar9 = *(int *)(param_2 + 0x28924);
    uVar8 = uStack_50;
  }
  else {
    iVar9 = *(int *)(param_2 + 0x28924);
    uVar8 = uStack_50;
  }
  uStack_50 = uVar8;
  if (iVar9 == 0) goto code_r0x001a21c2;
  uStack_40 = uVar8 & 0xffffffff;
  *(uint *)(param_2 + 0x2892c) = param_6;
  *(undefined4 *)(param_2 + 0x28928) = 1;
  uStack_50._4_4_ = (undefined4)(uVar8 >> 0x20);
  iVar9 = (int)uVar8;
  if ((param_6 & 0xfffffffd) == 0) {
    lVar10 = param_2 + 0x28920;
    uVar7 = iVar9 + 4 + (uint)(iVar9 < (int)(uint)lStack_48);
    if ((uint)lStack_48 < uVar7) {
      uVar7 = (uint)lStack_48;
    }
    if (-1 < (char)(*(char *)(lStack_58 + (uStack_40 >> 3)) << ((byte)uStack_40 & 7))) {
      uVar7 = iVar9 + (uint)(iVar9 < (int)(uint)lStack_48);
    }
    uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
    iVar9 = read_sbr_grid(param_1,lVar10,&lStack_58,param_2 + 0x289a0,cVar6);
    if (iVar9 != 0) goto code_r0x001a2161;
    read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),&lStack_58,param_2 + 0x289a0,0);
    *(undefined1 *)(param_2 + 0x289d0) = *(undefined1 *)(param_2 + 0x289cb);
    *(undefined4 *)(param_2 + 0x289cc) = *(undefined4 *)(param_2 + 0x289c7);
    if (*(int *)(param_2 + 0x74b08) != 0) {
      uVar8 = 0;
      uVar7 = (uint)uStack_50;
      do {
        uVar4 = uVar7 + 2;
        iVar9 = swap_bytes(*(undefined4 *)(lStack_58 + (ulong)(uVar7 >> 3)));
        uVar5 = uVar7 & 7;
        uVar7 = uVar4;
        if ((uint)lStack_48 < uVar4) {
          uVar7 = (uint)lStack_48;
        }
        uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
        *(byte *)(param_2 + 0x289c7 + uVar8) = (byte)((uint)(iVar9 << uVar5) >> 0x1e);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_2 + 0x74b08));
    }
    iVar9 = read_sbr_envelope(param_1,lVar10,&lStack_58,param_2 + 0x289a0,0);
    if ((iVar9 < 0) ||
       (iVar9 = read_sbr_noise(param_1,lVar10,&lStack_58,param_2 + 0x289a0,0), iVar9 < 0))
    goto code_r0x001a2161;
    uVar7 = ((int)(uint)uStack_50 < (int)(uint)lStack_48) + (uint)uStack_50;
    uVar5 = ((uint)*(byte *)(lStack_58 + (ulong)((uint)uStack_50 >> 3)) << ((byte)uStack_50 & 7)) >>
            7 & 1;
    *(uint *)(param_2 + 0x289a4) = uVar5;
    if ((uVar5 != 0) && (iVar9 = *(int *)(param_2 + 0x74b04), 0 < (long)iVar9)) {
      lVar10 = 0;
      uVar5 = uVar7;
      do {
        uVar7 = ((int)uVar5 < (int)(uint)lStack_48) + uVar5;
        *(byte *)(param_2 + 0x289d1 + lVar10) =
             (byte)(*(char *)(lStack_58 + (ulong)(uVar5 >> 3)) << ((byte)uVar5 & 7)) >> 7;
        lVar10 = lVar10 + 1;
        uVar5 = uVar7;
      } while (iVar9 != lVar10);
    }
code_r0x001a2627:
    uVar5 = ((int)uVar7 < (int)(uint)lStack_48) + uVar7;
    uStack_50 = CONCAT44(uStack_50._4_4_,uVar5);
    if ((char)(*(char *)(lStack_58 + (ulong)(uVar7 >> 3)) << ((byte)uVar7 & 7)) < '\0') {
      iVar9 = swap_bytes(*(undefined4 *)(lStack_58 + (ulong)(uVar5 >> 3)));
      uVar4 = (uint)(iVar9 << ((byte)uVar5 & 7)) >> 0x1c;
      uVar7 = uVar5 + 4;
      if ((uint)lStack_48 < uVar5 + 4) {
        uVar7 = (uint)lStack_48;
      }
      if (uVar4 == 0xf) {
        iVar9 = swap_bytes(*(undefined4 *)(lStack_58 + (ulong)(uVar7 >> 3)));
        uVar5 = uVar7 + 8;
        bVar3 = (byte)uVar7;
        uVar7 = uVar5;
        if ((uint)lStack_48 < uVar5) {
          uVar7 = (uint)lStack_48;
        }
        uVar4 = ((uint)(iVar9 << (bVar3 & 7)) >> 0x18) + 0xf;
      }
      uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
      uVar4 = uVar4 * 8;
      if (7 < uVar4) {
        do {
          iVar2 = uVar4 - 2;
          iVar9 = swap_bytes(*(undefined4 *)(lStack_58 + (ulong)((uint)uStack_50 >> 3)));
          uVar5 = iVar9 << ((uint)uStack_50 & 7);
          uVar7 = (uint)uStack_50 + 2;
          if ((uint)lStack_48 < (uint)uStack_50 + 2) {
            uVar7 = (uint)lStack_48;
          }
          uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
          if (uVar5 >> 0x1e != 2) {
            if (((uVar5 >> 0x1e != 0) || (0x12 < uVar4)) ||
               (iVar9 = swap_bytes(*(undefined4 *)(lStack_58 + (ulong)(uVar7 >> 3))),
               (uint)(iVar9 << ((byte)uVar7 & 7)) >> (-(char)iVar2 & 0x1fU) != 0)) {
              avpriv_request_sample(*(undefined8 *)(param_1 + 8),&UNK_00599406);
              uVar7 = (uint)uStack_50;
            }
            iVar9 = (uint)lStack_48 - uVar7;
            if (iVar2 < (int)((uint)lStack_48 - uVar7)) {
              iVar9 = iVar2;
            }
            if (iVar2 < (int)-uVar7) {
              iVar9 = -uVar7;
            }
            uStack_50 = CONCAT44(uStack_50._4_4_,iVar9 + uVar7);
            goto code_r0x001a21b8;
          }
          if (*(int *)(param_1 + 0x5b10) == 0) {
            av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059f0ea);
            iVar9 = (uint)lStack_48 - (uint)uStack_50;
            if (iVar2 < (int)((uint)lStack_48 - (uint)uStack_50)) {
              iVar9 = iVar2;
            }
            if (iVar2 < (int)-(uint)uStack_50) {
              iVar9 = -(uint)uStack_50;
            }
            uStack_50 = CONCAT44(uStack_50._4_4_,iVar9 + (uint)uStack_50);
            goto code_r0x001a21b8;
          }
          iVar9 = ff_ps_read_data(*(undefined8 *)(param_1 + 8),&lStack_58,param_2 + 0x53f20,iVar2);
          uVar4 = iVar2 - iVar9;
          *(undefined4 *)(*(long *)(param_1 + 8) + 0x2b0) = 0x1c;
          *(undefined4 *)(param_1 + 0x8e64) = 1;
        } while (7 < (int)uVar4);
      }
      if ((int)uVar4 < 0) {
        av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a8515);
      }
      else if (uVar4 != 0) {
        uVar7 = uVar4 + (uint)uStack_50;
        if ((uint)lStack_48 < uVar4 + (uint)uStack_50) {
          uVar7 = (uint)lStack_48;
        }
        uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
      }
    }
  }
  else {
    if (param_6 == 1) {
      uVar7 = iVar9 + 8 + (uint)(iVar9 < (int)(uint)lStack_48);
      if ((uint)lStack_48 < uVar7) {
        uVar7 = (uint)lStack_48;
      }
      if (-1 < (char)(*(char *)(lStack_58 + (uStack_40 >> 3)) << ((byte)uStack_40 & 7))) {
        uVar7 = iVar9 + (uint)(iVar9 < (int)(uint)lStack_48);
      }
      uStack_50 = CONCAT44(uStack_50._4_4_,((int)uVar7 < (int)(uint)lStack_48) + uVar7);
      uVar7 = ((uint)*(byte *)(lStack_58 + (ulong)(uVar7 >> 3)) << ((byte)uVar7 & 7)) >> 7;
      *(uint *)(param_2 + 0x2895c) = uVar7 & 1;
      iVar9 = read_sbr_grid(param_1,param_2 + 0x28920,&lStack_58,param_2 + 0x289a0,cVar6);
      if ((uVar7 & 1) == 0) {
        if (iVar9 == 0) {
          lVar10 = param_2 + 0x3e460;
          iVar9 = read_sbr_grid(param_1,param_2 + 0x28920,&lStack_58,lVar10,cVar6);
          if (iVar9 == 0) {
            read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),&lStack_58,param_2 + 0x289a0,0);
            read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),&lStack_58,lVar10,0);
            *(undefined1 *)(param_2 + 0x289d0) = *(undefined1 *)(param_2 + 0x289cb);
            *(undefined4 *)(param_2 + 0x289cc) = *(undefined4 *)(param_2 + 0x289c7);
            if (*(int *)(param_2 + 0x74b08) == 0) {
              *(undefined1 *)(param_2 + 0x3e490) = *(undefined1 *)(param_2 + 0x3e48b);
              *(undefined4 *)(param_2 + 0x3e48c) = *(undefined4 *)(param_2 + 0x3e487);
            }
            else {
              uVar8 = 0;
              uVar7 = (uint)uStack_50;
              do {
                uVar4 = uVar7 + 2;
                iVar9 = swap_bytes(*(undefined4 *)(lStack_58 + (ulong)(uVar7 >> 3)));
                uVar5 = uVar7 & 7;
                uVar7 = uVar4;
                if ((uint)lStack_48 < uVar4) {
                  uVar7 = (uint)lStack_48;
                }
                uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
                *(byte *)(param_2 + 0x289c7 + uVar8) = (byte)((uint)(iVar9 << uVar5) >> 0x1e);
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(uint *)(param_2 + 0x74b08));
              *(undefined1 *)(param_2 + 0x3e490) = *(undefined1 *)(param_2 + 0x3e48b);
              *(undefined4 *)(param_2 + 0x3e48c) = *(undefined4 *)(param_2 + 0x3e487);
              if (*(uint *)(param_2 + 0x74b08) != 0) {
                uVar8 = 0;
                do {
                  uVar4 = uVar7 + 2;
                  iVar9 = swap_bytes(*(undefined4 *)(lStack_58 + (ulong)(uVar7 >> 3)));
                  uVar5 = uVar7 & 7;
                  uVar7 = uVar4;
                  if ((uint)lStack_48 < uVar4) {
                    uVar7 = (uint)lStack_48;
                  }
                  uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
                  *(byte *)(param_2 + 0x3e487 + uVar8) = (byte)((uint)(iVar9 << uVar5) >> 0x1e);
                  uVar8 = uVar8 + 1;
                } while (uVar8 < *(uint *)(param_2 + 0x74b08));
              }
            }
            iVar9 = read_sbr_envelope(param_1,param_2 + 0x28920,&lStack_58,param_2 + 0x289a0,0);
            if ((-1 < iVar9) &&
               (iVar9 = read_sbr_envelope(param_1,param_2 + 0x28920,&lStack_58,lVar10,1), -1 < iVar9
               )) {
              iVar9 = read_sbr_noise(param_1,param_2 + 0x28920,&lStack_58,param_2 + 0x289a0,0);
              goto joined_r0x001a2476;
            }
          }
        }
      }
      else if (iVar9 == 0) {
        uVar7 = *(uint *)(param_2 + 0x3e468);
        *(undefined1 *)(param_2 + 0x3e46c) = *(undefined1 *)(param_2 + 0x3e46c + (ulong)uVar7);
        *(undefined1 *)(param_2 + 0x53f05) = *(undefined1 *)(param_2 + 0x53efc + (ulong)uVar7);
        *(uint *)(param_2 + 0x41d64) = -(uint)(*(uint *)(param_2 + 0x41d68) != uVar7);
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
        read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),&lStack_58,param_2 + 0x289a0,0);
        read_sbr_dtdf(*(undefined4 *)(param_2 + 0x28930),&lStack_58,param_2 + 0x3e460,0);
        *(undefined1 *)(param_2 + 0x289d0) = *(undefined1 *)(param_2 + 0x289cb);
        *(undefined4 *)(param_2 + 0x289cc) = *(undefined4 *)(param_2 + 0x289c7);
        if (*(int *)(param_2 + 0x74b08) != 0) {
          uVar8 = 0;
          uVar7 = (uint)uStack_50;
          do {
            uVar5 = uVar7 + 2;
            bVar3 = (byte)uVar7;
            iVar9 = swap_bytes(*(undefined4 *)(lStack_58 + (ulong)(uVar7 >> 3)));
            uVar7 = uVar5;
            if ((uint)lStack_48 < uVar5) {
              uVar7 = (uint)lStack_48;
            }
            uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
            *(byte *)(param_2 + 0x289c7 + uVar8) = (byte)((uint)(iVar9 << (bVar3 & 7)) >> 0x1e);
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(param_2 + 0x74b08));
        }
        *(undefined1 *)(param_2 + 0x3e490) = *(undefined1 *)(param_2 + 0x3e48b);
        *(undefined4 *)(param_2 + 0x3e48c) = *(undefined4 *)(param_2 + 0x3e487);
        *(undefined4 *)(param_2 + 0x3e487) = *(undefined4 *)(param_2 + 0x289c7);
        *(undefined1 *)(param_2 + 0x3e48b) = *(undefined1 *)(param_2 + 0x289cb);
        iVar9 = read_sbr_envelope(param_1,param_2 + 0x28920,&lStack_58,param_2 + 0x289a0,0);
        if ((-1 < iVar9) &&
           (iVar9 = read_sbr_noise(param_1,param_2 + 0x28920,&lStack_58,param_2 + 0x289a0,0),
           -1 < iVar9)) {
          iVar9 = read_sbr_envelope(param_1,param_2 + 0x28920,&lStack_58,param_2 + 0x3e460,1);
joined_r0x001a2476:
          if ((-1 < iVar9) &&
             (iVar9 = read_sbr_noise(param_1,param_2 + 0x28920,&lStack_58,param_2 + 0x3e460),
             -1 < iVar9)) {
            uVar5 = ((int)(uint)uStack_50 < (int)(uint)lStack_48) + (uint)uStack_50;
            uVar7 = ((uint)*(byte *)(lStack_58 + (ulong)((uint)uStack_50 >> 3)) <<
                    ((byte)uStack_50 & 7)) >> 7 & 1;
            *(uint *)(param_2 + 0x289a4) = uVar7;
            if ((uVar7 != 0) && (iVar9 = *(int *)(param_2 + 0x74b04), 0 < (long)iVar9)) {
              lVar10 = 0;
              uVar7 = uVar5;
              do {
                uVar5 = ((int)uVar7 < (int)(uint)lStack_48) + uVar7;
                *(byte *)(param_2 + 0x289d1 + lVar10) =
                     (byte)(*(char *)(lStack_58 + (ulong)(uVar7 >> 3)) << ((byte)uVar7 & 7)) >> 7;
                lVar10 = lVar10 + 1;
                uVar7 = uVar5;
              } while (iVar9 != lVar10);
            }
            uVar7 = ((int)uVar5 < (int)(uint)lStack_48) + uVar5;
            uVar5 = ((uint)*(byte *)(lStack_58 + (ulong)(uVar5 >> 3)) << ((byte)uVar5 & 7)) >> 7 & 1
            ;
            *(uint *)(param_2 + 0x3e464) = uVar5;
            if ((uVar5 != 0) && (iVar9 = *(int *)(param_2 + 0x74b04), 0 < (long)iVar9)) {
              lVar10 = 0;
              uVar5 = uVar7;
              do {
                uVar7 = ((int)uVar5 < (int)(uint)lStack_48) + uVar5;
                *(byte *)(param_2 + 0x3e491 + lVar10) =
                     (byte)(*(char *)(lStack_58 + (ulong)(uVar5 >> 3)) << ((byte)uVar5 & 7)) >> 7;
                lVar10 = lVar10 + 1;
                uVar5 = uVar7;
              } while (iVar9 != lVar10);
            }
            goto code_r0x001a2627;
          }
        }
      }
    }
    else {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058e639,param_6);
    }
code_r0x001a2161:
    *(undefined8 *)(param_2 + 0x28924) = 0;
    *(undefined4 *)(param_2 + 0x28930) = 0;
    *(undefined4 *)(param_2 + 0x28978) = 0x20;
    *(undefined4 *)(param_2 + 0x28980) = 0;
    *(undefined4 *)(param_2 + 0x41d68) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c2a8) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2893c) = 0xffffffff;
    *(undefined2 *)(param_2 + 0x28940) = 0xffff;
  }
code_r0x001a21b8:
  iVar11 = (iVar11 - (int)uStack_40) + (uint)uStack_50;
code_r0x001a21c2:
  uVar8 = uStack_38;
  if ((uint)uStack_38 < iVar11 + 4 + (4U - iVar11 & 7) >> 3) {
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005aa8f9,uStack_38 & 0xffffffff);
    *(undefined8 *)(param_2 + 0x28924) = 0;
    *(undefined4 *)(param_2 + 0x28930) = 0;
    *(undefined4 *)(param_2 + 0x28978) = 0x20;
    *(undefined4 *)(param_2 + 0x28980) = 0;
    *(undefined4 *)(param_2 + 0x41d68) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c2a8) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2893c) = 0xffffffff;
    *(undefined2 *)(param_2 + 0x28940) = 0xffff;
  }
  return uVar8 & 0xffffffff;
}

