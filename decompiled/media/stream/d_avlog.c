/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void d_avlog(undefined8 param_1,int param_2)

{
  long lVar1;
  undefined1 auStack_118 [248];
  
  if (((param_2 < 0x19) && (tvm_dec_dbg != (code *)0x0)) && (d_avlog_n < 0x50)) {
    (*(code *)PTR_vsnprintf_0058b4a0)(auStack_118,0xf0);
    lVar1 = (*(code *)PTR_strcspn_0058b578)(auStack_118,&UNK_005a22a3);
    d_avlog_n = d_avlog_n + 1;
    auStack_118[lVar1] = 0;
    (*tvm_dec_dbg)(&UNK_00595bcc,param_2,auStack_118);
  }
  return;
}

