/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avcodec_descriptor_get(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined8 in_R9;
  
  (*(code *)PTR_bsearch_0058b768)
            (&stack0xfffffffffffffffc,codec_descriptors,0x222,0x30,descriptor_compare,in_R9,
             CONCAT44(param_1,in_EAX));
  return;
}

