/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void format_line(long *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 *param_5
                ,uint *param_6,int *param_7)

{
  undefined8 *puVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined *puVar11;
  long lStack_70;
  undefined1 auStack_68 [56];
  
  if (param_1 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *param_1;
  }
  av_bprint_init(param_5,0,1);
  av_bprint_init(param_5 + 0x80,0,1);
  av_bprint_init(param_5 + 0x100,0,1);
  av_bprint_init(param_5 + 0x180,0,0x10000);
  av_bprint_init(param_5 + 0x200,0,1);
  uVar6 = av_log_flags;
  if (param_7 != (int *)0x0) {
    param_7[0] = 0x10;
    param_7[1] = 0x10;
  }
  if (lVar9 != 0 && *param_6 != 0) {
    if ((((long)*(int *)(lVar9 + 0x20) != 0) &&
        (plVar2 = *(long **)((long)param_1 + (long)*(int *)(lVar9 + 0x20)), plVar2 != (long *)0x0))
       && (*plVar2 != 0)) {
      pcVar7 = *(code **)(*plVar2 + 8);
      if (pcVar7 == (code *)0x0) {
        pcVar7 = av_default_item_name;
      }
      uVar8 = (*pcVar7)(plVar2);
      av_bprintf(param_5,&UNK_005989d8,uVar8,plVar2);
      if (param_7 == (int *)0x0) {
        pcVar7 = *(code **)(lVar9 + 8);
        if (pcVar7 == (code *)0x0) {
          pcVar7 = av_default_item_name;
        }
        uVar8 = (*pcVar7)(param_1);
        av_bprintf(param_5 + 0x80,&UNK_005989d8,uVar8,param_1);
        goto code_r0x004c7c47;
      }
      lVar10 = *plVar2;
      iVar4 = 0x10;
      if (lVar10 != 0) {
        if (0x333aff < (int)*(uint *)(lVar10 + 0x18) && 99 < (*(uint *)(lVar10 + 0x18) & 0xfc)) {
          if (*(uint *)(lVar10 + 0x24) < 0x2e) {
            if (*(code **)(lVar10 + 0x28) == (code *)0x0) {
              iVar4 = *(uint *)(lVar10 + 0x24) + 0x10;
            }
            else {
              iVar4 = (**(code **)(lVar10 + 0x28))(plVar2);
              iVar4 = iVar4 + 0x10;
            }
          }
        }
      }
      *param_7 = iVar4;
    }
    pcVar7 = *(code **)(lVar9 + 8);
    if (pcVar7 == (code *)0x0) {
      pcVar7 = av_default_item_name;
    }
    uVar8 = (*pcVar7)(param_1);
    av_bprintf(param_5 + 0x80,&UNK_005989d8,uVar8,param_1);
    if (param_7 != (int *)0x0) {
      lVar9 = *param_1;
      iVar4 = 0x10;
      if (lVar9 != 0) {
        if (0x333aff < (int)*(uint *)(lVar9 + 0x18) && 99 < (*(uint *)(lVar9 + 0x18) & 0xfc)) {
          if (*(uint *)(lVar9 + 0x24) < 0x2e) {
            if (*(code **)(lVar9 + 0x28) == (code *)0x0) {
              iVar4 = *(uint *)(lVar9 + 0x24) + 0x10;
            }
            else {
              iVar4 = (**(code **)(lVar9 + 0x28))(param_1);
              iVar4 = iVar4 + 0x10;
            }
          }
        }
      }
      param_7[1] = iVar4;
    }
  }
code_r0x004c7c47:
  uVar5 = *param_6;
  if (((uVar6 & 0xc) != 0 && uVar5 != 0) && -8 < param_2) {
    lVar9 = av_gettime();
    lStack_70 = lVar9 / 1000000;
    lVar10 = localtime_r(&lStack_70,auStack_68);
    if (lVar10 != 0) {
      puVar1 = param_5 + 0x200;
      if ((uVar6 & 8) != 0) {
        av_bprint_strftime(puVar1,&UNK_00590f02,lVar10);
      }
      av_bprint_strftime(puVar1,&UNK_005ae8ff,lVar10);
      av_bprintf(puVar1,&UNK_005a57a2,
                 (int)(lVar9 / 1000000) * -1000 +
                 ((int)(SUB168(SEXT816(lVar9) * SEXT816(0x20c49ba5e353f7cf),8) >> 7) -
                 (SUB164(SEXT816(lVar9) * SEXT816(0x20c49ba5e353f7cf),0xc) >> 0x1f)));
    }
    uVar5 = *param_6;
  }
  plVar2 = param_5 + 0x180;
  if (((byte)uVar6 >> 1 & -8 < param_2 & uVar5 != 0) == 1) {
    uVar6 = param_2 + 8U >> 3 | param_2 << 0x1d;
    if (uVar6 < 9) {
      puVar11 = &UNK_00f1f598 + *(int *)(&UNK_00f1f598 + (ulong)uVar6 * 4);
    }
    else {
      puVar11 = &UNK_00593546;
    }
    av_bprintf(param_5 + 0x100,&UNK_0059333d,puVar11);
  }
  av_vbprintf(plVar2,param_3,param_4);
  if (((*(char *)*param_5 != '\0') || (*(char *)param_5[0x80] != '\0')) ||
     ((*(char *)param_5[0x100] != '\0' || (*(char *)*plVar2 != '\0')))) {
    uVar6 = *(uint *)(param_5 + 0x181);
    cVar3 = '\0';
    if ((uVar6 != 0) && (cVar3 = '\0', uVar6 <= *(uint *)((long)param_5 + 0xc0c))) {
      cVar3 = *(char *)(*plVar2 + (ulong)(uVar6 - 1));
    }
    *param_6 = (uint)(cVar3 == '\r' || cVar3 == '\n');
  }
  return;
}

