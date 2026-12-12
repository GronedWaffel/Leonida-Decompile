/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * av_opt_find2(long *param_1,undefined8 param_2,long param_3,uint param_4,uint param_5,
                   undefined8 *param_6)

{
  long *plVar1;
  code *pcVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lStack_40;
  undefined8 uStack_38;
  
  if ((param_1 == (long *)0x0) || (lVar5 = *param_1, lVar5 == 0)) {
code_r0x004cbfe6:
    plVar6 = (long *)0x0;
  }
  else {
    if ((param_5 & 1) != 0) {
      if ((param_5 & 2) == 0) {
        lVar5 = 0;
        while ((*(code **)(*param_1 + 0x38) != (code *)0x0 &&
               (lVar5 = (**(code **)(*param_1 + 0x38))(param_1,lVar5), lVar5 != 0))) {
          plVar6 = (long *)av_opt_find2(lVar5,param_2,param_3,param_4,param_5,param_6);
          if (plVar6 != (long *)0x0) {
            return plVar6;
          }
        }
      }
      else {
        uStack_38 = 0;
        while ((pcVar2 = *(code **)(lVar5 + 0x40), pcVar2 != (code *)0x0 &&
               (lStack_40 = (*pcVar2)(&uStack_38), lStack_40 != 0))) {
          plVar6 = (long *)av_opt_find2(&lStack_40,param_2,param_3,param_4,param_5,0);
          if (plVar6 != (long *)0x0) {
            return plVar6;
          }
        }
      }
    }
    puVar3 = PTR_strcmp_0058b4c0;
    lVar5 = *param_1;
    if (param_3 == 0) {
      if (lVar5 == 0) goto code_r0x004cbfe6;
      plVar6 = (long *)0x0;
      do {
        if (plVar6 == (long *)0x0) {
          plVar6 = *(long **)(lVar5 + 0x10);
          if ((plVar6 == (long *)0x0) || (lVar7 = *plVar6, lVar7 == 0)) goto code_r0x004cbfe6;
        }
        else {
          lVar7 = plVar6[8];
          if (lVar7 == 0) goto code_r0x004cbfe6;
          plVar6 = plVar6 + 8;
        }
        iVar4 = (*(code *)puVar3)(lVar7,param_2);
      } while (((iVar4 != 0) || ((~*(uint *)(plVar6 + 6) & param_4) != 0)) ||
              (*(int *)((long)plVar6 + 0x14) == 0xb));
    }
    else {
      plVar6 = (long *)0x0;
      do {
        if (plVar6 == (long *)0x0 && lVar5 != 0) {
          plVar6 = *(long **)(lVar5 + 0x10);
          if ((plVar6 == (long *)0x0) || (*plVar6 == 0)) goto code_r0x004cbfe6;
          iVar4 = (*(code *)PTR_strcmp_0058b4c0)(*plVar6,param_2);
        }
        else {
          if ((plVar6 == (long *)0x0) || (plVar1 = plVar6 + 8, *plVar1 == 0)) goto code_r0x004cbfe6;
          plVar6 = plVar6 + 8;
          iVar4 = (*(code *)PTR_strcmp_0058b4c0)(*plVar1,param_2);
        }
      } while ((((iVar4 != 0) || ((~*(uint *)(plVar6 + 6) & param_4) != 0)) ||
               (*(int *)((long)plVar6 + 0x14) != 0xb)) ||
              ((plVar6[7] == 0 ||
               (iVar4 = (*(code *)PTR_strcmp_0058b4c0)(plVar6[7],param_3), iVar4 != 0))));
    }
    if (param_6 != (undefined8 *)0x0) {
      if ((param_5 & 2) == 0) {
        *param_6 = param_1;
      }
      else {
        *param_6 = 0;
      }
    }
  }
  return plVar6;
}

