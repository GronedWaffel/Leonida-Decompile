/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

long mf_scan(undefined8 param_1,uint param_2,long param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  byte bVar8;
  undefined8 *puStack_48;
  long lStack_38;
  
  lVar3 = (*(code *)PTR_opendir_0058b5e0)();
  if (lVar3 == 0) {
    lStack_38 = 0;
  }
  else {
    lVar4 = (*(code *)PTR_readdir_0058b5e8)(lVar3);
    if (lVar4 == 0) {
      lStack_38 = 0;
    }
    else {
      puStack_48 = (undefined8 *)(param_3 + -0x80);
      lStack_38 = 0;
      do {
        while (param_2 == (*(char *)(lVar4 + 6) == '\x04')) {
          lVar1 = lVar4 + 8;
          uVar5 = (*(code *)PTR_strlen_0058b450)(lVar1);
          bVar8 = *(byte *)(lVar4 + 8);
          if (bVar8 == 0x2e) break;
          if (param_2 == 0) {
            if ((0xffffffffffffff84 < uVar5 - 0x80) &&
               (iVar2 = strcasecmp(lVar4 + 4 + uVar5,&UNK_0059482d /* ".mp3" */), iVar2 == 0))
            goto code_r0x0014005b;
            break;
          }
          if (0x3f < uVar5) break;
code_r0x0014005b:
          if (bVar8 != 0) {
            pbVar6 = (byte *)(lVar4 + 9);
            do {
              if ((bVar8 < 0x20) ||
                 (lVar4 = (*(code *)PTR_memchr_0058b5c8)(&UNK_005ac8b2 /* "\"/\\:*?<>|" */,(int)(char)bVar8,10),
                 lVar4 != 0)) goto code_r0x00140010;
              bVar8 = *pbVar6;
              pbVar6 = pbVar6 + 1;
            } while (bVar8 != 0);
          }
          puVar7 = puStack_48;
          lVar4 = lStack_38;
          if ((int)lStack_38 == 0) {
            lVar4 = 0;
          }
          else {
            do {
              iVar2 = (*(code *)PTR_strcmp_0058b4c0)(puVar7,lVar1);
              if (iVar2 < 1) goto code_r0x00140111;
              lVar4 = lVar4 + -1;
              *(undefined1 (*) [32])(puVar7 + 0x1c) = *(undefined1 (*) [32])(puVar7 + 0xc);
              *(undefined1 (*) [32])(puVar7 + 0x18) = *(undefined1 (*) [32])(puVar7 + 8);
              puVar7[0x14] = puVar7[4];
              puVar7[0x15] = puVar7[5];
              puVar7[0x16] = puVar7[6];
              puVar7[0x17] = puVar7[7];
              puVar7[0x10] = *puVar7;
              puVar7[0x11] = puVar7[1];
              puVar7[0x12] = puVar7[2];
              puVar7[0x13] = puVar7[3];
              puVar7 = puVar7 + -0x10;
            } while (lVar4 != 0);
            lVar4 = 0;
code_r0x00140111:
            lVar4 = (long)(int)lVar4;
          }
          lStack_38 = lStack_38 + 1;
          (*(code *)PTR_snprintf_0058b398)(lVar4 * 0x80 + param_3,0x80,&UNK_0059a28b /* "%s" */,lVar1);
          lVar4 = (*(code *)PTR_readdir_0058b5e8)(lVar3);
          if ((lVar4 == 0) || (puStack_48 = puStack_48 + 0x10, param_4 <= (uint)lStack_38))
          goto code_r0x001401a6;
        }
code_r0x00140010:
        lVar4 = (*(code *)PTR_readdir_0058b5e8)(lVar3);
      } while (lVar4 != 0);
    }
code_r0x001401a6:
    (*(code *)PTR_closedir_0058b5f0)(lVar3);
  }
  return lStack_38;
}

