/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 swri_rematrix(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  undefined1 auVar17 [64];
  ulong uStack_78;
  long lStack_68;
  
  if (*(code **)(param_1 + 0x10fe8) == (code *)0x0) {
    if ((*(long *)(param_1 + 0x10fe0) == 0) && (*(long *)(param_1 + 0x10fd0) == 0)) {
      uStack_78 = 0;
      lStack_68 = 0;
      iVar7 = *(int *)(param_1 + 0x58);
    }
    else {
      uStack_78 = (long)(int)param_4 & 0xfffffffffffffff0;
      lStack_68 = (long)*(int *)(param_2 + 0x20c) * uStack_78;
      iVar7 = *(int *)(param_1 + 0x58);
    }
    uVar6 = (uint)uStack_78;
    if ((iVar7 != 0) && (*(int *)(param_2 + 0x208) != *(int *)(param_1 + 0x5c))) {
      av_log(0,0,&UNK_0058c017,&UNK_005a7acb,&UNK_00599d76,0x372);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if ((*(int *)(param_1 + 0x40) != 0) && (*(int *)(param_3 + 0x208) != *(int *)(param_1 + 0x44)))
    {
      av_log(0,0,&UNK_0058c017,&UNK_00596714,&UNK_00599d76,0x373);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if (0 < *(int *)(param_2 + 0x208)) {
      lVar15 = 0;
      uVar8 = (ulong)param_4;
      lVar14 = param_1 + 0xff89;
      do {
        pbVar1 = (byte *)(param_1 + 0xff88 + lVar15 * 0x41);
        cVar3 = *(char *)(param_1 + 0xff88 + lVar15 * 0x41);
        if (cVar3 == '\x02') {
          uVar9 = (ulong)pbVar1[1];
          uVar11 = (ulong)pbVar1[2];
          if (*(code **)(param_1 + 0x10fe0) == (code *)0x0 || uVar6 == 0) {
            lVar12 = *(int *)(param_3 + 0x208) * lVar15;
            (**(code **)(param_1 + 0x10fd8))
                      (*(undefined8 *)(param_2 + lVar15 * 8),*(undefined8 *)(param_3 + uVar9 * 8),
                       *(undefined8 *)(param_3 + uVar11 * 8),*(undefined8 *)(param_1 + 0xff70),
                       lVar12 + uVar9,(long)(int)lVar12 + uVar11,(long)(int)uVar6);
          }
          else {
            lVar12 = *(int *)(param_3 + 0x208) * lVar15;
            (**(code **)(param_1 + 0x10fe0))
                      (*(undefined8 *)(param_2 + lVar15 * 8),*(undefined8 *)(param_3 + uVar9 * 8),
                       *(undefined8 *)(param_3 + uVar11 * 8),*(undefined8 *)(param_1 + 0xff80),
                       lVar12 + uVar9,(long)(int)lVar12 + uVar11,(long)(int)uVar6);
          }
          if (param_4 != uVar6) {
            lVar12 = *(int *)(param_3 + 0x208) * lVar15;
            (**(code **)(param_1 + 0x10fd8))
                      (*(long *)(param_2 + lVar15 * 8) + lStack_68,
                       *(long *)(param_3 + uVar9 * 8) + lStack_68,
                       *(long *)(param_3 + uVar11 * 8) + lStack_68,*(undefined8 *)(param_1 + 0xff70)
                       ,lVar12 + uVar9,(long)(int)lVar12 + uVar11,(long)(int)(param_4 - uVar6));
          }
        }
        else if (cVar3 == '\x01') {
          uVar9 = (ulong)pbVar1[1];
          dVar16 = *(double *)(lVar15 * 0x200 + param_1 + 0x3f68 + uVar9 * 8);
          if ((dVar16 != _UNK_005e42f8) || (NAN(dVar16) || NAN(_UNK_005e42f8))) {
            if (*(code **)(param_1 + 0x10fd0) != (code *)0x0 && uVar6 != 0) {
              (**(code **)(param_1 + 0x10fd0))
                        (*(undefined8 *)(param_2 + lVar15 * 8),*(undefined8 *)(param_3 + uVar9 * 8),
                         *(undefined8 *)(param_1 + 0xff80),
                         *(int *)(param_3 + 0x208) * lVar15 + uVar9);
            }
            if (param_4 != uVar6) {
              (**(code **)(param_1 + 0x10fc8))
                        (*(long *)(param_2 + lVar15 * 8) + lStack_68,
                         *(long *)(param_3 + uVar9 * 8) + lStack_68,
                         *(undefined8 *)(param_1 + 0xff70),
                         *(int *)(param_3 + 0x208) * lVar15 + uVar9);
            }
          }
          else if (param_5 == 0) {
            *(undefined8 *)(param_2 + lVar15 * 8) = *(undefined8 *)(param_3 + uVar9 * 8);
          }
          else {
            (*(code *)PTR_memcpy_0058b460)
                      (*(undefined8 *)(param_2 + lVar15 * 8),*(undefined8 *)(param_3 + uVar9 * 8),
                       (long)*(int *)(param_2 + 0x20c) * (long)(int)param_4);
          }
        }
        else if (cVar3 == '\0') {
          if (param_5 != 0) {
            uVar4 = *(undefined8 *)(param_2 + lVar15 * 8);
            iVar7 = av_get_bytes_per_sample(*(undefined4 *)(param_1 + 0x1c));
            (*(code *)PTR_memset_0058b470)(uVar4,0,(long)(int)(iVar7 * param_4));
          }
        }
        else if (*(int *)(param_1 + 0x1c) == 8) {
          if (0 < (int)param_4) {
            uVar9 = 0;
            lVar12 = *(long *)(param_2 + lVar15 * 8);
            do {
              auVar17 = ZEXT1264(ZEXT812(0));
              if ((ulong)*pbVar1 != 0) {
                uVar11 = 0;
                do {
                  pbVar2 = (byte *)(lVar14 + uVar11);
                  uVar11 = uVar11 + 1;
                  auVar17._0_4_ =
                       *(float *)(*(long *)(param_3 + (ulong)*pbVar2 * 8) + uVar9 * 4) *
                       *(float *)(lVar15 * 0x100 + param_1 + 49000 + (ulong)*pbVar2 * 4) +
                       auVar17._0_4_;
                  auVar17 = ZEXT1664(auVar17._0_16_);
                } while (*pbVar1 != uVar11);
              }
              *(int *)(lVar12 + uVar9 * 4) = auVar17._0_4_;
              uVar9 = uVar9 + 1;
            } while (uVar9 != uVar8);
          }
        }
        else if (*(int *)(param_1 + 0x1c) == 9) {
          if (0 < (int)param_4) {
            uVar9 = 0;
            lVar12 = *(long *)(param_2 + lVar15 * 8);
            do {
              dVar16 = 0.0;
              if ((ulong)*pbVar1 != 0) {
                uVar11 = 0;
                dVar16 = 0.0;
                do {
                  pbVar2 = (byte *)(lVar14 + uVar11);
                  uVar11 = uVar11 + 1;
                  lVar13 = (ulong)*pbVar2 * 8;
                  dVar16 = *(double *)(*(long *)(param_3 + lVar13) + uVar9 * 8) *
                           *(double *)(lVar15 * 0x200 + param_1 + 0x3f68 + lVar13) + dVar16;
                } while (*pbVar1 != uVar11);
              }
              *(double *)(lVar12 + uVar9 * 8) = dVar16;
              uVar9 = uVar9 + 1;
            } while (uVar9 != uVar8);
          }
        }
        else if (0 < (int)param_4) {
          uVar9 = 0;
          lVar12 = *(long *)(param_2 + lVar15 * 8);
          do {
            uVar10 = 0;
            if ((ulong)*pbVar1 != 0) {
              uVar11 = 0;
              do {
                pbVar2 = (byte *)(lVar14 + uVar11);
                uVar11 = uVar11 + 1;
                uVar10 = uVar10 + (int)*(short *)(*(long *)(param_3 + (ulong)*pbVar2 * 8) +
                                                 uVar9 * 2) *
                                  *(int *)(lVar15 * 0x100 + param_1 + 49000 + (ulong)*pbVar2 * 4);
              } while (*pbVar1 != uVar11);
              uVar10 = uVar10 + 0x4000 >> 0xf;
            }
            *(short *)(lVar12 + uVar9 * 2) = (short)uVar10;
            uVar9 = uVar9 + 1;
          } while (uVar9 != uVar8);
        }
        lVar15 = lVar15 + 1;
        lVar14 = lVar14 + 0x41;
      } while (lVar15 < *(int *)(param_2 + 0x208));
    }
  }
  else {
    (**(code **)(param_1 + 0x10fe8))(param_2,param_3,*(undefined8 *)(param_1 + 0xff70));
  }
  return 0;
}

