/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int palToRgbWrapper(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                   int *param_7)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  
  uVar4 = (ulong)*(uint *)(param_1 + 0x48);
  uVar1 = *(uint *)(param_1 + 0x4c);
  if (uVar4 < 0x39) {
    lVar6 = *param_2;
    lVar5 = (long)param_4 * (long)*param_7 + *param_6;
    if ((0x5a0900UL >> (uVar4 & 0x3f) & 1) == 0) {
      if ((uVar4 != 0x38) || (0x1c < uVar1)) goto code_r0x003fa375;
      if ((0xcU >> (uVar1 & 0x1f) & 1) == 0) {
        if ((0xa000000U >> (uVar1 & 0x1f) & 1) == 0) {
          if ((0x14000000U >> (uVar1 & 0x1f) & 1) == 0) goto code_r0x003fa375;
          pcVar7 = gray8aToPacked32;
        }
        else {
          pcVar7 = gray8aToPacked32_1;
        }
      }
      else {
        pcVar7 = gray8aToPacked24;
      }
    }
    else if (uVar1 - 0x19 < 4) {
      pcVar7 = sws_convertPalette8ToPacked32;
    }
    else {
      if (1 < uVar1 - 2) goto code_r0x003fa375;
      pcVar7 = sws_convertPalette8ToPacked24;
    }
    if (0 < param_5) {
      iVar8 = param_5;
      do {
        (*pcVar7)(lVar6,lVar5,*(undefined4 *)(param_1 + 0x38),param_1 + 0x5e0);
        lVar5 = lVar5 + *param_7;
        lVar6 = lVar6 + *param_3;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  else {
code_r0x003fa375:
    uVar2 = av_get_pix_fmt_name();
    uVar3 = av_get_pix_fmt_name(uVar1);
    av_log(param_1,0x10,&UNK_005a9d7e,uVar2,uVar3);
  }
  return param_5;
}

