/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_image_alloc(long *param_1,undefined1 (*param_2) [16],uint param_3,int param_4,
                  undefined4 param_5,int param_6)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  
  lVar4 = av_pix_fmt_desc_get(param_5);
  iVar7 = -0x16;
  iVar3 = iVar7;
  if (lVar4 != 0) {
    auStack_78._0_24_ = ZEXT824(0x57b120);
    iVar2 = av_image_get_linesize(0xffffffff,param_3,0);
    lVar5 = (ulong)param_3 << 3;
    if (0 < iVar2) {
      lVar5 = (long)iVar2;
    }
    if ((lVar5 < 0x7ffffbff && (0 < param_4 && 0 < (int)param_3)) &&
       ((ulong)(param_4 + 0x80) * (lVar5 + 0x400) < 0x7fffffff)) {
      uVar8 = param_3 + 7 & 0x7ffffff8;
      if (param_6 < 8) {
        uVar8 = param_3;
      }
      iVar3 = av_image_fill_linesizes(param_2,param_5,uVar8);
      if (-1 < iVar3) {
        iVar3 = param_6 + -1;
        iVar2 = -param_6;
        auVar1._0_4_ = iVar3 + *(int *)*param_2;
        auVar1._4_4_ = iVar3 + *(int *)(*param_2 + 4);
        auVar1._8_4_ = iVar3 + *(int *)(*param_2 + 8);
        auVar1._12_4_ = iVar3 + *(int *)(*param_2 + 0xc);
        auVar11._4_4_ = iVar2;
        auVar11._0_4_ = iVar2;
        auVar11._8_4_ = iVar2;
        auVar11._12_4_ = iVar2;
        auVar1 = vpand_avx(auVar1,auVar11);
        *param_2 = auVar1;
        auStack_58 = vpmovsxdq_avx2(auVar1);
        iVar3 = av_image_fill_plane_sizes(&uStack_b8,param_5,param_4,auStack_58);
        if ((((-1 < iVar3) &&
             (uVar9 = (long)param_6 + uStack_b8, iVar3 = iVar7, !CARRY8((long)param_6,uStack_b8)))
            && (uVar10 = uVar9 + uStack_b0, !CARRY8(uVar9,uStack_b0))) &&
           ((uVar9 = uVar10 + uStack_a8, !CARRY8(uVar10,uStack_a8) && (!CARRY8(uVar9,uStack_a0)))))
        {
          lVar5 = av_malloc(uVar9 + uStack_a0);
          if (lVar5 == 0) {
            iVar3 = -0xc;
          }
          else {
            *param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            auStack_78 = vpmovsxdq_avx2(*param_2);
            iVar3 = av_image_fill_plane_sizes(&uStack_98,param_5,param_4,auStack_78);
            if (((-1 < iVar3) && (iVar3 = -0x16, uStack_98 < 0x80000000)) &&
               ((uStack_90 <= 0x7fffffff - uStack_98 &&
                ((uVar8 = (int)uStack_90 + (int)uStack_98, uStack_88 <= (uVar8 ^ 0x7fffffff) &&
                 (uVar8 = uVar8 + (int)uStack_88, uStack_80 <= (uVar8 ^ 0x7fffffff))))))) {
              iVar3 = uVar8 + (int)uStack_80;
              *param_1 = lVar5;
              if (uStack_90 != 0) {
                param_1[1] = lVar5 + uStack_98;
                if (uStack_88 != 0) {
                  lVar6 = lVar5 + uStack_98 + uStack_90;
                  param_1[2] = lVar6;
                  if (uStack_80 != 0) {
                    param_1[3] = lVar6 + uStack_88;
                  }
                }
              }
              if (-1 < iVar3) {
                if ((*(byte *)(lVar4 + 0x10) & 2) == 0) {
                  return iVar3;
                }
                avpriv_set_systematic_pal2(param_1[1],param_5);
                if (param_6 < 4) {
                  av_log(0,0x10,&UNK_005afedc);
                  av_free(lVar5);
                  return -0x16;
                }
                if ((*(byte *)(lVar4 + 0x10) & 2) == 0) {
                  return iVar3;
                }
                if (param_1[1] == 0) {
                  return iVar3;
                }
                lVar4 = (long)param_4 * (long)*(int *)*param_2;
                if (param_1[1] - *param_1 <= lVar4) {
                  return iVar3;
                }
                (*(code *)PTR_memset_0058b470)(*param_1 + lVar4,0);
                return iVar3;
              }
            }
            av_free(lVar5);
          }
        }
      }
    }
    else {
      av_log(auStack_78,0x10,&UNK_0059011d,param_3,param_4);
    }
  }
  return iVar3;
}

