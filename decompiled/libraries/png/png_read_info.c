/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_read_info(long param_1,long param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  png_read_sig(param_1,param_2);
  uVar2 = png_read_chunk_header(param_1);
  iVar3 = *(int *)(param_1 + 0x1b0);
  do {
    if (iVar3 == 0x49444154) {
      uVar5 = *(uint *)(param_1 + 0xc4);
      if ((uVar5 & 1) == 0) {
        puVar6 = &UNK_0059a6ae;
      }
      else {
        if (((uVar5 & 2) != 0) || (*(char *)(param_1 + 0x1ff) != '\x03')) {
          if ((uVar5 & 8) != 0) {
            png_chunk_benign_error(param_1,&UNK_005aa485);
            uVar5 = *(uint *)(param_1 + 0xc4);
          }
          *(uint *)(param_1 + 0xc4) = uVar5 | 4;
          iVar3 = png_chunk_unknown_handling(param_1,0x49444154);
          if (iVar3 != 0) {
            png_handle_unknown(param_1,param_2,uVar2,iVar3);
            uVar2 = 0;
          }
          *(undefined4 *)(param_1 + 0x1e0) = uVar2;
          return;
        }
        puVar6 = &UNK_00597022;
      }
      png_chunk_error(param_1,puVar6);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if ((*(uint *)(param_1 + 0xc4) & 4) != 0) {
      *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x2008;
    }
    if (iVar3 == 0x49454e44) {
      png_handle_IEND(param_1,param_2,uVar2);
    }
    else if (iVar3 == 0x49484452) {
      png_handle_IHDR(param_1,param_2,uVar2);
    }
    else {
      iVar4 = png_chunk_unknown_handling(param_1,iVar3);
      if (iVar4 == 0) {
        if (iVar3 < 0x7043414c) {
          if (iVar3 < 0x67414d41) {
            if (iVar3 < 0x6348524d) {
              if (iVar3 == 0x504c5445) {
                png_handle_PLTE(param_1,param_2,uVar2);
              }
              else if (iVar3 == 0x624b4744) {
                png_handle_bKGD(param_1,param_2,uVar2);
              }
              else {
code_r0x0015e453:
                png_handle_unknown(param_1,param_2,uVar2,0);
              }
            }
            else if (iVar3 == 0x6348524d) {
              png_handle_cHRM(param_1,param_2,uVar2);
            }
            else {
              if (iVar3 != 0x65584966) goto code_r0x0015e453;
              png_handle_eXIf(param_1,param_2,uVar2);
            }
          }
          else if (iVar3 < 0x69434350) {
            if (iVar3 == 0x67414d41) {
              png_handle_gAMA(param_1,param_2,uVar2);
            }
            else {
              if (iVar3 != 0x68495354) goto code_r0x0015e453;
              png_handle_hIST(param_1,param_2,uVar2);
            }
          }
          else if (iVar3 == 0x69434350) {
            png_handle_iCCP(param_1,param_2,uVar2);
          }
          else if (iVar3 == 0x69545874) {
            png_handle_iTXt(param_1,param_2,uVar2);
          }
          else {
            if (iVar3 != 0x6f464673) goto code_r0x0015e453;
            png_handle_oFFs(param_1,param_2,uVar2);
          }
        }
        else if (iVar3 < 0x73524742) {
          if (iVar3 < 0x73424954) {
            if (iVar3 == 0x7043414c) {
              png_handle_pCAL(param_1,param_2,uVar2);
            }
            else {
              if (iVar3 != 0x70485973) goto code_r0x0015e453;
              png_handle_pHYs(param_1,param_2,uVar2);
            }
          }
          else if (iVar3 == 0x73424954) {
            png_handle_sBIT(param_1,param_2,uVar2);
          }
          else if (iVar3 == 0x7343414c) {
            png_handle_sCAL(param_1,param_2,uVar2);
          }
          else {
            if (iVar3 != 0x73504c54) goto code_r0x0015e453;
            png_handle_sPLT(param_1,param_2,uVar2);
          }
        }
        else if (iVar3 < 0x74494d45) {
          if (iVar3 == 0x73524742) {
            png_handle_sRGB(param_1,param_2,uVar2);
          }
          else {
            if (iVar3 != 0x74455874) goto code_r0x0015e453;
            png_handle_tEXt(param_1,param_2,uVar2);
          }
        }
        else if (iVar3 == 0x74494d45) {
          png_handle_tIME(param_1,param_2,uVar2);
        }
        else if (iVar3 == 0x74524e53) {
          png_handle_tRNS(param_1,param_2,uVar2);
        }
        else {
          if (iVar3 != 0x7a545874) goto code_r0x0015e453;
          png_handle_zTXt(param_1,param_2,uVar2);
        }
      }
      else {
        png_handle_unknown(param_1,param_2,uVar2,iVar4);
        if (iVar3 == 0x504c5445) {
          *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) | 2;
        }
      }
    }
    uVar2 = png_read_chunk_header(param_1);
    iVar3 = *(int *)(param_1 + 0x1b0);
  } while( true );
}

