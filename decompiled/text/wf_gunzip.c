/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

long wf_gunzip(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  
  lVar2 = (*(code *)PTR_malloc_0058b4b8)(0x200000);
  auStack_58._0_12_ = ZEXT812(0);
  auStack_58._12_4_ = 0;
  auStack_38 = (undefined1  [16])0x0;
  auStack_48 = (undefined1  [16])0x0;
  auStack_98 = ZEXT1632(auStack_58);
  auStack_78 = auStack_98;
  if ((lVar2 != 0) && (iVar1 = inflateInit2_(auStack_98,0x1f,&UNK_005a9263 /* "1.3.2" */,0x70), iVar1 == 0)) {
    auStack_98._8_4_ = param_2;
    auStack_98._0_8_ = param_1;
    auStack_98._24_8_ = lVar2;
    auStack_78._0_4_ = 0x200000;
    iVar1 = inflate(auStack_98,4);
    *param_3 = auStack_78._8_4_;
    inflateEnd(auStack_98);
    if ((iVar1 + 5U < 7) && ((0x61U >> (iVar1 + 5U & 0x1f) & 1) != 0)) {
      return lVar2;
    }
  }
  (*(code *)PTR_free_0058b468)(lVar2);
  return 0;
}

