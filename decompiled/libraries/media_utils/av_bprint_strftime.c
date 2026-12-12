/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_bprint_strftime(long *param_1,char *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_438 [1032];
  
  uVar2 = (*(code *)PTR_strlen_0058b450)(param_2);
  if (*param_2 != '\0') {
    uVar5 = *(uint *)((long)param_1 + 0xc);
    while( true ) {
      uVar7 = *(uint *)(param_1 + 1);
      uVar8 = uVar5 - uVar7;
      if (uVar5 < uVar7) {
        uVar8 = 0;
      }
      uVar6 = uVar5;
      if (uVar5 >= uVar7 && uVar5 - uVar7 != 0) break;
code_r0x004b8b64:
      if (uVar2 < uVar8 >> 8) {
        lVar3 = 0;
        goto code_r0x004b8c20;
      }
      uVar1 = uVar8 * 2;
      if (0x3fffffff < uVar8) {
        uVar1 = 0x7fffffff;
      }
      uVar8 = *(uint *)(param_1 + 2);
      if (uVar5 <= uVar7) {
        uVar1 = (int)uVar2 + 1;
      }
      if ((uVar6 == uVar8) || (uVar5 = *(uint *)(param_1 + 1), uVar6 <= uVar5))
      goto code_r0x004b8c52;
      uVar7 = -uVar5 - 2;
      if (uVar1 <= -uVar5 - 2) {
        uVar7 = uVar1;
      }
      uVar7 = uVar5 + 1 + uVar7;
      uVar1 = uVar6 * 2;
      if (uVar8 >> 1 < uVar6) {
        uVar1 = uVar8;
      }
      if (uVar7 <= uVar8) {
        uVar8 = uVar7;
      }
      uVar5 = uVar8;
      if (uVar7 <= uVar1) {
        uVar5 = uVar1;
      }
      lVar3 = 0;
      if (*param_1 != (long)param_1 + 0x14) {
        lVar3 = *param_1;
      }
      lVar4 = av_realloc(lVar3,uVar5);
      if (lVar4 == 0) {
        uVar6 = *(uint *)((long)param_1 + 0xc);
code_r0x004b8c52:
        uVar5 = *(uint *)(param_1 + 1);
        uVar7 = uVar6 - uVar5;
        if (uVar6 < uVar5) {
          uVar7 = 0;
        }
        if ((uVar7 < 0x400) &&
           (lVar3 = (*(code *)PTR_strftime_0058b490)(auStack_438,0x400,param_2,param_3), lVar3 != 0)
           ) {
          av_bprintf(param_1,&UNK_0059a28b,auStack_438);
          return;
        }
        if (uVar6 <= uVar5) {
          return;
        }
        (*(code *)PTR_memset_0058b470)((ulong)*(uint *)(param_1 + 1) + *param_1,0x21,uVar7);
        uVar5 = 0x1b;
        if (uVar7 < 0x1b) {
          uVar5 = uVar7;
        }
        (*(code *)PTR_memcpy_0058b460)
                  ((ulong)*(uint *)(param_1 + 1) + *param_1,av_bprint_strftime_txt,uVar5);
        uVar5 = -(int)param_1[1] - 6;
        if (uVar7 < uVar5) {
          uVar5 = uVar7;
        }
        uVar5 = uVar5 + (int)param_1[1];
        *(uint *)(param_1 + 1) = uVar5;
        if (*(int *)((long)param_1 + 0xc) == 0) {
          return;
        }
        uVar7 = *(int *)((long)param_1 + 0xc) - 1;
        if (uVar5 < uVar7) {
          uVar7 = uVar5;
        }
        *(undefined1 *)(*param_1 + (ulong)uVar7) = 0;
        return;
      }
      if (lVar3 == 0) {
        (*(code *)PTR_memcpy_0058b460)(lVar4,*param_1,(int)param_1[1] + 1);
      }
      *param_1 = lVar4;
      *(uint *)((long)param_1 + 0xc) = uVar5;
    }
    lVar3 = (*(code *)PTR_strftime_0058b490)(*param_1 + (ulong)uVar7,uVar8,param_2,param_3);
    uVar6 = *(uint *)((long)param_1 + 0xc);
    if (lVar3 == 0) goto code_r0x004b8b64;
code_r0x004b8c20:
    uVar5 = -(int)param_1[1] - 6;
    if ((uint)lVar3 < uVar5) {
      uVar5 = (uint)lVar3;
    }
    uVar5 = uVar5 + (int)param_1[1];
    *(uint *)(param_1 + 1) = uVar5;
    if (uVar6 != 0) {
      uVar7 = uVar6 - 1;
      if (uVar5 < uVar6 - 1) {
        uVar7 = uVar5;
      }
      *(undefined1 *)(*param_1 + (ulong)uVar7) = 0;
    }
  }
  return;
}

