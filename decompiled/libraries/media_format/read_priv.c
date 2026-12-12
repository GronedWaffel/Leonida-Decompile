/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void read_priv(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
              undefined8 *param_5)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  int iStack_3c;
  undefined8 *puStack_38;
  
  iStack_3c = param_3;
  puVar3 = (undefined8 *)av_mallocz(0x38);
  if (puVar3 != (undefined8 *)0x0) {
    puStack_38 = puVar3;
    iVar1 = decode_str(param_1,param_2,0,puVar3 + 2,&iStack_3c);
    iVar2 = iStack_3c;
    if (-1 < iVar1) {
      lVar4 = av_malloc((long)iStack_3c);
      puVar3[3] = lVar4;
      if (lVar4 != 0) {
        *(int *)(puVar3 + 4) = iVar2;
        iVar2 = avio_read(param_2,lVar4,iVar2);
        if (iVar2 == *(int *)(puVar3 + 4)) {
          *puVar3 = &UNK_0058f7b5;
          if (param_5[1] != 0) {
            *(undefined8 **)(param_5[1] + 8) = puVar3;
            param_5[1] = puVar3;
            return;
          }
          *param_5 = puVar3;
          param_5[1] = puVar3;
          return;
        }
      }
    }
    av_freep(puVar3 + 2);
    av_freep(puVar3 + 3);
    av_freep(&puStack_38);
  }
  return;
}

