/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_tx_fft_pfa_init_float_c
              (long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,int param_5,
              undefined4 param_6,undefined8 param_7)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  bool bVar12;
  long lVar13;
  undefined4 uStack_864;
  long lStack_860;
  ulong uStack_858;
  int iStack_84c;
  long lStack_848;
  undefined8 uStack_840;
  uint auStack_838 [514];
  
  uStack_864 = 1;
  uStack_858 = CONCAT44(uStack_858._4_4_,param_6);
  iVar6 = ff_tx_decompose_length(auStack_838,0,param_5);
  if (-1 < iVar6) {
    lStack_860 = param_1;
    iStack_84c = param_5;
    uStack_840 = param_4;
    if (iVar6 == 0) {
code_r0x004e53c2:
      lVar3 = lStack_860;
      iVar6 = ff_tx_gen_compound_mapping
                        (lStack_860,uStack_840,0,**(undefined4 **)(lStack_860 + 0x20),
                         (*(undefined4 **)(lStack_860 + 0x20))[0x28]);
      iVar5 = iStack_84c;
      if (iVar6 == 0) {
        lVar13 = (long)iStack_84c;
        lVar8 = av_malloc(lVar13 * 8);
        iVar6 = -0xc;
        *(long *)(lVar3 + 0x18) = lVar8;
        if (lVar8 != 0) {
          puVar2 = *(uint **)(lVar3 + 0x20);
          uStack_858 = lVar13;
          if (0 < iVar5) {
            uVar11 = (ulong)*puVar2;
            iVar6 = 0;
            lVar3 = *(long *)(lStack_860 + 8);
            do {
              lVar13 = lVar3 + (long)iVar6 * 4;
              (*(code *)PTR_memcpy_0058b460)(lVar8,lVar13,(long)(int)uVar11 << 2);
              uVar11 = (ulong)*puVar2;
              if (0 < (int)*puVar2) {
                lVar4 = *(long *)(puVar2 + 2);
                lVar9 = 0;
                do {
                  *(undefined4 *)(lVar13 + lVar9 * 4) =
                       *(undefined4 *)(lVar8 + (long)*(int *)(lVar4 + lVar9 * 4) * 4);
                  lVar9 = lVar9 + 1;
                  uVar11 = (ulong)(int)*puVar2;
                } while (lVar9 < (long)uVar11);
              }
              iVar6 = iVar6 + (int)uVar11;
            } while (iVar6 < iStack_84c);
          }
          lVar3 = lStack_860;
          uVar11 = uStack_858;
          if ((puVar2[0x48] & 1) != 0) {
            uVar11 = (ulong)(int)*puVar2;
          }
          if (uVar11 != 0) {
            lVar8 = av_malloc(uVar11 << 3);
            *(long *)(lVar3 + 0x10) = lVar8;
            if (lVar8 == 0) {
              return -0xc;
            }
          }
          iVar6 = 0;
        }
      }
    }
    else {
      lStack_848 = 0;
      do {
        lVar3 = lStack_860;
        uVar1 = auStack_838[lStack_848];
        uVar7 = iStack_84c / (int)uVar1;
        uVar10 = uVar1;
        if ((uVar7 - 1 & uVar7) == 0) {
          uVar10 = uVar7;
          uVar7 = uVar1;
        }
        ff_tx_clear_ctx(lStack_860,ff_tx_clear_ctx,(long)iStack_84c % (long)(int)uVar1 & 0xffffffff)
        ;
        uVar11 = param_3 & 0x5ffffffffffffffe;
        uStack_864 = 1;
        iVar6 = ff_tx_init_subtx(lVar3,0,uVar11 + 0xa000000000000000,&uStack_864,uVar7,
                                 uStack_858 & 0xffffffff,param_7);
        if (iVar6 == -0xc) {
          return -0xc;
        }
        if (iVar6 < 0) {
          param_3 = uVar11 | 0x8000000000000000;
          iVar6 = ff_tx_init_subtx(lStack_860,0,param_3,&uStack_864,uVar7,uStack_858 & 0xffffffff,
                                   param_7);
          if (iVar6 == -0xc) {
            return -0xc;
          }
          if (-1 < iVar6) goto code_r0x004e52a5;
        }
        else {
code_r0x004e52a5:
          uStack_864 = 2;
          iVar6 = ff_tx_init_subtx(lStack_860,0,uVar11 + 0x2000000000000001,&uStack_864,uVar10,
                                   uStack_858 & 0xffffffff,param_7);
          if (iVar6 == -0xc) {
            return -0xc;
          }
          bVar12 = false;
          param_3 = uVar11 | 0x2000000000000000;
          while( true ) {
            if (-1 < iVar6) goto code_r0x004e53c2;
            param_3 = param_3 | 0x8000000000000000;
            iVar6 = ff_tx_init_subtx(lStack_860,0,param_3,&uStack_864,uVar10,uStack_858 & 0xffffffff
                                     ,param_7);
            if (iVar6 == -0xc) {
              return -0xc;
            }
            if (-1 < iVar6) goto code_r0x004e53c2;
            if (bVar12) break;
            iVar6 = ff_tx_init_subtx(lStack_860,0,uVar11 | 1,&uStack_864,uVar10,
                                     uStack_858 & 0xffffffff,param_7);
            bVar12 = true;
            param_3 = uVar11;
            if (iVar6 == -0xc) {
              return -0xc;
            }
          }
        }
        lStack_848 = lStack_848 + 1;
      } while (lStack_848 < iVar6);
    }
  }
  return iVar6;
}

