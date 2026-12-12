/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_metadata_conv(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uStack_48;
  long *plStack_40;
  long *plStack_38;
  
  uStack_48 = 0;
  if (param_1 != (undefined8 *)0x0 && param_2 != param_3) {
    plVar4 = (long *)av_dict_iterate(*param_1,0);
    if (plVar4 != (long *)0x0) {
      if (param_2 == (long *)0x0) {
        if (param_3 == (long *)0x0) {
          do {
            av_dict_set(&uStack_48,*plVar4,plVar4[1],0xc0);
            plVar4 = (long *)av_dict_iterate(*param_1,plVar4);
          } while (plVar4 != (long *)0x0);
        }
        else {
          do {
            lVar5 = *plVar4;
            lVar1 = *param_3;
            plVar2 = param_3;
            while (lVar1 != 0) {
              iVar3 = av_strcasecmp(lVar5);
              if (iVar3 == 0) {
                lVar5 = plVar2[1];
                break;
              }
              lVar1 = plVar2[2];
              plVar2 = plVar2 + 2;
            }
            av_dict_set(&uStack_48,lVar5,plVar4[1],0xc0);
            plVar4 = (long *)av_dict_iterate(*param_1,plVar4);
          } while (plVar4 != (long *)0x0);
        }
      }
      else if (param_3 == (long *)0x0) {
        do {
          lVar5 = *plVar4;
          lVar1 = *param_2;
          plVar2 = param_2;
          while (lVar1 != 0) {
            iVar3 = av_strcasecmp(lVar5,plVar2[1]);
            if (iVar3 == 0) {
              lVar5 = *plVar2;
              break;
            }
            lVar1 = plVar2[2];
            plVar2 = plVar2 + 2;
          }
          av_dict_set(&uStack_48,lVar5,plVar4[1],0xc0);
          plVar4 = (long *)av_dict_iterate(*param_1,plVar4);
        } while (plVar4 != (long *)0x0);
      }
      else {
        plStack_38 = param_3 + 2;
        plStack_40 = param_2 + 2;
        do {
          lVar5 = *plVar4;
          lVar1 = *param_3;
          plVar2 = plStack_38;
          while (lVar1 != 0) {
            iVar3 = av_strcasecmp(lVar5);
            if (iVar3 == 0) {
              lVar5 = plVar2[-1];
              break;
            }
            lVar1 = *plVar2;
            plVar2 = plVar2 + 2;
          }
          lVar1 = *param_2;
          plVar2 = plStack_40;
          while (lVar1 != 0) {
            iVar3 = av_strcasecmp(lVar5,plVar2[-1]);
            if (iVar3 == 0) {
              lVar5 = plVar2[-2];
              break;
            }
            lVar1 = *plVar2;
            plVar2 = plVar2 + 2;
          }
          av_dict_set(&uStack_48,lVar5,plVar4[1],0xc0);
          plVar4 = (long *)av_dict_iterate(*param_1,plVar4);
        } while (plVar4 != (long *)0x0);
      }
    }
    av_dict_free(param_1);
    *param_1 = uStack_48;
  }
  return;
}

