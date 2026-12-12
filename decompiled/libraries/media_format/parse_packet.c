/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int parse_packet(long param_1,long *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  long lVar19;
  int iStack_80;
  long lStack_58;
  
  iVar11 = 0;
  lVar4 = *(long *)(*(long *)(param_1 + 0x30) + (long)param_3 * 8);
  lStack_58 = param_2[3];
  plVar5 = *(long **)(lVar4 + 0x338);
  uVar6 = *(undefined8 *)(*(long *)(lVar4 + 0xf8) + 0x48);
  uVar1 = *(undefined4 *)(*(long *)(lVar4 + 0xf8) + 0x50);
  iStack_80 = (int)param_2[4];
  if ((((iStack_80 != 0 || param_4 != 0) || ((*(byte *)(*(long *)(lVar4 + 0x330) + 0xb8) & 1) == 0))
      || (compute_pkt_fields(param_1,lVar4,*(long *)(lVar4 + 0x330),param_2,param_2[2],param_2[1]),
         *(int *)(*(long *)(lVar4 + 0x10) + 4) != 0x1e)) ||
     (iVar11 = ff_packet_list_put(param_1 + 0x250,param_2,0,0), -1 < iVar11)) {
    bVar10 = true;
    if ((int)param_2[7] != 0) {
      puVar14 = (undefined8 *)av_packet_side_data_get(param_2[6],(int)param_2[7],1);
      bVar10 = true;
      if (puVar14 != (undefined8 *)0x0) {
        lVar7 = *(long *)(lVar4 + 0xf8);
        *(undefined8 *)(lVar7 + 0x48) = *puVar14;
        *(undefined4 *)(lVar7 + 0x50) = *(undefined4 *)(puVar14 + 1);
        bVar10 = false;
      }
    }
    if (iStack_80 < 1 && param_4 == 0) {
      bVar9 = false;
    }
    else {
      bVar9 = false;
      do {
        lVar7 = param_2[1];
        lVar8 = param_2[2];
        iVar12 = av_parser_parse2(*(undefined8 *)(lVar4 + 0x330),*(undefined8 *)(lVar4 + 0xf8),
                                  plVar5 + 3,plVar5 + 4,lStack_58,iStack_80,lVar7,lVar8,param_2[9]);
        param_2[2] = -0x8000000000000000;
        param_2[1] = -0x8000000000000000;
        param_2[9] = -1;
        iVar2 = (int)plVar5[4];
        iVar3 = iVar2;
        if ((param_2[6] != 0) && (plVar5[6] == 0)) {
          if (bVar9) {
            if (0 < (int)param_2[7]) {
              lVar17 = 0x10;
              lVar16 = 0;
              do {
                lVar19 = param_2[6];
                lVar15 = av_packet_new_side_data
                                   (plVar5,*(undefined4 *)(lVar19 + lVar17),
                                    *(undefined8 *)(lVar19 + -8 + lVar17));
                if (lVar15 == 0) {
                  iVar11 = -0xc;
                  bVar9 = true;
                  goto joined_r0x00183f83;
                }
                (*(code *)PTR_memcpy_0058b460)
                          (lVar15,*(undefined8 *)(lVar19 + -0x10 + lVar17),
                           *(undefined8 *)(lVar19 + -8 + lVar17));
                lVar16 = lVar16 + 1;
                lVar17 = lVar17 + 0x18;
              } while (lVar16 < (int)param_2[7]);
              bVar9 = true;
              iVar3 = (int)plVar5[4];
              goto joined_r0x00183c50;
            }
          }
          else {
            plVar5[6] = param_2[6];
            *(int *)(plVar5 + 7) = (int)param_2[7];
          }
          bVar9 = true;
        }
joined_r0x00183c50:
        if (iVar3 != 0) {
          if ((*param_2 == 0) || (plVar5[3] != param_2[3])) {
            iVar11 = av_packet_make_refcounted(plVar5);
            if (iVar11 < 0) goto joined_r0x00183f83;
          }
          else {
            lVar16 = av_buffer_ref();
            *plVar5 = lVar16;
            if (lVar16 == 0) {
              iVar11 = -0xc;
              goto joined_r0x00183f83;
            }
          }
          lVar16 = *(long *)(lVar4 + 0x330);
          if ((*(byte *)(lVar16 + 0xb8) & 1) == 0) {
            lVar17 = 0;
            plVar5[8] = 0;
            piVar18 = *(int **)(lVar4 + 0x10);
            if (*piVar18 != 1) goto code_r0x00183d75;
code_r0x00183dc2:
            lVar19 = (long)*(int *)(*(long *)(lVar4 + 0xf8) + 0x158);
            if ((lVar17 == 0 && 0 < lVar19) && (0 < (long)*(int *)(lVar16 + 0x128))) {
              lVar17 = av_rescale_q_rnd((long)*(int *)(lVar16 + 0x128),(lVar19 << 0x20) + 1,
                                        *(undefined8 *)(lVar4 + 0x20),2);
              goto code_r0x00183e15;
            }
          }
          else {
            lVar17 = param_2[8];
            plVar5[8] = lVar17;
            piVar18 = *(int **)(lVar4 + 0x10);
            if (*piVar18 == 1) goto code_r0x00183dc2;
code_r0x00183d75:
            if ((((piVar18[1] == 0x61) && (0 < *(int *)(lVar4 + 0x20))) &&
                (0 < *(int *)(lVar4 + 0x24))) &&
               (lVar17 = (long)*(int *)(lVar16 + 0x128), lVar17 != 0)) {
code_r0x00183e15:
              plVar5[8] = lVar17;
            }
          }
          *(undefined4 *)((long)plVar5 + 0x24) = *(undefined4 *)(lVar4 + 8);
          lVar17 = *(long *)(lVar16 + 0x38);
          plVar5[1] = *(long *)(lVar16 + 0x30);
          plVar5[2] = lVar17;
          plVar5[9] = *(long *)(lVar16 + 0x118);
          uVar13 = *(uint *)(param_2 + 5) & 6 | *(uint *)(plVar5 + 5);
          *(uint *)(plVar5 + 5) = uVar13;
          if (*(int *)(lVar4 + 0x328) == 5) {
            plVar5[9] = *(long *)(lVar16 + 0x10);
          }
          if ((*(int *)(lVar16 + 0xe8) == 1) ||
             ((*(int *)(lVar16 + 0xe8) == -1 &&
              ((*(int *)(lVar16 + 0x28) == 1 ||
               ((*(int *)(lVar16 + 0x28) == 0 && ((*(byte *)(param_2 + 5) & 1) != 0)))))))) {
            *(uint *)(plVar5 + 5) = uVar13 | 1;
          }
          compute_pkt_fields(param_1,lVar4,lVar16,plVar5,lVar8,lVar7);
          iVar11 = ff_packet_list_put(param_1 + 0x250,plVar5,0,0);
          if (iVar11 < 0) goto joined_r0x00183f83;
        }
        lStack_58 = lStack_58 + iVar12;
        iStack_80 = iStack_80 - iVar12;
      } while ((0 < iStack_80) || (param_4 != 0 && iVar2 != 0));
      if (param_4 != 0) {
        av_parser_close(*(undefined8 *)(lVar4 + 0x330));
        *(undefined8 *)(lVar4 + 0x330) = 0;
      }
    }
joined_r0x00183f83:
    if (!bVar10) {
      lVar4 = *(long *)(lVar4 + 0xf8);
      *(undefined8 *)(lVar4 + 0x48) = uVar6;
      *(undefined4 *)(lVar4 + 0x50) = uVar1;
    }
    if (bVar9) {
      param_2[6] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
    }
    if (-1 < iVar11) goto code_r0x00183f54;
  }
  av_packet_unref(plVar5);
code_r0x00183f54:
  av_packet_unref(param_2);
  return iVar11;
}

