/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_exif_set_entry(undefined8 param_1,long *param_2,short param_3,int param_4,
                       undefined4 param_5,long param_6,int param_7,undefined8 *param_8)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  int iVar4;
  ulong uVar5;
  long lVar6;
  short *psVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_68 [32];
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  uVar5 = 0xffffffea;
  uStack_48 = 0;
  auStack_68 = ZEXT1232(ZEXT812(0));
  if (param_2 != (long *)0x0) {
    uVar10 = *(uint *)(param_2 + 1);
    uVar8 = (ulong)uVar10;
    if ((((uVar8 == 0) || (*param_2 != 0)) && (param_6 == 0 || param_7 != 0)) &&
       ((uVar10 != 0xffff && param_8 != (undefined8 *)0x0) && (param_6 != 0 || param_7 == 0))) {
      if (uVar8 != 0) {
        psVar7 = (short *)*param_2;
        if (psVar7 == (short *)0x0) {
          return 0xffffffea;
        }
        uVar9 = 1;
        lVar6 = 0;
        do {
          if (*psVar7 == param_3) {
            uVar10 = (uint)((ulong)uVar9 - lVar6);
            if ((int)uVar10 < 0) {
              return (ulong)uVar9 - lVar6 & 0xffffffff;
            }
            if (*(int *)(psVar7 + 2) == 0xd) {
              av_exif_free();
            }
            else {
              av_freep(psVar7 + 0xc);
            }
            av_freep(psVar7 + 8);
            goto code_r0x001d24a2;
          }
          if (*(int *)(psVar7 + 2) == 0xd) {
            uVar9 = uVar9 + *(int *)(psVar7 + 0x10);
          }
          lVar6 = lVar6 + -1;
          psVar7 = psVar7 + 0x14;
        } while (-lVar6 != uVar8);
      }
      iVar4 = av_size_mult(uVar10 + 1,0x28,&uStack_38);
      if ((iVar4 < 0) ||
         (lVar6 = av_fast_realloc(*param_2,(long)param_2 + 0xc,uStack_38), lVar6 == 0)) {
        uVar5 = 0xfffffff4;
      }
      else {
        uVar10 = 0;
        *param_2 = lVar6;
        uVar9 = *(uint *)(param_2 + 1);
        *(uint *)(param_2 + 1) = uVar9 + 1;
        psVar7 = (short *)(lVar6 + (ulong)uVar9 * 0x28);
code_r0x001d24a2:
        auVar1 = auStack_68;
        auStack_68._8_4_ = param_5;
        auVar2 = auStack_68;
        auStack_68._0_2_ = param_3;
        auVar3 = auStack_68;
        auStack_68._8_24_ = auVar2._8_24_;
        auStack_68._0_4_ = auVar3._0_4_;
        auStack_68._4_4_ = param_4;
        auVar2 = auStack_68;
        auStack_68._24_8_ = auVar1._24_8_;
        auStack_68._0_16_ = auVar2._0_16_;
        auStack_68._16_8_ = param_6;
        auStack_68._0_12_ = auVar2._0_12_;
        auStack_68._12_4_ = param_7;
        if (param_4 == 0xd) {
          uStack_48 = param_8[1];
          param_8 = (undefined8 *)*param_8;
        }
        auStack_68._24_8_ = param_8;
        uVar9 = exif_clone_entry(psVar7,auStack_68);
        uVar5 = 0;
        if ((int)uVar9 < 0) {
          if (uVar10 != 0) {
            (*(code *)PTR_memmove_0058b670)
                      (*param_2 + -0x28 + (ulong)uVar10 * 0x28,*param_2 + (ulong)uVar10 * 0x28,
                       (ulong)((int)param_2[1] - uVar10) * 0x28);
          }
          *(int *)(param_2 + 1) = (int)param_2[1] + -1;
          uVar5 = (ulong)uVar9;
        }
      }
    }
  }
  return uVar5;
}

