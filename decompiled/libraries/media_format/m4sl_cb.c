/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void m4sl_cb(long param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [280];
  int *piStack_4d8;
  undefined8 uStack_4d0;
  ulong uStack_4c8;
  undefined4 uStack_4c0;
  int aiStack_4b8 [2];
  undefined8 auStack_4b0 [144];
  
  lVar17 = *(long *)(param_1 + 0x50);
  (*(code *)PTR_memset_0058b470)(aiStack_4b8,0,0x480);
  if ((((4 < (int)param_3) && (8 < param_3)) &&
      (pcVar1 = param_2 + (long)(int)param_3 + -4, param_2 + 5 < pcVar1)) &&
     ((param_2 + 7 < pcVar1 && param_2 + 6 < pcVar1 && (*param_2 == '\x05')))) {
    uVar2 = *(undefined8 *)(lVar17 + 8);
    uVar10 = (byte)param_2[5] >> 1 & 0x1f;
    if (*(uint *)(param_1 + 0x28) == uVar10) {
      iVar11 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x30) == iVar11) {
        return;
      }
    }
    else {
      iVar11 = *(int *)(param_1 + 0x2c);
    }
    param_3 = param_3 - 0xc;
    *(uint *)(param_1 + 0x28) = uVar10;
    *(int *)(param_1 + 0x30) = iVar11;
    if (param_3 < 0x40000001) {
      ffio_init_read_context(auStack_5f0,param_2 + 8,param_3);
      uStack_4c0 = 0;
      uStack_4c8 = 0x1000000000;
      uStack_4d0 = 0;
      uStack_5f8 = uVar2;
      piStack_4d8 = aiStack_4b8;
      uVar13 = avio_seek(auStack_5f0,0,1);
      if (param_3 != 0) {
        do {
          iVar11 = parse_mp4_descr(&uStack_5f8,uVar13,param_3,0);
          if (iVar11 < 0) break;
          uVar14 = avio_seek(auStack_5f0,0,1);
          param_3 = param_3 + ((int)uVar13 - (int)uVar14);
          uVar13 = uVar14;
        } while (0 < (int)param_3);
      }
      if (0 < (int)uStack_4c8) {
        uVar15 = uStack_4c8 & 0xffffffff;
        uVar16 = 0;
        do {
          if (*(long *)(lVar17 + 0x2088 + uVar16 * 8) != 0) {
            lVar18 = 0;
            do {
              lVar3 = *(long *)(lVar17 + 0x2088 + uVar16 * 8);
              if (*(int *)(lVar3 + 4) == *(int *)((long)aiStack_4b8 + lVar18)) {
                if (*(int *)(lVar3 + 0x1c) == 0) {
                  lVar3 = *(long *)(lVar3 + 0x28);
                  lVar4 = *(long *)(lVar3 + 0x20);
                  if (lVar4 != 0) {
                    uVar13 = *(undefined8 *)((long)auStack_4b0 + lVar18 + 8);
                    uVar14 = *(undefined8 *)((long)auStack_4b0 + lVar18 + 0x10);
                    uVar5 = *(undefined8 *)((long)auStack_4b0 + lVar18 + 0x18);
                    uVar6 = *(undefined8 *)((long)auStack_4b0 + lVar18 + 0x20);
                    uVar7 = *(undefined8 *)((long)auStack_4b0 + lVar18 + 0x28);
                    uVar8 = *(undefined8 *)((long)auStack_4b0 + lVar18 + 0x30);
                    uVar9 = *(undefined8 *)((long)auStack_4b0 + lVar18 + 0x38);
                    *(undefined8 *)(lVar3 + 400) =
                         *(undefined8 *)((long)auStack_4b0 + lVar18 + 0x20);
                    *(undefined8 *)(lVar3 + 0x198) = uVar7;
                    *(undefined8 *)(lVar3 + 0x1a0) = uVar8;
                    *(undefined8 *)(lVar3 + 0x1a8) = uVar9;
                    *(undefined8 *)(lVar3 + 0x178) = uVar13;
                    *(undefined8 *)(lVar3 + 0x180) = uVar14;
                    *(undefined8 *)(lVar3 + 0x188) = uVar5;
                    *(undefined8 *)(lVar3 + 400) = uVar6;
                    ffio_init_read_context
                              (&uStack_5f8,*(undefined8 *)((long)auStack_4b0 + lVar18),
                               *(undefined4 *)((long)aiStack_4b8 + lVar18 + 4));
                    ff_mp4_read_dec_config_descr(uVar2,lVar4,&uStack_5f8);
                    iVar11 = *(int *)(*(long *)(lVar4 + 0x10) + 4);
                    if (((iVar11 == 0x15002) || (iVar11 == 0x1b)) &&
                       (0 < *(int *)(*(long *)(lVar4 + 0x10) + 0x18))) {
                      *(undefined4 *)(lVar4 + 0x328) = 0;
                    }
                    uVar12 = avcodec_get_type();
                    **(undefined4 **)(lVar4 + 0x10) = uVar12;
                    *(undefined4 *)(lVar4 + 0x118) = 1;
                  }
                }
                else {
                  av_log(uVar2,0x10,&UNK_005a5f2b,uVar16 & 0xffffffff);
                }
              }
              lVar18 = lVar18 + 0x48;
            } while (uVar15 * 0x48 != lVar18);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 != 0x2000);
        lVar17 = 0;
        do {
          av_free(*(undefined8 *)((long)auStack_4b0 + lVar17));
          lVar17 = lVar17 + 0x48;
        } while (uVar15 * 0x48 != lVar17);
      }
    }
  }
  return;
}

