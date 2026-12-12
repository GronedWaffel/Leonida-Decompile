/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 avcodec_get_type(undefined4 param_1)

{
  undefined4 in_EAX;
  long lVar1;
  undefined8 in_R9;
  
  lVar1 = (*(code *)PTR_bsearch_0058b768)
                    (&stack0xfffffffffffffffc,codec_descriptors,0x222,0x30,descriptor_compare,in_R9,
                     CONCAT44(param_1,in_EAX));
  if (lVar1 != 0) {
    return *(undefined4 *)(lVar1 + 4);
  }
  return 0xffffffff;
}

