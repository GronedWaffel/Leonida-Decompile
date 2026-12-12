/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 aac_decode_er_frame(long param_1,undefined8 param_2,undefined4 *param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  long lVar13;
  undefined1 uVar14;
  
  lVar1 = *(long *)(param_1 + 0x20);
  iVar3 = *(int *)(lVar1 + 0x5ae8);
  uVar10 = (uint)(*(int *)(lVar1 + 0x5b14) == 0) * 0x40 + 0x3c0;
  if ((iVar3 == 0x27) || (iVar3 == 0x17)) {
    uVar10 = uVar10 >> 1;
  }
  uVar7 = *(uint *)(lVar1 + 0x5af4);
  *(undefined8 *)(lVar1 + 0xb8) = param_2;
  uVar4 = frame_configure_elements();
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  *(int *)(*(long *)(lVar1 + 8) + 0x2b0) = iVar3 + -1;
  *(undefined4 *)(lVar1 + 0x12a0) = 0;
  if (((int)uVar7 < 0) || (0xc < uVar7 || uVar7 - 8 < 3)) {
    avpriv_request_sample(param_1,&UNK_00592a64,uVar7);
  }
  else {
    lVar5 = (long)(char)ff_tags_per_config[uVar7];
    if (0 < lVar5) {
      lVar8 = (ulong)uVar7 * 0x30;
      if (iVar3 == 0x27) {
        lVar13 = 0;
        do {
          cVar12 = *(char *)((long)&_compoundliteral_18 + lVar13 + lVar8);
          uVar14 = *(undefined1 *)(lVar8 + 0xefe9e1 + lVar13);
          puVar6 = (undefined4 *)ff_aac_get_che(lVar1,cVar12,uVar14);
          if (puVar6 == (undefined4 *)0x0) {
code_r0x0019934b:
            av_log(*(undefined8 *)(lVar1 + 8),0x10,&UNK_005981c7,cVar12,uVar14);
            return 0xbebbb1b7;
          }
          *puVar6 = 1;
          if (cVar12 == '\0') {
code_r0x001991b0:
            uVar4 = ff_aac_decode_ics(lVar1,puVar6 + 0x28,param_4,0,0);
            iVar3 = (int)uVar4;
joined_r0x0019922c:
            if (iVar3 < 0) {
              return uVar4;
            }
          }
          else {
            if (cVar12 == '\x01') {
              uVar4 = decode_cpe(lVar1,param_4,puVar6);
              iVar3 = (int)uVar4;
              goto joined_r0x0019922c;
            }
            if (cVar12 == '\x03') goto code_r0x001991b0;
          }
          lVar13 = lVar13 + 3;
        } while (lVar5 * 3 != lVar13);
      }
      else {
        lVar13 = 0;
        do {
          cVar12 = *(char *)((long)&_compoundliteral_18 + lVar13 + lVar8);
          uVar14 = *(undefined1 *)(lVar8 + 0xefe9e1 + lVar13);
          puVar6 = (undefined4 *)ff_aac_get_che(lVar1,cVar12,uVar14);
          if (puVar6 == (undefined4 *)0x0) goto code_r0x0019934b;
          *puVar6 = 1;
          uVar7 = *(int *)(param_4 + 8) + 4;
          if (*(uint *)(param_4 + 0x10) < uVar7) {
            uVar7 = *(uint *)(param_4 + 0x10);
          }
          *(uint *)(param_4 + 8) = uVar7;
          if (cVar12 == '\x03') {
code_r0x00199250:
            uVar4 = ff_aac_decode_ics(lVar1,puVar6 + 0x28,param_4,0,0);
            iVar3 = (int)uVar4;
joined_r0x001992dd:
            if (iVar3 < 0) {
              return uVar4;
            }
          }
          else {
            if (cVar12 == '\x01') {
              uVar4 = decode_cpe(lVar1,param_4,puVar6);
              iVar3 = (int)uVar4;
              goto joined_r0x001992dd;
            }
            if (cVar12 == '\0') goto code_r0x00199250;
          }
          lVar13 = lVar13 + 3;
        } while (lVar5 * 3 != lVar13);
      }
    }
    spectral_to_sample(lVar1,uVar10);
    plVar2 = *(long **)(lVar1 + 0xb8);
    if (*plVar2 != 0) {
      *(uint *)(plVar2 + 0xe) = uVar10;
      *(undefined4 *)((long)plVar2 + 0xb4) = *(undefined4 *)(param_1 + 0x158);
      *(byte *)((long)plVar2 + 0x114) = *(byte *)((long)plVar2 + 0x114) | 2;
      *param_3 = 1;
      iVar3 = *(int *)(param_4 + 8);
      iVar11 = *(int *)(param_4 + 0x10) - iVar3;
      iVar9 = *(int *)(param_4 + 0xc) - iVar3;
      if (iVar9 < iVar11) {
        iVar11 = iVar9;
      }
      if (*(int *)(param_4 + 0xc) < 0) {
        iVar11 = -iVar3;
      }
      *(int *)(param_4 + 8) = iVar11 + iVar3;
      return 0;
    }
    av_log(param_1,0x10,&UNK_005acbe8);
  }
  return 0xbebbb1b7;
}

