/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 AV_CRC_32_IEEE_LE_init_table_once(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 in_RAX;
  
  iVar2 = av_crc_init(0x1cfe1c0,1,0x20,0xedb88320,0x1000);
  if (-1 < iVar2) {
    return in_RAX;
  }
  av_log(0,0,&UNK_0058c017,&UNK_0058ef15,&UNK_0058eea4,0x156);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

