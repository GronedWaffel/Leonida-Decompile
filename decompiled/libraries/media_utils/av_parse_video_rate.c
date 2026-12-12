/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_parse_video_rate(ulong *param_1,undefined8 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 uStack_21;
  undefined8 uStack_20;
  
  iVar2 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005979e3);
  if (iVar2 == 0) {
    puVar3 = video_rate_abbrs;
  }
  else {
    iVar2 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005a416a,param_2);
    if (iVar2 == 0) {
      puVar3 = (undefined1 *)0x57b6d0;
    }
    else {
      iVar2 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005a8d32,param_2);
      if (iVar2 == 0) {
        puVar3 = (undefined1 *)0x57b6e0;
      }
      else {
        iVar2 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005a1e60,param_2);
        if (iVar2 == 0) {
          puVar3 = (undefined1 *)0x57b6f0;
        }
        else {
          iVar2 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005ac288,param_2);
          if (iVar2 == 0) {
            puVar3 = (undefined1 *)0x57b700;
          }
          else {
            iVar2 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005ae946,param_2);
            if (iVar2 == 0) {
              puVar3 = (undefined1 *)0x57b710;
            }
            else {
              iVar2 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_0059d1e1,param_2);
              if (iVar2 == 0) {
                puVar3 = (undefined1 *)0x57b720;
              }
              else {
                iVar2 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_0059d4c1,param_2);
                if (iVar2 != 0) {
                  puVar1 = (uint *)((long)param_1 + 4);
                  iVar2 = (*(code *)PTR_sscanf_0058b420)
                                    (param_2,&UNK_0059f94c,param_1,puVar1,&uStack_21);
                  if (iVar2 == 2) {
                    av_reduce(param_1,puVar1,(long)(int)(uint)*param_1,
                              (long)(int)*(uint *)((long)param_1 + 4),0xf4628);
                    uVar5 = (ulong)(uint)*param_1;
                  }
                  else {
                    auVar6._0_12_ = ZEXT812(0);
                    auVar6._12_4_ = 0;
                    uVar4 = av_expr_parse_and_eval(&uStack_20,param_2,0,0,0,0,auVar6,0,0x40,0);
                    if ((int)uVar4 < 0) {
                      return uVar4;
                    }
                    uVar5 = av_d2q(uStack_20,0xf4628);
                    *param_1 = uVar5;
                  }
                  if (((int)uVar5 == 0) || (*puVar1 == 0)) {
                    iVar2 = (*(code *)PTR_sscanf_0058b420)
                                      (param_2,&UNK_0059f94c,param_1,puVar1,&uStack_21);
                    if (iVar2 == 2) {
                      av_reduce(param_1,puVar1,(long)(int)(uint)*param_1,
                                (long)(int)*(uint *)((long)param_1 + 4),0x7fffffff);
                      uVar5 = (ulong)(uint)*param_1;
                    }
                    else {
                      auVar7._0_12_ = ZEXT812(0);
                      auVar7._12_4_ = 0;
                      uVar4 = av_expr_parse_and_eval(&uStack_20,param_2,0,0,0,0,auVar7,0,0x40,0);
                      if ((int)uVar4 < 0) {
                        return uVar4;
                      }
                      uVar5 = av_d2q(uStack_20,0x7fffffff);
                      *param_1 = uVar5;
                    }
                  }
                  if (0 < (int)uVar5) {
                    if ((int)*puVar1 < 1) {
                      return 0xffffffea;
                    }
                    return 0;
                  }
                  return 0xffffffea;
                }
                puVar3 = (undefined1 *)0x57b730;
              }
            }
          }
        }
      }
    }
  }
  *param_1 = *(ulong *)(puVar3 + 8);
  return 0;
}

