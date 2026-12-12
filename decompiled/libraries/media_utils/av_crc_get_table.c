/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_crc_get_table(uint param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  
  if (7 < param_1) {
    return (undefined1 *)0x0;
  }
  uVar1 = av_get_cpu_flags();
  uVar3 = (ulong)param_1;
  if ((uVar1 & 0x400000) != 0) {
    return crc_table_clmul + uVar3 * 0x44;
  }
  switch(uVar3) {
  case 0:
    if (AV_CRC_8_ATM_once_control != '\0') goto code_r0x004c0d9c;
    AV_CRC_8_ATM_init_table_once();
    puVar2 = &AV_CRC_8_ATM_once_control;
    break;
  case 1:
    if (AV_CRC_16_ANSI_once_control != '\0') goto code_r0x004c0d9c;
    AV_CRC_16_ANSI_init_table_once();
    puVar2 = &AV_CRC_16_ANSI_once_control;
    break;
  case 2:
    if (AV_CRC_16_CCITT_once_control != '\0') goto code_r0x004c0d9c;
    AV_CRC_16_CCITT_init_table_once();
    puVar2 = &AV_CRC_16_CCITT_once_control;
    break;
  case 3:
    if (AV_CRC_32_IEEE_once_control != '\0') goto code_r0x004c0d9c;
    AV_CRC_32_IEEE_init_table_once();
    puVar2 = &AV_CRC_32_IEEE_once_control;
    break;
  case 4:
    if (AV_CRC_32_IEEE_LE_once_control != '\0') goto code_r0x004c0d9c;
    AV_CRC_32_IEEE_LE_init_table_once();
    puVar2 = &AV_CRC_32_IEEE_LE_once_control;
    break;
  case 5:
    if (AV_CRC_16_ANSI_LE_once_control != '\0') goto code_r0x004c0d9c;
    AV_CRC_16_ANSI_LE_init_table_once();
    puVar2 = &AV_CRC_16_ANSI_LE_once_control;
    break;
  case 6:
    if (AV_CRC_24_IEEE_once_control != '\0') goto code_r0x004c0d9c;
    AV_CRC_24_IEEE_init_table_once();
    puVar2 = &AV_CRC_24_IEEE_once_control;
    break;
  case 7:
    if (AV_CRC_8_EBU_once_control != '\0') goto code_r0x004c0d9c;
    AV_CRC_8_EBU_init_table_once();
    puVar2 = &AV_CRC_8_EBU_once_control;
  }
  *puVar2 = 1;
code_r0x004c0d9c:
  return av_crc_table + uVar3 * 0x1000;
}

