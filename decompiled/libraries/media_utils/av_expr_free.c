/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_expr_free(long param_1)

{
  long lStack_18;
  
  if (param_1 != 0) {
    lStack_18 = param_1;
    av_expr_free(*(undefined8 *)(param_1 + 0x18));
    av_expr_free(*(undefined8 *)(param_1 + 0x20));
    av_expr_free(*(undefined8 *)(param_1 + 0x28));
    if (*(char *)(param_1 + 1) != '\0') {
      av_freep(param_1 + 0x30);
      av_freep(param_1 + 0x38);
    }
    av_freep(&lStack_18);
  }
  return;
}

