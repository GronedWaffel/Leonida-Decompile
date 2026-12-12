/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * probe_input_format_internal(long *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  bool bVar10;
  bool bVar11;
  ulong uStack_78;
  ulong uStack_70;
  long lStack_68;
  undefined1 *puStack_60;
  ulong uStack_58;
  long lStack_50;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  int *piStack_38;
  
  lStack_68 = *param_1;
  puStack_60 = (undefined1 *)param_1[1];
  uStack_58 = param_1[2];
  lStack_50 = param_1[3];
  uStack_48 = 0;
  puVar6 = probe_input_format_internal_zerobuffer;
  if (puStack_60 != (undefined1 *)0x0) {
    puVar6 = puStack_60;
  }
  uVar7 = 0;
  uVar8 = (uint)uStack_58;
  puStack_40 = param_4;
  piStack_38 = param_3;
  if (10 < (int)(uint)uStack_58) {
    uVar7 = 0;
    do {
      iVar2 = ff_id3v2_match(puVar6,&UNK_0058e32f);
      if (iVar2 == 0) break;
      iVar2 = ff_id3v2_tag_len(puVar6);
      if ((int)uVar8 <= iVar2 + 0x10) {
        uStack_58 = CONCAT44(uStack_58._4_4_,uVar8);
        uVar7 = 0xfffff < iVar2 | 2;
        puStack_60 = puVar6;
        goto code_r0x00186cde;
      }
      if ((long)(ulong)uVar8 < (long)iVar2 * 2 + 0x10) {
        uVar7 = 1;
      }
      puVar6 = puVar6 + iVar2;
      uVar8 = uVar8 - iVar2;
    } while (10 < (int)uVar8);
  }
  uStack_58 = CONCAT44(uStack_58._4_4_,uVar8);
  puStack_60 = puVar6;
code_r0x00186cde:
  puVar3 = (undefined8 *)av_demuxer_iterate(&uStack_48);
  if (puVar3 == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)0x0;
    uStack_70._0_4_ = 0;
  }
  else {
    puVar9 = (undefined8 *)0x0;
    uStack_70 = 0;
    do {
      if (((*(uint *)(puVar3 + 2) & 4) == 0) &&
         (((((byte)*(uint *)(puVar3 + 2) ^ param_2 != 0) & 1) != 0 ||
          (iVar2 = (*(code *)PTR_strcmp_0058b4c0)(*puVar3,&UNK_00594b11), iVar2 == 0)))) {
        if ((code *)puVar3[9] == (code *)0x0) {
          lVar1 = puVar3[3];
          if (((lVar1 == 0) || (lStack_68 == 0)) ||
             (lVar4 = (*(code *)PTR_strrchr_0058b648)(lStack_68,0x2e), lVar4 == 0)) {
code_r0x00186e5a:
            uStack_78 = 0;
          }
          else {
            iVar2 = av_match_name(lVar4 + 1,lVar1);
            uStack_78 = 0x32;
            if (iVar2 == 0) goto code_r0x00186e5a;
          }
        }
        else {
          uStack_78 = (*(code *)puVar3[9])(&lStack_68);
          if ((int)uStack_78 == 0) {
code_r0x00186e90:
            lVar1 = puVar3[3];
          }
          else {
            if ((int)uStack_78 != -0x23) {
              av_log(0,0x38,&UNK_0059a82c,*puVar3,uStack_78 & 0xffffffff,uStack_58 & 0xffffffff);
              goto code_r0x00186e90;
            }
            av_log(0,0x38,&UNK_005970f9,*puVar3,uStack_58 & 0xffffffff);
            if (puStack_40 != (undefined4 *)0x0) {
              *puStack_40 = 1;
            }
            lVar1 = puVar3[3];
            uStack_78 = 0;
          }
          if (((lVar1 != 0) && (lStack_68 != 0)) &&
             ((lVar4 = (*(code *)PTR_strrchr_0058b648)(lStack_68,0x2e), lVar4 != 0 &&
              (iVar2 = av_match_name(lVar4 + 1,lVar1), iVar2 != 0)))) {
            iVar2 = (int)uStack_78;
            if (uVar7 - 1 < 2) {
              uVar8 = 0x18;
              bVar11 = SBORROW4(iVar2,0x19);
              bVar10 = iVar2 + -0x19 < 0;
            }
            else if (uVar7 == 3) {
              bVar11 = SBORROW4(iVar2,0x33);
              bVar10 = iVar2 + -0x33 < 0;
              uVar8 = 0x32;
            }
            else {
              bVar11 = SBORROW4(iVar2,2);
              bVar10 = iVar2 + -2 < 0;
              uVar8 = 1;
            }
            uStack_78 = uStack_78 & 0xffffffff;
            if (bVar11 != bVar10) {
              uStack_78 = (ulong)uVar8;
            }
          }
        }
        iVar2 = av_match_name(lStack_50,puVar3[6]);
        if (iVar2 != 0) {
          iVar2 = 0x46;
          if ((int)uStack_78 < 0x46) {
            iVar2 = (int)uStack_78;
          }
          av_log(0,0x30,&UNK_0059bba5,*puVar3,uStack_78,iVar2 + 0x1eU);
          uStack_78 = (ulong)(iVar2 + 0x1eU);
        }
        iVar5 = (int)uStack_78;
        iVar2 = (int)uStack_70;
        if (iVar5 == iVar2) {
          puVar9 = (undefined8 *)0x0;
        }
        if (iVar2 < iVar5) {
          uStack_70 = uStack_78;
        }
        uStack_70 = uStack_70 & 0xffffffff;
        if (iVar2 < iVar5) {
          puVar9 = puVar3;
        }
      }
      puVar3 = (undefined8 *)av_demuxer_iterate(&uStack_48);
    } while (puVar3 != (undefined8 *)0x0);
  }
  iVar2 = 0x18;
  if ((int)uStack_70 < 0x18) {
    iVar2 = (int)uStack_70;
  }
  if (uVar7 != 2) {
    iVar2 = (int)uStack_70;
  }
  *piStack_38 = iVar2;
  return puVar9;
}

