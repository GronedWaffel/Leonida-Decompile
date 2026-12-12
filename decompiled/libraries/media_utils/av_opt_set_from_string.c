/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_opt_set_from_string
              (undefined8 param_1,char *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  long *plVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  char *pcStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long alStack_a0 [3];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  
  alStack_a0[1] = 0;
  iVar6 = 0;
  if ((param_2 != (char *)0x0) && (iVar6 = 0, *param_2 != '\0')) {
    plVar8 = alStack_a0 + 1;
    if (param_3 != (long *)0x0) {
      plVar8 = param_3;
    }
    iVar6 = 0;
    pcStack_c8 = param_2;
    uStack_b8 = param_4;
    uStack_b0 = param_5;
    do {
      iVar4 = av_opt_get_key_value
                        (&pcStack_c8,uStack_b8,uStack_b0,*plVar8 != 0,alStack_a0,&uStack_a8);
      uVar3 = uStack_a8;
      pcVar2 = pcStack_c8;
      if (iVar4 < 0) {
        if (iVar4 == -0x16) {
          av_log(param_1,0x10,&UNK_005a40db,pcStack_c8);
          return -0x16;
        }
        auStack_78 = ZEXT1232(ZEXT812(0));
        auStack_58 = auStack_78;
        av_strerror(iVar4,auStack_78,0x40);
        av_log(param_1,0x10,&UNK_005943b9,pcVar2,auStack_78);
        return iVar4;
      }
      if (*pcStack_c8 != '\0') {
        pcStack_c8 = pcStack_c8 + 1;
      }
      pcVar2 = pcStack_c8;
      lStack_c0 = alStack_a0[0];
      if (alStack_a0[0] == 0) {
        lVar7 = *plVar8;
        plVar8 = plVar8 + 1;
      }
      else {
        plVar8 = plVar8 + -1;
        do {
          plVar1 = plVar8 + 1;
          plVar8 = plVar8 + 1;
          lVar7 = alStack_a0[0];
        } while (*plVar1 != 0);
      }
      av_log(param_1,0x30,&UNK_00599e3f,lVar7,uStack_a8);
      iVar4 = opt_set_init(param_1,lVar7,0,0,&uStack_88,alStack_a0 + 2,&uStack_80);
      if (iVar4 < 0) {
code_r0x004cd198:
        if (iVar4 == -0x54504ff8) {
          av_log(param_1,0x10,&UNK_0059c539,lVar7);
        }
        av_free(uVar3);
        av_free(lStack_c0);
        return iVar4;
      }
      pcVar5 = opt_set_array;
      if ((*(uint *)(alStack_a0[2] + 0x14) & 0x10000) == 0) {
        pcVar5 = opt_set_elem;
      }
      iVar4 = (*pcVar5)(param_1,uStack_88,alStack_a0[2],uVar3,uStack_80);
      if (iVar4 < 0) goto code_r0x004cd198;
      av_free(uVar3);
      av_free(lStack_c0);
      iVar6 = iVar6 + 1;
    } while (*pcVar2 != '\0');
  }
  return iVar6;
}

