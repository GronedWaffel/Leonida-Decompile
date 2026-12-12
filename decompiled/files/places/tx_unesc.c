/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Type propagation algorithm not settling */

void tx_unesc(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  ulong uVar9;
  char *pcVar10;
  ulong uVar11;
  bool bVar12;
  char *pcStack_60;
  char *pcStack_58;
  ulong uStack_50;
  long lStack_48;
  long lStack_40;
  byte abStack_37 [7];
  
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    pcStack_58 = (char *)(param_2 + param_1);
    uVar11 = 0;
    uVar9 = 0;
    uStack_50 = param_2;
    lStack_40 = param_1;
    do {
      uVar6 = (ulong)*(byte *)(uVar11 + param_1);
      pcVar3 = (char *)0x1;
      abStack_37[0] = 0;
      if (*(byte *)(uVar11 + param_1) == 0x26) {
        lStack_48 = uVar11 + param_1;
        uVar5 = param_2 + ~uVar11;
        if (uVar5 < 4) {
          if (uVar5 != 3) goto code_r0x00120b30;
code_r0x00120a8e:
          lVar1 = 3;
          pcVar10 = (char *)0x4;
          if (*(char *)(lStack_48 + 3) == ';' && *(short *)(lStack_48 + 1) == 0x746c) {
            puVar8 = &UNK_0059b6ae /* "lt;<" */;
          }
          else {
            puVar8 = &UNK_00596d06 /* "gt;>" */;
            if (*(char *)(lStack_48 + 3) != ';' || *(short *)(lStack_48 + 1) != 0x7467) {
              if (uVar5 < 5) {
code_r0x00120b30:
                uVar6 = 0x26;
                if ((uVar11 + 1 < param_2) && (*(char *)(uVar11 + 1 + param_1) == '#')) {
                  if (uVar11 + 2 < param_2) {
                    bVar12 = (*(byte *)(uVar11 + 2 + param_1) & 0xdf) == 0x58;
                    uVar7 = 10;
                    if (bVar12) {
                      uVar7 = 0x10;
                    }
                    pcVar10 = (char *)(lStack_48 + (ulong)bVar12 + 2);
                  }
                  else {
                    pcVar10 = (char *)(lStack_48 + 2);
                    uVar7 = 10;
                  }
                  uVar5 = (*(code *)PTR_strtoul_0058b608)(pcVar10,&pcStack_60,uVar7);
                  uVar6 = 0x26;
                  pcVar3 = (char *)0x1;
                  param_2 = uStack_50;
                  param_1 = lStack_40;
                  if (((pcStack_60 < pcStack_58 && pcVar10 < pcStack_60) &&
                      (pbVar2 = abStack_37, *pcStack_60 == ';')) &&
                     ((undefined *)(uVar5 - 1) < &UNK_0010ffff)) {
                    if (uVar5 < 0x80) {
                      uVar6 = uVar5 & 0xffffffff;
                    }
                    else {
                      bVar4 = (byte)uVar5;
                      if (uVar5 < 0x800) {
                        uVar6 = (ulong)(byte)((byte)(uVar5 >> 6) | 0xc0);
                        abStack_37[0] = bVar4 & 0x3f | 0x80;
                        pbVar2 = abStack_37 + 1;
                      }
                      else if (uVar5 < 0x10000) {
                        uVar6 = (ulong)(byte)((byte)((uint)uVar5 >> 0xc) | 0xe0);
                        abStack_37[0] = (byte)(uVar5 >> 6) & 0x3f | 0x80;
                        abStack_37[1] = bVar4 & 0x3f | 0x80;
                        pbVar2 = abStack_37 + 2;
                      }
                      else {
                        uVar6 = (ulong)(byte)((byte)((uint)uVar5 >> 0x12) | 0xf0);
                        abStack_37[0] = (byte)(uVar5 >> 0xc) & 0x3f | 0x80;
                        abStack_37[1] = (byte)(uVar5 >> 6) & 0x3f | 0x80;
                        abStack_37[2] = bVar4 & 0x3f | 0x80;
                        pbVar2 = abStack_37 + 3;
                      }
                    }
                    *pbVar2 = 0;
                    pcVar3 = pcStack_60 + (1 - lStack_48);
                  }
                }
                goto code_r0x00120b99;
              }
              lVar1 = 5;
              pcVar10 = (char *)0x6;
              if (*(char *)(lStack_48 + 5) == ';' && *(int *)(lStack_48 + 1) == 0x746f7571) {
                puVar8 = &UNK_0058e083 /* "quot;\"" */;
              }
              else {
                puVar8 = &UNK_00592342 /* "apos;'" */;
                if (*(char *)(lStack_48 + 5) != ';' || *(int *)(lStack_48 + 1) != 0x736f7061)
                goto code_r0x00120b30;
              }
            }
          }
        }
        else {
          if (*(int *)(lStack_48 + 1) != 0x3b706d61) goto code_r0x00120a8e;
          lVar1 = 4;
          puVar8 = &UNK_00598d9f /* "amp;&" */;
          pcVar10 = (char *)0x5;
        }
        pcVar3 = pcVar10;
        uVar6 = (ulong)(byte)puVar8[lVar1];
      }
code_r0x00120b99:
      pbVar2 = abStack_37;
      uVar5 = uVar9;
      if (uVar9 < 0xff && (char)uVar6 != '\0') {
        do {
          uVar5 = uVar9 + 1;
          bVar4 = (byte)uVar6;
          if ((byte)uVar6 < 0x21) {
            bVar4 = 0x20;
          }
          *(byte *)(param_3 + uVar9) = bVar4;
          uVar6 = (ulong)*pbVar2;
        } while ((*pbVar2 != 0) &&
                (pbVar2 = pbVar2 + 1, bVar12 = uVar9 < 0xfe, uVar9 = uVar5, bVar12));
      }
      uVar11 = uVar11 + (long)pcVar3;
    } while ((uVar11 < param_2) && (uVar9 = uVar5, (long)uVar5 < 0xff));
  }
  *(undefined1 *)(param_3 + uVar5) = 0;
  return;
}

