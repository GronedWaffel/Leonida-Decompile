/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void sdt_cb(long param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  ushort uVar9;
  undefined2 uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  char *pcVar17;
  ulong uVar18;
  
  lVar8 = *(long *)(param_1 + 0x50);
  av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_005af181);
  if (((((4 < (int)param_3) && (8 < param_3)) &&
       (pcVar1 = param_2 + (long)(int)param_3 + -4, param_2 + 5 < pcVar1)) &&
      ((param_2 + 7 < pcVar1 && param_2 + 6 < pcVar1 && ((param_2[5] & 1U) != 0 && *param_2 == 'B'))
      )) && (*(int *)(lVar8 + 0x58) == 0)) {
    uVar11 = (byte)param_2[5] >> 1 & 0x1f;
    if (*(uint *)(param_1 + 0x28) == uVar11) {
      iVar16 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x30) == iVar16) {
        return;
      }
    }
    else {
      iVar16 = *(int *)(param_1 + 0x2c);
    }
    *(uint *)(param_1 + 0x28) = uVar11;
    *(int *)(param_1 + 0x30) = iVar16;
    if (0x10 < param_3 && param_2 + 10 < pcVar1) {
      pcVar17 = param_2 + 0xb;
      do {
        if (pcVar1 <= pcVar17 + 2) {
          return;
        }
        if ((long)(pcVar1 + (-3 - (long)pcVar17)) < 2) {
          return;
        }
        uVar9 = *(ushort *)(pcVar17 + 3) & 0xff0f;
        pcVar2 = pcVar17 + (ulong)(ushort)(uVar9 << 8 | *(ushort *)(pcVar17 + 3) >> 8) + 5;
        if (pcVar1 < pcVar2) {
          return;
        }
        if (uVar9 != 0) {
          uVar10 = swap_bytes(*(undefined2 *)pcVar17);
          pcVar17 = pcVar17 + 5;
          do {
            if (pcVar2 <= pcVar17 + 1) break;
            bVar4 = pcVar17[1];
            pcVar3 = pcVar17 + (ulong)bVar4 + 2;
            if (pcVar2 < pcVar3) break;
            cVar5 = *pcVar17;
            av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_005acb1e,cVar5,(ulong)bVar4);
            if (1 < bVar4 && cVar5 == 'H') {
              bVar6 = pcVar17[3];
              uVar18 = (ulong)bVar6;
              if (((uint)bVar6 <= bVar4 - 2) && (lVar12 = av_malloc(uVar18 + 1), lVar12 != 0)) {
                (*(code *)PTR_memcpy_0058b460)(lVar12,pcVar17 + 4,uVar18);
                *(undefined1 *)(lVar12 + uVar18) = 0;
                if ((bVar6 + 4 < bVar4 + 2) &&
                   ((bVar7 = (pcVar17 + 4)[uVar18], uVar13 = (ulong)bVar7,
                    (int)(uint)bVar7 <= (int)(((uint)bVar4 - (uint)bVar6) + -3) &&
                    (lVar14 = av_malloc(uVar13 + 1), lVar14 != 0)))) {
                  (*(code *)PTR_memcpy_0058b460)(lVar14,pcVar17 + uVar18 + 5,uVar13);
                  *(undefined1 *)(lVar14 + uVar13) = 0;
                  lVar15 = av_new_program(*(undefined8 *)(lVar8 + 8),uVar10);
                  if (lVar15 != 0) {
                    av_dict_set(lVar15 + 0x20,&UNK_005a00fc,lVar14,0);
                    av_dict_set(lVar15 + 0x20,&UNK_00593acb,lVar12,0);
                  }
                }
                else {
                  lVar14 = 0;
                }
                av_free(lVar14);
                av_free(lVar12);
              }
            }
            pcVar17 = pcVar3;
          } while (pcVar3 < pcVar2);
        }
        pcVar17 = pcVar2;
      } while (1 < (long)pcVar1 - (long)pcVar2);
    }
  }
  return;
}

