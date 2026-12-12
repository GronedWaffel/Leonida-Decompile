/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 AV_CRC_32_IEEE_init_table_once(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 in_RAX;
  
  iVar2 = av_crc_init(0x1cfd1c0,0,0x20,0x4c11db7,0x1000);
  if (-1 < iVar2) {
    return in_RAX;
  }
  av_log(0,0,&UNK_0058c017,&UNK_0059b150,&UNK_0058eea4,0x155);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

