/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ffio_fdopen(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long lStack_30;
  
  iVar1 = *(int *)(param_2 + 0x24);
  iVar7 = iVar1;
  if ((iVar1 == 0) &&
     ((*(int *)(param_2 + 0x2c) == 0 || (iVar7 = 0x40000, (*(byte *)(param_2 + 0x20) & 2) != 0)))) {
    iVar7 = 0x8000;
  }
  if (((*(byte *)(param_2 + 0x20) & 2) == 0) && (*(int *)(param_2 + 0x28) != 0)) {
    if (0x3fffffff < iVar7) {
      return 0xffffffea;
    }
    iVar7 = iVar7 * 2;
  }
  lStack_30 = av_malloc((long)iVar7);
  uVar6 = 0xfffffff4;
  if (lStack_30 == 0) {
    return 0xfffffff4;
  }
  puVar4 = (undefined8 *)
           avio_alloc_context(lStack_30,iVar7,*(uint *)(param_2 + 0x20) & 2,param_2,ffurl_read2,
                              ffurl_write2,ffurl_seek2);
  *param_1 = puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    av_freep(&lStack_30);
    return 0xfffffff4;
  }
  if (*(long *)(param_2 + 0x50) == 0) {
code_r0x00185c8f:
    if (*(long *)(param_2 + 0x58) != 0) {
      lVar5 = av_strdup();
      puVar4[0x14] = lVar5;
      if (lVar5 == 0) goto code_r0x00185d25;
    }
    *(uint *)((long)puVar4 + 0x94) = *(uint *)(param_2 + 0x20) & 0x8000;
    uVar3 = (uint)(*(int *)(param_2 + 0x28) == 0);
    *(uint *)(puVar4 + 0x12) = uVar3;
    *(int *)((long)puVar4 + 0x5c) = iVar1;
    *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_2 + 0x60);
    lVar5 = *(long *)(param_2 + 8);
    if (lVar5 != 0) {
      uVar6 = *(undefined8 *)(lVar5 + 0x50);
      lVar2 = *(long *)(lVar5 + 0x50);
      puVar4[0x10] = *(undefined8 *)(lVar5 + 0x48);
      puVar4[0x11] = uVar6;
      if (lVar2 != 0) {
        *(uint *)(puVar4 + 0x12) = uVar3 | 2;
      }
    }
    uVar6 = 0;
    puVar4[0x1a] = ffurl_get_short_seek;
    *puVar4 = ff_avio_class;
  }
  else {
    lVar5 = av_strdup();
    puVar4[0x13] = lVar5;
    if (lVar5 != 0) goto code_r0x00185c8f;
code_r0x00185d25:
    avio_close(*param_1);
    *param_1 = 0;
  }
  return uVar6;
}

