/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
av_packet_unpack_dictionary
          (char *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6)

{
  char *pcVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_strlen_0058b450;
  uVar3 = 0;
  if ((((param_2 != 0) && (uVar6 = 0, param_1 != (char *)0x0)) && (param_3 != 0)) &&
     (uVar3 = 0xbebbb1b7, param_1[param_2 + -1] == '\0')) {
    pcVar5 = param_1 + param_2;
    do {
      lVar4 = (*(code *)puVar2)(param_1);
      pcVar1 = param_1 + lVar4 + 1;
      if ((pcVar5 <= pcVar1) || (*param_1 == '\0')) {
        return 0xbebbb1b7;
      }
      uVar3 = av_dict_set(param_3,param_1,pcVar1,0,param_5,param_6,uVar6);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      lVar4 = (*(code *)puVar2)(pcVar1);
      param_1 = pcVar1 + lVar4 + 1;
    } while (param_1 < pcVar5);
    uVar3 = 0;
  }
  return uVar3;
}

