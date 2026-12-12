/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 AV_CRC_24_IEEE_init_table_once(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 in_RAX;
  
  iVar2 = av_crc_init(0x1d001c0,0,0x18,&UNK_00864cfb,0x1000);
  if (-1 < iVar2) {
    return in_RAX;
  }
  av_log(0,0,&UNK_0058c017,&UNK_0059b0ea,&UNK_0058eea4,0x154);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

