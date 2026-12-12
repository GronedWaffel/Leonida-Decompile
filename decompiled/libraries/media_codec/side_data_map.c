/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int side_data_map(long param_1,long param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined8 *puStack_78;
  uint *puStack_70;
  long lStack_68;
  undefined2 *puStack_60;
  long lStack_58;
  long lStack_50;
  undefined1 auStack_48 [16];
  
  uVar8 = *param_4;
  if ((uVar8 < 0x2c) && (0 < (int)param_3)) {
    lStack_68 = 0;
    puStack_78 = (undefined8 *)(param_1 + 0x108);
    puStack_80 = (undefined4 *)(param_1 + 0x110);
    lStack_50 = param_1 + 0x138;
    puStack_70 = param_4;
    lStack_58 = param_1;
    do {
      uVar1 = param_4[lStack_68 * 2 + 1];
      lVar7 = 0;
      do {
        if (*(uint *)(param_2 + 0x10 + lVar7) == uVar8) {
          lVar6 = av_frame_get_side_data(lStack_58,uVar1);
          if (lVar6 == 0) {
            if (uVar8 == 0x28) {
              auStack_48._0_12_ = ZEXT812(0);
              auStack_48._12_4_ = 0;
              puStack_60 = (undefined2 *)0x0;
              uStack_88 = 0;
              iVar5 = av_exif_parse_buffer
                                (0,*(undefined8 *)(param_2 + lVar7),
                                 *(undefined8 *)(param_2 + 8 + lVar7),auStack_48,0);
              if (iVar5 < 0) {
                return iVar5;
              }
              uVar4 = av_exif_get_tag_id(&UNK_005a63d8);
              iVar5 = av_exif_get_entry(0,auStack_48,uVar4,0);
              if (-1 < iVar5) {
                if (puStack_60 == (undefined2 *)0x0) {
                  iVar5 = av_exif_ifd_to_dict(0,auStack_48,lStack_50);
                  if (-1 < iVar5) {
                    lVar6 = av_frame_side_data_new
                                      (puStack_78,puStack_80,0x1f,
                                       *(undefined8 *)(param_2 + 8 + lVar7));
                    if (lVar6 == 0) {
                      iVar5 = -0xc;
                    }
                    else {
                      (*(code *)PTR_memcpy_0058b460)
                                (*(undefined8 *)(lVar6 + 8),*(undefined8 *)(param_2 + lVar7),
                                 *(undefined8 *)(param_2 + 8 + lVar7));
                      iVar5 = 0;
                    }
                  }
                }
                else {
                  iVar5 = -0x41444e49;
                  if ((*(int *)(puStack_60 + 4) != 0) && (*(int *)(puStack_60 + 2) == 3)) {
                    lVar7 = av_frame_side_data_get_c(*puStack_78,*puStack_80,6);
                    if (lVar7 == 0) {
                      lVar7 = av_frame_side_data_new(puStack_78,puStack_80,6,0x24);
                      if (lVar7 == 0) {
                        iVar5 = -0xc;
                      }
                      else {
                        iVar5 = av_exif_orientation_to_matrix
                                          (*(undefined8 *)(lVar7 + 8),
                                           **(undefined4 **)(puStack_60 + 0xc));
                        if (-1 < iVar5) goto code_r0x001cedd1;
                      }
                    }
                    else {
code_r0x001cedd1:
                      av_exif_remove_entry(0,auStack_48,*puStack_60,0);
                      iVar5 = av_exif_ifd_to_dict(0,auStack_48,lStack_50);
                      if ((-1 < iVar5) &&
                         (iVar5 = av_exif_write(0,auStack_48,&uStack_88,0), -1 < iVar5)) {
                        lVar7 = av_frame_side_data_add(puStack_78,puStack_80,0x1f,&uStack_88);
                        iVar5 = 0;
                        if (lVar7 == 0) {
                          iVar5 = -0xc;
                        }
                      }
                    }
                  }
                }
              }
              av_buffer_unref(&uStack_88);
              av_exif_free(auStack_48);
              param_4 = puStack_70;
              if (iVar5 < 0) {
                return iVar5;
              }
            }
            else {
              lVar6 = av_frame_new_side_data(lStack_58,uVar1,*(undefined8 *)(param_2 + 8 + lVar7));
              if (lVar6 == 0) {
                return -0xc;
              }
              (*(code *)PTR_memcpy_0058b460)
                        (*(undefined8 *)(lVar6 + 8),*(undefined8 *)(param_2 + lVar7),
                         *(undefined8 *)(param_2 + 8 + lVar7));
              param_4 = puStack_70;
            }
          }
          else {
            param_4 = puStack_70;
            if (uVar1 == 2) {
              iVar5 = av_buffer_make_writable(lVar6 + 0x20);
              if (iVar5 < 0) {
                return iVar5;
              }
              piVar2 = *(int **)(*(long *)(lVar6 + 0x20) + 8);
              *(int **)(lVar6 + 8) = piVar2;
              piVar3 = *(int **)(param_2 + lVar7);
              if (*piVar2 == 8) {
                *piVar2 = *piVar3;
                if (piVar2[2] == 3) goto code_r0x001ceea1;
code_r0x001cece0:
                if (piVar2[3] != 0) goto code_r0x001cecea;
code_r0x001ceeb1:
                piVar2[3] = piVar3[3];
                if (piVar2[4] == 0) goto code_r0x001ceec1;
code_r0x001cecf4:
                if (piVar2[5] != 0) goto code_r0x001cecfe;
code_r0x001ceed1:
                *(undefined8 *)(piVar2 + 5) = *(undefined8 *)(piVar3 + 5);
                iVar5 = piVar2[7];
              }
              else {
                if (piVar2[2] != 3) goto code_r0x001cece0;
code_r0x001ceea1:
                piVar2[2] = piVar3[2];
                if (piVar2[3] == 0) goto code_r0x001ceeb1;
code_r0x001cecea:
                if (piVar2[4] != 0) goto code_r0x001cecf4;
code_r0x001ceec1:
                piVar2[4] = piVar3[4];
                if (piVar2[5] == 0) goto code_r0x001ceed1;
code_r0x001cecfe:
                iVar5 = piVar2[7];
              }
              param_4 = puStack_70;
              if (iVar5 == 0) {
                *(undefined8 *)(piVar2 + 7) = *(undefined8 *)(piVar3 + 7);
              }
            }
          }
          break;
        }
        lVar7 = lVar7 + 0x18;
      } while ((ulong)param_3 * 0x18 != lVar7);
      uVar8 = param_4[lStack_68 * 2 + 2];
      lStack_68 = lStack_68 + 1;
    } while (uVar8 < 0x2c);
  }
  return 0;
}

