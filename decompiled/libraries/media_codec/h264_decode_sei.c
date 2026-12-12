/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong h264_decode_sei(long param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  
  lVar2 = *(long *)(param_1 + 8);
  uVar3 = ff_h264_sei_decode(param_1 + 0x8e40,param_2 + 0x20,param_1 + 0x7c18,lVar2);
  if (*(int *)(param_1 + 0x8c04) == 0) {
    *(uint *)(param_1 + 0x8c04) = (uint)(*(int *)(param_1 + 0x8fcc) != -1);
    bVar1 = *(byte *)(lVar2 + 0x20e);
  }
  else {
    *(undefined4 *)(param_1 + 0x8c04) = 1;
    bVar1 = *(byte *)(lVar2 + 0x20e);
  }
  if ((bVar1 & 0x80) == 0) goto code_r0x001d6e35;
  uVar3 = uVar3 & 0xffffffff;
  av_log(lVar2,0x30,&UNK_0059f417);
  av_log(lVar2,0x30,&UNK_0059635c,*(undefined1 *)(param_1 + 0x9054));
  if (*(char *)(param_1 + 0x9054) == '\x01') {
    av_log(lVar2,0x30,&UNK_005a50ae,*(undefined1 *)(param_1 + 0x905e));
    if (*(char *)(param_1 + 0x905e) == '\0') {
      av_log((double)((float)*(ushort *)(param_1 + 0x9060) / _UNK_005e4d10),lVar2,0x30,&UNK_00592ec8
            );
    }
    goto code_r0x001d6e35;
  }
  if (*(char *)(param_1 + 0x9054) != '\0') goto code_r0x001d6e35;
  av_log(lVar2,0x30,&UNK_005a7733,*(undefined1 *)(param_1 + 0x9055));
  if (*(char *)(param_1 + 0x9055) == '\x02') {
    puVar5 = &UNK_0059f438;
    lVar4 = 2;
code_r0x001d6dab:
    av_log(lVar2,0x30,puVar5,*(undefined2 *)(param_1 + 0x9054 + lVar4));
  }
  else if (*(char *)(param_1 + 0x9055) == '\x03') {
    puVar5 = &UNK_0059dff5;
    lVar4 = 4;
    goto code_r0x001d6dab;
  }
  av_log((double)((float)*(byte *)(param_1 + 0x905a) / _UNK_005e4bc0),
         (double)((float)*(byte *)(param_1 + 0x905b) / _UNK_005e4bc0),
         (double)((float)*(byte *)(param_1 + 0x905c) / _UNK_005e4bc0),
         (double)((float)*(byte *)(param_1 + 0x905d) / _UNK_005e4bc0),lVar2,0x30,&UNK_005a5081);
code_r0x001d6e35:
  if ((-1 < (int)uVar3) || ((*(byte *)(lVar2 + 0x210) & 8) == 0)) {
    uVar3 = 0;
  }
  return uVar3;
}

