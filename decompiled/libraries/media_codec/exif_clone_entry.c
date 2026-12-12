/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 exif_clone_entry(undefined1 (*param_1) [32],undefined2 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puStack_20;
  
  *(undefined8 *)param_1[1] = 0;
  *param_1 = ZEXT1232(ZEXT812(0));
  *(undefined2 *)*param_1 = *param_2;
  uVar1 = *(undefined4 *)(param_2 + 2);
  *(undefined8 *)(*param_1 + 4) = *(undefined8 *)(param_2 + 2);
  *(undefined4 *)(*param_1 + 0xc) = *(undefined4 *)(param_2 + 6);
  if (*(long *)(param_2 + 8) == 0) {
code_r0x001d3194:
    uVar4 = 0;
    switch(uVar1) {
    case 1:
    case 6:
    case 7:
      iVar2 = av_size_mult(*(undefined4 *)(param_2 + 4),1,&puStack_20);
      break;
    case 2:
      lVar3 = av_memdup(*(undefined8 *)(param_2 + 0xc),*(int *)(param_2 + 4) + 1);
      *(long *)(*param_1 + 0x18) = lVar3;
      goto joined_r0x001d328d;
    case 3:
    case 4:
    case 5:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      iVar2 = av_size_mult(*(undefined4 *)(param_2 + 4),8,&puStack_20);
      break;
    case 0xd:
      puStack_20 = (undefined8 *)av_exif_clone_ifd(param_2 + 0xc);
      if (puStack_20 != (undefined8 *)0x0) {
        uVar4 = puStack_20[1];
        *(undefined8 *)(*param_1 + 0x18) = *puStack_20;
        *(undefined8 *)param_1[1] = uVar4;
        av_freep(&puStack_20);
        return 0;
      }
      goto code_r0x001d3201;
    default:
      goto code_r0x001d3238;
    }
    if (-1 < iVar2) {
      lVar3 = av_memdup(*(undefined8 *)(param_2 + 0xc),puStack_20);
      *(long *)(*param_1 + 0x18) = lVar3;
joined_r0x001d328d:
      if (lVar3 != 0) {
        return 0;
      }
    }
  }
  else {
    lVar3 = av_memdup();
    *(long *)(*param_1 + 0x10) = lVar3;
    if (lVar3 != 0) {
      uVar1 = *(undefined4 *)(param_2 + 2);
      goto code_r0x001d3194;
    }
  }
code_r0x001d3201:
  av_freep(*param_1 + 0x10);
  if (*(int *)(param_2 + 2) == 0xd) {
    av_exif_free();
  }
  else {
    av_freep(*param_1 + 0x18);
  }
  uVar4 = 0xfffffff4;
  *(undefined8 *)param_1[1] = 0;
  *param_1 = ZEXT1232(ZEXT812(0));
code_r0x001d3238:
  return uVar4;
}

