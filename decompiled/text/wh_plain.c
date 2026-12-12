/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void wh_plain(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  uint uVar2;
  
  (*(code *)PTR_memset_0058b470)(wh_plain_C,0,0x3060);
  g_wo._360452_4_ = 0;
  g_wo._196608_4_ = 0;
  g_wo._368748_4_ = 0;
  g_wo._368456_4_ = 0;
  g_wo._370032_8_ = 0;
  g_wo[0x5a070] = 0;
  g_wo[0] = 0;
  (*(code *)PTR_snprintf_0058b398)(0x1a68488,0x400,&UNK_0059a28b /* "%s" */,wf_page_final);
  wh_plain_C._0_8_ = g_wo;
  wh_plain_C._12316_8_ = 0xffff;
  wh_plain_C._12308_8_ = 0xffff;
  wh_plain_C._12360_4_ = 1;
  wh_text(wh_plain_C,param_1,param_2);
  if (wh_plain_C._12324_4_ != 0) {
    wh_sync(wh_plain_C,&WH_PLAIN);
    uVar1 = wh_plain_C._0_8_;
    if (wh_plain_C._12336_4_ == 0) {
      if ((ulong)*(uint *)(wh_plain_C._0_8_ + 0x30000) < 0x2ffa0) {
        *(undefined1 *)(wh_plain_C._0_8_ + (ulong)*(uint *)(wh_plain_C._0_8_ + 0x30000)) = 10;
        uVar2 = *(int *)(uVar1 + 0x30000) + 1;
        *(uint *)(uVar1 + 0x30000) = uVar2;
        *(undefined1 *)(uVar1 + (ulong)uVar2) = 0;
      }
      else {
        *(undefined4 *)(wh_plain_C._0_8_ + 0x5a570) = 1;
        wh_plain_C._12336_4_ = 1;
      }
    }
    wh_plain_C._12324_4_ = 0;
    wh_plain_C._12332_4_ = 0;
  }
  wh_plain_C._12328_4_ = 0;
  return;
}

