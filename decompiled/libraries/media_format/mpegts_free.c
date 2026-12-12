/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mpegts_free(long param_1)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  
  av_freep(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x78) = 0;
  av_buffer_pool_uninit(param_1 + 0x12098);
  av_buffer_pool_uninit(param_1 + 0x120a0);
  av_buffer_pool_uninit(param_1 + 0x120a8);
  av_buffer_pool_uninit(param_1 + 0x120b0);
  av_buffer_pool_uninit(param_1 + 0x120b8);
  av_buffer_pool_uninit(param_1 + 0x120c0);
  av_buffer_pool_uninit(param_1 + 0x120c8);
  av_buffer_pool_uninit(param_1 + 0x120d0);
  av_buffer_pool_uninit(param_1 + 0x120d8);
  av_buffer_pool_uninit(param_1 + 0x120e0);
  av_buffer_pool_uninit(param_1 + 0x120e8);
  av_buffer_pool_uninit(param_1 + 0x120f0);
  av_buffer_pool_uninit(param_1 + 0x120f8);
  av_buffer_pool_uninit(param_1 + 0x12100);
  av_buffer_pool_uninit(param_1 + 0x12108);
  av_buffer_pool_uninit(param_1 + 74000);
  av_buffer_pool_uninit(param_1 + 0x12118);
  av_buffer_pool_uninit(param_1 + 0x12120);
  av_buffer_pool_uninit(param_1 + 0x12128);
  av_buffer_pool_uninit(param_1 + 0x12130);
  av_buffer_pool_uninit(param_1 + 0x12138);
  av_buffer_pool_uninit(param_1 + 0x12140);
  av_buffer_pool_uninit(param_1 + 0x12148);
  av_buffer_pool_uninit(param_1 + 0x12150);
  av_buffer_pool_uninit(param_1 + 0x12158);
  av_buffer_pool_uninit(param_1 + 0x12160);
  av_buffer_pool_uninit(param_1 + 0x12168);
  av_buffer_pool_uninit(param_1 + 0x12170);
  av_buffer_pool_uninit(param_1 + 0x12178);
  av_buffer_pool_uninit(param_1 + 0x12180);
  av_buffer_pool_uninit(param_1 + 0x12188);
  av_buffer_pool_uninit(param_1 + 0x12190);
  lVar4 = 0;
  do {
    piVar2 = *(int **)(param_1 + 0x2088 + lVar4 * 8);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      if (piVar2[7] == 0) {
        lVar3 = *(long *)(piVar2 + 10);
        piVar5 = piVar2 + 10;
        av_buffer_unref(lVar3 + 0x170);
        if ((*(long *)(lVar3 + 0x20) == 0) || (*(long *)(*(long *)(lVar3 + 0x20) + 0x18) != lVar3))
        goto code_r0x0018d2cd;
      }
      else if (piVar2[7] == 1) {
        piVar5 = piVar2 + 0xe;
code_r0x0018d2cd:
        av_freep(piVar5);
      }
      av_free(piVar2);
      *(undefined8 *)(param_1 + 0x2088 + (long)iVar1 * 8) = 0;
    }
    lVar4 = lVar4 + 1;
    if (lVar4 == 0x2000) {
      return;
    }
  } while( true );
}

