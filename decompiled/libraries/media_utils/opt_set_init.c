/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
opt_set_init(long *param_1,undefined8 param_2,uint param_3,uint param_4,undefined8 *param_5,
            undefined8 *param_6,long *param_7)

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  long *plStack_38;
  
  puVar3 = (undefined8 *)av_opt_find2(param_1,param_2,0,0,param_3,&plStack_38);
  if (puVar3 == (undefined8 *)0x0) {
    return 0xabafb008;
  }
  if ((param_3 & 2) == 0 && plStack_38 == (long *)0x0) {
    return 0xabafb008;
  }
  uVar2 = *(uint *)(puVar3 + 6);
  if ((char)uVar2 < '\0') {
    return 0xffffffea;
  }
  plVar5 = param_1;
  if (plStack_38 == (long *)0x0) {
    plVar5 = (long *)0x0;
  }
  if ((param_4 != 0) && (*(uint *)((long)puVar3 + 0x14) != param_4)) {
    av_log(plVar5,0x10,&UNK_0058f012,*puVar3,
           *(undefined8 *)(opt_type_desc + (ulong)*(uint *)((long)puVar3 + 0x14) * 0x10 + 8),
           *(undefined8 *)(opt_type_desc + (ulong)param_4 * 0x10 + 8));
    return 0xffffffea;
  }
  if (-1 < (short)uVar2) {
    if ((long)*(int *)(*plStack_38 + 0x48) == 0) {
      if ((param_1 == plStack_38) || ((long)*(int *)(*param_1 + 0x48) == 0)) goto code_r0x004caa59;
      bVar1 = *(byte *)((long)*(int *)(*param_1 + 0x48) + (long)param_1);
    }
    else {
      bVar1 = *(byte *)((long)*(int *)(*plStack_38 + 0x48) + (long)plStack_38);
    }
    if ((bVar1 & 1) != 0) {
      av_log(param_1,0x10,&UNK_0059b237,*puVar3);
      return 0xffffffea;
    }
  }
code_r0x004caa59:
  if ((uVar2 & 0x20000) != 0) {
    av_log(plVar5,0x18,&UNK_005a9f95,param_2,puVar3[1]);
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = puVar3;
  }
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = plStack_38;
  }
  if (plStack_38 == (long *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = (long)plStack_38 + (long)*(int *)(puVar3 + 2);
  }
  *param_7 = lVar4;
  return 0;
}

