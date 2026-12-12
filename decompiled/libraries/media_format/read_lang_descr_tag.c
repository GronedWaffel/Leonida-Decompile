/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void read_lang_descr_tag(long param_1,undefined8 param_2,long param_3,int param_4,undefined8 param_5
                        )

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined4 uStack_54;
  char *pcStack_50;
  int iStack_44;
  undefined8 uStack_40;
  long lStack_38;
  
  lStack_38 = 0;
  pcStack_50 = (char *)0x0;
  uStack_54 = 0;
  if (param_4 < 4) {
    return;
  }
  uVar1 = avio_r8(param_2);
  iVar2 = avio_read(param_2,&uStack_54,3);
  if (iVar2 < 3) {
    puVar8 = &UNK_00593a5d;
code_r0x001890d7:
    av_log(param_1,0x10,puVar8,param_3);
    return;
  }
  if ((byte)uStack_54 != 0) {
    pbVar4 = (byte *)((long)&uStack_54 + 1);
    bVar6 = (byte)uStack_54;
    do {
      bVar7 = bVar6 | 0x20;
      if (0x19 < (int)(char)bVar6 - 0x41U) {
        bVar7 = bVar6;
      }
      pbVar4[-1] = bVar7;
      bVar6 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar6 != 0);
  }
  if ((uStack_54 == 0x646e75) || (uStack_54 == 0x787878)) {
    uStack_54 = 0;
  }
  iStack_44 = param_4 + -4;
  iVar2 = decode_str(param_1,param_2,uVar1,&pcStack_50,&iStack_44);
  if (iVar2 < 0) {
    puVar8 = &UNK_005aa6e9;
    goto code_r0x001890d7;
  }
  iVar2 = decode_str(param_1,param_2,uVar1,&uStack_40,&iStack_44);
  pcVar9 = pcStack_50;
  if (iVar2 < 0) {
    av_freep(&pcStack_50);
    puVar8 = &UNK_005aca9f;
    goto code_r0x001890d7;
  }
  if ((pcStack_50 == (char *)0x0) || (*pcStack_50 == '\0')) {
    if (((byte)uStack_54 == '\0') || ((uStack_54._1_1_ == '\0' || (uStack_54._2_1_ == '\0'))))
    goto code_r0x00189166;
    puVar8 = &UNK_00599167;
    pcVar9 = (char *)&uStack_54;
  }
  else {
    if (((param_1 != 0) && ((*(byte *)(param_1 + 0x82) & 0x40) != 0)) &&
       (iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_3,&UNK_00598e17), iVar2 == 0)) {
      av_log(param_1,0x18,&UNK_005a0041,pcVar9);
      av_dict_set(param_5,pcStack_50,uStack_40,0x10);
      pcVar9 = pcStack_50;
    }
    uVar3 = (*(code *)PTR_strlen_0058b450)(pcVar9);
    if ((byte)uStack_54 != '\0') {
      param_3 = av_asprintf(&UNK_00593a87,param_3,pcVar9,&uStack_54);
      lStack_38 = param_3;
      if (param_3 != 0) goto code_r0x00189166;
      lStack_38 = 0;
      goto code_r0x00189198;
    }
    if (uVar3 == 3) {
      lVar5 = ff_convert_lang_to(pcVar9,0);
joined_r0x00189140:
      if (lVar5 != 0) {
        puVar8 = &UNK_0059915d;
        pcVar9 = pcStack_50;
        goto code_r0x0018914e;
      }
    }
    else if ((4 < (int)uVar3) && (pcVar9[uVar3 - 4] == '-')) {
      lVar5 = ff_convert_lang_to(pcVar9 + ((ulong)(uVar3 & 0x7fffffff) - 3),0);
      goto joined_r0x00189140;
    }
    puVar8 = &UNK_00599167;
    pcVar9 = pcStack_50;
  }
code_r0x0018914e:
  param_3 = av_asprintf(puVar8,param_3,pcVar9);
  lStack_38 = param_3;
  if (param_3 != 0) {
code_r0x00189166:
    av_freep(&pcStack_50);
    av_dict_set(param_5,param_3,uStack_40,0x18);
    av_freep(&lStack_38);
    return;
  }
code_r0x00189198:
  av_freep(&pcStack_50);
  av_freep(&uStack_40);
  return;
}

