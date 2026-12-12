/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void read_ttag(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,char *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcStack_48;
  uint uStack_40;
  int iStack_3c;
  char *pcStack_38;
  
  if (param_3 < 1) {
    return;
  }
  pcStack_38 = param_5;
  uVar1 = avio_r8(param_2);
  iStack_3c = param_3 + -1;
  iVar2 = decode_str(param_1,param_2,uVar1,&pcStack_48,&iStack_3c);
  if (iVar2 < 0) {
    av_log(param_1,0x10,&UNK_0059913c,param_5);
    return;
  }
  iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_5,&UNK_0058d46b);
  if ((iVar2 == 0) || (iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_5,&UNK_00592826), iVar2 == 0)) {
    iVar2 = (*(code *)PTR_sscanf_0058b420)(pcStack_48,&UNK_005af0e2,&uStack_40);
    if (iVar2 != 1) {
      iVar2 = (*(code *)PTR_sscanf_0058b420)(pcStack_48,&UNK_005a340f,&uStack_40);
      if ((iVar2 == 1) && (uStack_40 < 0xc0)) goto code_r0x00188de1;
      goto code_r0x00188e15;
    }
    if (0xbf < uStack_40) goto code_r0x00188e15;
code_r0x00188de1:
    av_freep(&pcStack_48);
    pcStack_48 = (char *)av_strdup(*(undefined8 *)(ff_id3v1_genre_str + (ulong)uStack_40 * 8));
    uVar3 = 0x18;
  }
  else {
code_r0x00188e15:
    iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_5,&UNK_0059cb67);
    if ((iVar2 == 0) || (iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_5,&UNK_005a9537), iVar2 == 0))
    {
      param_5 = pcStack_48;
      pcStack_38 = pcStack_48;
      iVar2 = decode_str(param_1,param_2,uVar1,&pcStack_48,&iStack_3c);
      uVar3 = 0x1c;
      if (iVar2 < 0) {
        av_log(param_1,0x10,&UNK_0059913c,param_5);
        av_freep(&pcStack_38);
        return;
      }
    }
    else {
      uVar3 = 0x18;
      if (*pcStack_48 != '\0') goto code_r0x00188e8b;
      av_freep(&pcStack_48);
      uVar3 = 0x18;
    }
  }
  if (pcStack_48 == (char *)0x0) {
    return;
  }
code_r0x00188e8b:
  av_dict_set(param_4,param_5,pcStack_48,uVar3);
  return;
}

