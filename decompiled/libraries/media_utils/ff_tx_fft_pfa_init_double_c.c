/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_tx_fft_pfa_init_double_c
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
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  bool bVar13;
  long lVar14;
  undefined4 uStack_86c;
  long lStack_868;
  ulong uStack_860;
  int iStack_854;
  long lStack_850;
  undefined8 uStack_848;
  ulong uStack_840;
  uint auStack_838 [514];
  
  uStack_86c = 1;
  uStack_860 = CONCAT44(uStack_860._4_4_,param_6);
  iVar6 = ff_tx_decompose_length(auStack_838,2,param_5);
  if (-1 < iVar6) {
    lStack_868 = param_1;
    iStack_854 = param_5;
    uStack_848 = param_4;
    if (iVar6 == 0) {
code_r0x004da17a:
      lVar3 = lStack_868;
      iVar6 = ff_tx_gen_compound_mapping
                        (lStack_868,uStack_848,0,**(undefined4 **)(lStack_868 + 0x20),
                         (*(undefined4 **)(lStack_868 + 0x20))[0x28]);
      iVar5 = iStack_854;
      if (iVar6 == 0) {
        lVar14 = (long)iStack_854;
        lVar8 = av_malloc(lVar14 << 4);
        iVar6 = -0xc;
        *(long *)(lVar3 + 0x18) = lVar8;
        if (lVar8 != 0) {
          puVar2 = *(uint **)(lVar3 + 0x20);
          uStack_860 = lVar14;
          if (0 < iVar5) {
            uVar9 = (ulong)*puVar2;
            iVar6 = 0;
            lVar3 = *(long *)(lStack_868 + 8);
            do {
              lVar14 = lVar3 + (long)iVar6 * 4;
              (*(code *)PTR_memcpy_0058b460)(lVar8,lVar14,(long)(int)uVar9 << 2);
              uVar9 = (ulong)*puVar2;
              if (0 < (int)*puVar2) {
                lVar4 = *(long *)(puVar2 + 2);
                lVar10 = 0;
                do {
                  *(undefined4 *)(lVar14 + lVar10 * 4) =
                       *(undefined4 *)(lVar8 + (long)*(int *)(lVar4 + lVar10 * 4) * 4);
                  lVar10 = lVar10 + 1;
                  uVar9 = (ulong)(int)*puVar2;
                } while (lVar10 < (long)uVar9);
              }
              iVar6 = iVar6 + (int)uVar9;
            } while (iVar6 < iStack_854);
          }
          lVar3 = lStack_868;
          uVar9 = uStack_860;
          if ((puVar2[0x48] & 1) != 0) {
            uVar9 = (ulong)(int)*puVar2;
          }
          if (uVar9 != 0) {
            lVar8 = av_malloc(uVar9 << 4);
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
      lStack_850 = 0;
      do {
        lVar3 = lStack_868;
        uVar1 = auStack_838[lStack_850];
        uVar9 = (long)iStack_854 / (long)(int)uVar1;
        uVar7 = (uint)uVar9;
        uVar9 = uVar9 & 0xffffffff;
        uVar12 = uVar1;
        if ((uVar7 - 1 & uVar7) == 0) {
          uVar9 = (ulong)uVar1;
          uVar12 = uVar7;
        }
        ff_tx_clear_ctx(lStack_868,ff_tx_clear_ctx,(long)iStack_854 % (long)(int)uVar1 & 0xffffffff)
        ;
        uStack_86c = 1;
        uVar11 = param_3 & 0x5ffffffffffffffe;
        iVar6 = ff_tx_init_subtx(lVar3,2,uVar11 + 0xa000000000000000,&uStack_86c,uVar9,
                                 uStack_860 & 0xffffffff,param_7);
        if (iVar6 == -0xc) {
          return -0xc;
        }
        if (iVar6 < 0) {
          param_3 = uVar11 | 0x8000000000000000;
          iVar6 = ff_tx_init_subtx(lStack_868,2,param_3,&uStack_86c,uVar9,uStack_860 & 0xffffffff,
                                   param_7);
          if (iVar6 == -0xc) {
            return -0xc;
          }
          if (-1 < iVar6) goto code_r0x004da068;
        }
        else {
code_r0x004da068:
          uStack_86c = 2;
          iVar6 = ff_tx_init_subtx(lStack_868,2,uVar11 + 0x2000000000000001,&uStack_86c,uVar12,
                                   uStack_860 & 0xffffffff,param_7);
          if (iVar6 == -0xc) {
            return -0xc;
          }
          bVar13 = false;
          param_3 = uVar11 | 0x2000000000000000;
          uStack_840 = uVar11;
          while( true ) {
            if (-1 < iVar6) goto code_r0x004da17a;
            param_3 = param_3 | 0x8000000000000000;
            iVar6 = ff_tx_init_subtx(lStack_868,2,param_3,&uStack_86c,uVar12,uStack_860 & 0xffffffff
                                     ,param_7);
            if (iVar6 == -0xc) {
              return -0xc;
            }
            if (-1 < iVar6) goto code_r0x004da17a;
            if (bVar13) break;
            iVar6 = ff_tx_init_subtx(lStack_868,2,uVar11 | 1,&uStack_86c,uVar12,
                                     uStack_860 & 0xffffffff,param_7);
            bVar13 = true;
            param_3 = uStack_840;
            if (iVar6 == -0xc) {
              return -0xc;
            }
          }
        }
        lStack_850 = lStack_850 + 1;
      } while (lStack_850 < iVar6);
    }
  }
  return iVar6;
}

