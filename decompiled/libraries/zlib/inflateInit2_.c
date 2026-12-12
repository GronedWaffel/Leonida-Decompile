/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int inflateInit2_(long param_1,undefined4 param_2,char *param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  
  iVar3 = -6;
  if (((param_3 != (char *)0x0) && (param_4 == 0x70)) && (*param_3 == '1')) {
    if (param_1 != 0) {
      *(undefined8 *)(param_1 + 0x30) = 0;
      pcVar5 = *(code **)(param_1 + 0x40);
      if (pcVar5 == (code *)0x0) {
        pcVar5 = zcalloc;
        *(code **)(param_1 + 0x40) = zcalloc;
        *(undefined8 *)(param_1 + 0x50) = 0;
        lVar1 = *(long *)(param_1 + 0x48);
      }
      else {
        lVar1 = *(long *)(param_1 + 0x48);
      }
      if (lVar1 == 0) {
        *(code **)(param_1 + 0x48) = zcfree;
      }
      plVar4 = (long *)(*pcVar5)(*(undefined8 *)(param_1 + 0x50),1,0x1bf8);
      if (plVar4 == (long *)0x0) {
        iVar3 = -4;
      }
      else {
        (*(code *)PTR_memset_0058b470)(plVar4 + 1,0,0x1bf0);
        *(long **)(param_1 + 0x38) = plVar4;
        *plVar4 = param_1;
        *(undefined4 *)(plVar4 + 1) = 0x3f34;
        iVar2 = inflateReset2(param_1,param_2);
        iVar3 = 0;
        if (iVar2 != 0) {
          (**(code **)(param_1 + 0x48))(*(undefined8 *)(param_1 + 0x50),plVar4);
          *(undefined8 *)(param_1 + 0x38) = 0;
          iVar3 = iVar2;
        }
      }
      return iVar3;
    }
    iVar3 = -2;
  }
  return iVar3;
}

