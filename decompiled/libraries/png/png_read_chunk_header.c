/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint png_read_chunk_header(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  undefined8 in_RAX;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 uStack_28;
  
  *(undefined4 *)(param_1 + 0x40c) = 0x21;
  uStack_28 = in_RAX;
  png_read_data(param_1,&uStack_28,8);
  uVar12 = swap_bytes((undefined4)uStack_28);
  if ((int)uVar12 < 0) {
    png_error(param_1,&UNK_0059ca77);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar1 = swap_bytes(uStack_28._4_4_);
  *(undefined4 *)(param_1 + 0x1b0) = uVar1;
  png_reset_crc(param_1);
  png_calculate_crc(param_1,(long)&uStack_28 + 4,4);
  uVar2 = *(uint *)(param_1 + 0x1b0);
  if ((0xffffffc5 < (uVar2 & 0xff) - 0x7b) && (5 < (uVar2 & 0xff) - 0x5b)) {
    uVar6 = uVar2 >> 8 & 0xff;
    if ((0xffffffc5 < uVar6 - 0x7b) && (5 < uVar6 - 0x5b)) {
      uVar6 = uVar2 >> 0x10 & 0xff;
      if ((0xffffffc5 < uVar6 - 0x7b) && (5 < uVar6 - 0x5b)) {
        uVar6 = (uVar2 >> 0x18) - 0x7b;
        uVar11 = (ulong)uVar6;
        if ((0xffffffc5 < uVar6) && (5 < (uVar2 >> 0x18) - 0x5b)) {
          uVar8 = *(ulong *)(param_1 + 0x3c8);
          if (0x7ffffffd < uVar8 - 1) {
            uVar8 = 0x7fffffff;
          }
          if (uVar2 == 0x49444154) {
            lVar5 = (ulong)*(byte *)(param_1 + 0x203) * (ulong)*(uint *)(param_1 + 400) <<
                    (8 < *(byte *)(param_1 + 0x200));
            lVar10 = lVar5 + 6;
            if (*(char *)(param_1 + 0x1fc) == '\0') {
              lVar10 = lVar5;
            }
            uVar11 = lVar10 + 1;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar11;
            uVar7 = uVar11 * *(uint *)(param_1 + 0x194);
            if (SUB168((ZEXT416(0) << 0x40 | ZEXT816(0xffffffff)) / auVar3,0) <
                (ulong)*(uint *)(param_1 + 0x194)) {
              uVar7 = 0x7fffffff;
            }
            uVar9 = 0x7f36;
            if (uVar11 < 0x7f36) {
              uVar9 = uVar11;
            }
            uVar11 = uVar7 % uVar9;
            uVar7 = uVar7 + 0xb + (uVar7 / uVar9) * 5;
            uVar9 = 0x7fffffff;
            if (uVar7 < 0x7fffffff) {
              uVar9 = uVar7;
            }
            if (uVar8 <= uVar9) {
              uVar8 = uVar9;
            }
          }
          if (uVar8 < uVar12) {
            png_benign_error(param_1,&UNK_0059a732,uVar11);
          }
          *(undefined4 *)(param_1 + 0x40c) = 0x41;
          return uVar12;
        }
      }
    }
  }
  png_chunk_error(param_1,&UNK_005a71e6);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}

