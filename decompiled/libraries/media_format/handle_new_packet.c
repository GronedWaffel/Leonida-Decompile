/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int handle_new_packet(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined1 auVar6 [12];
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  undefined *puVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auStack_58 [40];
  
  uVar13 = *(uint *)(param_2 + 0x24);
  if (*(uint *)(param_1 + 0x2c) <= uVar13) {
    av_log(0,0,&UNK_0058c017,&UNK_00595cdc,&UNK_005906a2,0x260);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if ((*(byte *)(param_2 + 0x28) & 2) != 0) {
    auStack_58._0_32_ = ZEXT1232(ZEXT812(0));
    if (*(long *)(param_2 + 0x10) == -0x8000000000000000) {
      auVar6._6_6_ = SUB126(ZEXT812(0),6);
      auVar6._0_6_ = 0x5300000000;
      auStack_58._4_28_ = ZEXT828(auVar6._4_8_);
      auStack_58._0_4_ = 0x54504f4e;
    }
    else {
      (*(code *)PTR_snprintf_0058b398)(auStack_58,0x20,&UNK_005a9474);
    }
    puVar12 = &UNK_005ab7e2;
    if ((*(uint *)(param_1 + 0x80) & 0x100) == 0) {
      puVar12 = &UNK_00593546;
    }
    av_log(param_1,0x18,&UNK_00594b18,uVar13,auStack_58,puVar12);
    if ((*(byte *)(param_1 + 0x81) & 1) != 0) {
      av_packet_unref(param_2);
      return 1;
    }
    uVar13 = *(uint *)(param_2 + 0x24);
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x30) + (long)(int)uVar13 * 8);
  uVar14 = *(ulong *)(param_2 + 0x10);
  if (uVar14 == 0x8000000000000000) {
    uVar14 = *(ulong *)(param_2 + 8);
  }
  if (*(long *)(lVar3 + 0x1a0) == -0x8000000000000000) {
    iVar7 = *(int *)(lVar3 + 0xd4);
    if ((uVar14 != 0x8000000000000000 && (long)iVar7 < 0x3f) && (*(int *)(param_1 + 0x138) != 0)) {
      lVar15 = 1L << ((long)iVar7 & 0x3fU);
      uVar14 = lVar15 - 1U & uVar14;
      lVar8 = av_rescale(0x3c,(long)*(int *)(lVar3 + 0x24),(long)*(int *)(lVar3 + 0x20));
      lVar10 = uVar14 - lVar8;
      uVar11 = ((long)uVar14 < lVar15 - lVar8 ||
               (long)uVar14 < (-1L << ((ulong)(iVar7 - 3) & 0x3f)) + lVar15) - 1 | 1;
      lVar15 = av_find_program_from_stream(param_1,0,uVar13);
      lVar8 = lVar15;
      if (lVar15 == 0) {
        iVar7 = av_find_default_stream_index(param_1);
        lVar8 = *(long *)(*(long *)(param_1 + 0x30) + (long)iVar7 * 8);
        lVar15 = *(long *)(lVar8 + 0x1a0);
        if (lVar15 == -0x8000000000000000) {
          if (*(int *)(param_1 + 0x2c) != 0) {
            uVar14 = 0;
            do {
              lVar8 = *(long *)(*(long *)(param_1 + 0x30) + uVar14 * 8);
              lVar15 = av_find_program_from_stream(param_1,0,uVar14 & 0xffffffff);
              if (lVar15 == 0) {
                *(long *)(lVar8 + 0x1a0) = lVar10;
                *(uint *)(lVar8 + 0x1a8) = uVar11;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < *(uint *)(param_1 + 0x2c));
          }
        }
        else {
          *(long *)(lVar3 + 0x1a0) = lVar15;
          *(undefined4 *)(lVar3 + 0x1a8) = *(undefined4 *)(lVar8 + 0x1a8);
        }
      }
      else {
        do {
          if (*(long *)(lVar8 + 0x48) != -0x8000000000000000) {
            uVar11 = *(uint *)(lVar8 + 0x50);
            lVar10 = *(long *)(lVar8 + 0x48);
            break;
          }
          lVar8 = av_find_program_from_stream(param_1,lVar8,uVar13);
        } while (lVar8 != 0);
        do {
          if (*(long *)(lVar15 + 0x48) != lVar10) {
            uVar2 = *(uint *)(lVar15 + 0x18);
            if ((ulong)uVar2 != 0) {
              lVar8 = *(long *)(param_1 + 0x30);
              lVar4 = *(long *)(lVar15 + 0x10);
              uVar14 = 0;
              do {
                lVar1 = uVar14 * 4;
                uVar14 = uVar14 + 1;
                lVar1 = *(long *)(lVar8 + (ulong)*(uint *)(lVar4 + lVar1) * 8);
                *(long *)(lVar1 + 0x1a0) = lVar10;
                *(uint *)(lVar1 + 0x1a8) = uVar11;
              } while (uVar2 != uVar14);
            }
            *(long *)(lVar15 + 0x48) = lVar10;
            *(uint *)(lVar15 + 0x50) = uVar11;
          }
          lVar15 = av_find_program_from_stream(param_1,lVar15,uVar13);
        } while (lVar15 != 0);
      }
      if (*(int *)(lVar3 + 0x1a8) == -1) {
        lVar8 = *(long *)(lVar3 + 0x348);
        if (lVar8 < 0x7ffe000000000000) {
          if (((((long)*(int *)(lVar3 + 0xd4) < 0x40) && (*(long *)(lVar3 + 0x1a0) <= lVar8)) &&
              (lVar8 != -0x8000000000000000)) && (*(long *)(lVar3 + 0x1a0) != -0x8000000000000000))
          {
            lVar8 = lVar8 + (-1L << ((long)*(int *)(lVar3 + 0xd4) & 0x3fU));
          }
          *(long *)(lVar3 + 0x348) = lVar8;
          lVar8 = *(long *)(lVar3 + 0x28);
          if (lVar8 < 0x7ffe000000000000) goto code_r0x0017e542;
code_r0x0017e4eb:
          lVar8 = *(long *)(lVar3 + 0x350);
        }
        else {
          lVar8 = *(long *)(lVar3 + 0x28);
          if (0x7ffdffffffffffff < lVar8) goto code_r0x0017e4eb;
code_r0x0017e542:
          if ((((long)*(int *)(lVar3 + 0xd4) < 0x40) && (*(long *)(lVar3 + 0x1a0) <= lVar8)) &&
             ((lVar8 != -0x8000000000000000 && (*(long *)(lVar3 + 0x1a0) != -0x8000000000000000))))
          {
            lVar8 = lVar8 + (-1L << ((long)*(int *)(lVar3 + 0xd4) & 0x3fU));
          }
          *(long *)(lVar3 + 0x28) = lVar8;
          lVar8 = *(long *)(lVar3 + 0x350);
        }
        if (lVar8 < 0x7ffe000000000000) {
          if ((((long)*(int *)(lVar3 + 0xd4) < 0x40) && (*(long *)(lVar3 + 0x1a0) <= lVar8)) &&
             ((lVar8 != -0x8000000000000000 && (*(long *)(lVar3 + 0x1a0) != -0x8000000000000000))))
          {
            lVar8 = lVar8 + (-1L << ((long)*(int *)(lVar3 + 0xd4) & 0x3fU));
          }
          *(long *)(lVar3 + 0x350) = lVar8;
        }
      }
    }
  }
  iVar7 = *(int *)(lVar3 + 0x1a8);
  if ((iVar7 == 0) || (uVar14 = (ulong)*(int *)(lVar3 + 0xd4), 0x3f < (long)uVar14)) {
    lVar8 = *(long *)(param_2 + 8);
  }
  else {
    lVar8 = *(long *)(param_2 + 0x10);
    lVar10 = *(long *)(lVar3 + 0x1a0);
    if ((lVar8 != -0x8000000000000000) && (lVar10 != -0x8000000000000000)) {
      if (lVar8 < lVar10 && iVar7 == 1) {
        lVar15 = 1;
      }
      else {
        if (iVar7 != -1 || lVar8 < lVar10) goto code_r0x0017e738;
        lVar15 = -1;
      }
      lVar8 = lVar8 + (lVar15 << (uVar14 & 0x3f));
    }
code_r0x0017e738:
    *(long *)(param_2 + 0x10) = lVar8;
    lVar8 = *(long *)(param_2 + 8);
    if (lVar8 != -0x8000000000000000 && lVar10 != -0x8000000000000000) {
      if (lVar8 < lVar10 && iVar7 == 1) {
        lVar10 = 1;
      }
      else {
        if (iVar7 != -1 || lVar8 < lVar10) goto code_r0x0017e61b;
        lVar10 = -1;
      }
      lVar8 = lVar8 + (lVar10 << (uVar14 & 0x3f));
    }
  }
code_r0x0017e61b:
  *(long *)(param_2 + 8) = lVar8;
  switch(**(undefined4 **)(lVar3 + 0x10)) {
  case 0:
    iVar7 = *(int *)(param_1 + 0xb0);
    break;
  case 1:
    iVar7 = *(int *)(param_1 + 0xb4);
    break;
  case 2:
    iVar7 = *(int *)(param_1 + 0xbc);
    break;
  case 3:
    iVar7 = *(int *)(param_1 + 0xb8);
    break;
  default:
    goto code_r0x0017e65f;
  }
  if (iVar7 != 0) {
    (*(undefined4 **)(lVar3 + 0x10))[1] = iVar7;
  }
code_r0x0017e65f:
  if (*(int *)(param_1 + 0x120) != 0) {
    uVar9 = av_gettime();
    uVar9 = av_rescale_q(uVar9,0xf424000000001,*(undefined8 *)(lVar3 + 0x20));
    *(undefined8 *)(param_2 + 8) = uVar9;
    *(undefined8 *)(param_2 + 0x10) = uVar9;
  }
  if (((param_3 != 0) && (*(int *)(lVar3 + 0x160) < 1)) && (*(long *)(param_1 + 0x238) == 0)) {
    return 0;
  }
  iVar7 = ff_packet_list_put(param_1 + 0x238,param_2,0,0);
  if (-1 < iVar7) {
    *(int *)(param_1 + 0x248) =
         *(int *)(param_1 + 0x248) + *(int *)(*(long *)(param_1 + 0x240) + 0x28);
    probe_codec(param_1,lVar3,*(long *)(param_1 + 0x240) + 8);
    return 1;
  }
  av_packet_unref(param_2);
  return iVar7;
}

