/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_direct_ref_list_init(long param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  
  uVar11 = *(uint *)(param_1 + 0x795c);
  uVar8 = *(uint *)(param_2 + 0x6364);
  uVar10 = (ulong)(~uVar11 & 1);
  if (*(int *)(param_1 + 0x8c10) == 0) {
    lVar5 = *(long *)(param_1 + 0x6f50);
    if (*(int *)(param_2 + 0x58b8) != 0) {
      plVar12 = (long *)(param_2 + 0x58f0);
      uVar13 = 0;
      lVar9 = lVar5 + 0xa4 + (ulong)((~uVar11 & 1) << 8);
      do {
        iVar2 = *(int *)(param_2 + 0x58b0 + uVar13 * 4);
        *(int *)(lVar5 + 0x2a4 + uVar10 * 8 + uVar13 * 4) = iVar2;
        if (iVar2 != 0) {
          uVar15 = 0;
          plVar14 = plVar12;
          do {
            lVar6 = *plVar14;
            puVar1 = (uint *)((long)plVar14 + -0xc);
            plVar14 = plVar14 + 7;
            *(uint *)(lVar9 + uVar15 * 4) = (*puVar1 & 3) + *(int *)(lVar6 + 0x94) * 4;
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(uint *)(param_2 + 0x58b0 + uVar13 * 4));
        }
        uVar13 = uVar13 + 1;
        plVar12 = plVar12 + 0x150;
        lVar9 = lVar9 + 0x80;
      } while (uVar13 < *(uint *)(param_2 + 0x58b8));
      uVar11 = *(uint *)(param_1 + 0x795c);
    }
    if (uVar11 == 3) {
      *(undefined8 *)(lVar5 + 0x2ac) = *(undefined8 *)(lVar5 + 0x2a4);
      *(undefined8 *)(lVar5 + 0x1a4) = *(undefined8 *)(lVar5 + 0xa4);
      *(undefined8 *)(lVar5 + 0x1ac) = *(undefined8 *)(lVar5 + 0xac);
      *(undefined8 *)(lVar5 + 0x1b4) = *(undefined8 *)(lVar5 + 0xb4);
      *(undefined8 *)(lVar5 + 0x1bc) = *(undefined8 *)(lVar5 + 0xbc);
      *(undefined8 *)(lVar5 + 0x1c4) = *(undefined8 *)(lVar5 + 0xc4);
      *(undefined8 *)(lVar5 + 0x1cc) = *(undefined8 *)(lVar5 + 0xcc);
      *(undefined8 *)(lVar5 + 0x1d4) = *(undefined8 *)(lVar5 + 0xd4);
      *(undefined8 *)(lVar5 + 0x1dc) = *(undefined8 *)(lVar5 + 0xdc);
      *(undefined8 *)(lVar5 + 0x1e4) = *(undefined8 *)(lVar5 + 0xe4);
      *(undefined8 *)(lVar5 + 0x1ec) = *(undefined8 *)(lVar5 + 0xec);
      *(undefined8 *)(lVar5 + 500) = *(undefined8 *)(lVar5 + 0xf4);
      *(undefined8 *)(lVar5 + 0x1fc) = *(undefined8 *)(lVar5 + 0xfc);
      *(undefined8 *)(lVar5 + 0x204) = *(undefined8 *)(lVar5 + 0x104);
      *(undefined8 *)(lVar5 + 0x20c) = *(undefined8 *)(lVar5 + 0x10c);
      *(undefined8 *)(lVar5 + 0x214) = *(undefined8 *)(lVar5 + 0x114);
      *(undefined8 *)(lVar5 + 0x21c) = *(undefined8 *)(lVar5 + 0x11c);
      *(undefined8 *)(lVar5 + 0x224) = *(undefined8 *)(lVar5 + 0x124);
      *(undefined8 *)(lVar5 + 0x22c) = *(undefined8 *)(lVar5 + 300);
      *(undefined8 *)(lVar5 + 0x234) = *(undefined8 *)(lVar5 + 0x134);
      *(undefined8 *)(lVar5 + 0x23c) = *(undefined8 *)(lVar5 + 0x13c);
      *(undefined8 *)(lVar5 + 0x244) = *(undefined8 *)(lVar5 + 0x144);
      *(undefined8 *)(lVar5 + 0x24c) = *(undefined8 *)(lVar5 + 0x14c);
      *(undefined8 *)(lVar5 + 0x254) = *(undefined8 *)(lVar5 + 0x154);
      *(undefined8 *)(lVar5 + 0x25c) = *(undefined8 *)(lVar5 + 0x15c);
      *(undefined8 *)(lVar5 + 0x264) = *(undefined8 *)(lVar5 + 0x164);
      *(undefined8 *)(lVar5 + 0x26c) = *(undefined8 *)(lVar5 + 0x16c);
      *(undefined8 *)(lVar5 + 0x274) = *(undefined8 *)(lVar5 + 0x174);
      *(undefined8 *)(lVar5 + 0x27c) = *(undefined8 *)(lVar5 + 0x17c);
      *(undefined8 *)(lVar5 + 0x284) = *(undefined8 *)(lVar5 + 0x184);
      *(undefined8 *)(lVar5 + 0x28c) = *(undefined8 *)(lVar5 + 0x18c);
      *(undefined8 *)(lVar5 + 0x294) = *(undefined8 *)(lVar5 + 0x194);
      *(undefined8 *)(lVar5 + 0x29c) = *(undefined8 *)(lVar5 + 0x19c);
    }
    if (*(int *)(param_1 + 0x8bf0) == 0) {
      *(undefined4 *)(lVar5 + 0x2b4) = *(undefined4 *)(param_1 + 0x7958);
      *(undefined4 *)(param_2 + 0x52a0) = 0;
      iVar2 = *(int *)(param_2 + 0x58b8);
      goto joined_r0x0020791d;
    }
    if (*(int *)(lVar5 + 0x2b4) != *(int *)(param_1 + 0x7958)) {
      av_log(0,0,&UNK_0058c017,&UNK_0059adc4,&UNK_0059d06d,0x92);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
  }
  *(undefined4 *)(param_2 + 0x52a0) = 0;
  iVar2 = *(int *)(param_2 + 0x58b8);
joined_r0x0020791d:
  if ((iVar2 == 2) && (*(int *)(param_2 + 0x58b4) != 0)) {
    if (*(uint *)(param_1 + 0x795c) == 3) {
      iVar2 = *(int *)(*(long *)(param_2 + 0x6370) + 0x88);
      iVar3 = *(int *)(*(long *)(param_2 + 0x6370) + 0x8c);
      if (iVar3 == 0x7fffffff && iVar2 == 0x7fffffff) {
        av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059ade4);
        *(undefined4 *)(param_2 + 0x529c) = 1;
        uVar10 = 1;
        uVar11 = 1;
      }
      else {
        iVar4 = *(int *)(*(long *)(param_1 + 0x6f50) + 0x90);
        uVar11 = iVar4 - iVar2;
        if (iVar4 < iVar2) {
          uVar11 = iVar2 - iVar4;
        }
        uVar8 = iVar4 - iVar3;
        if (iVar4 < iVar3) {
          uVar8 = iVar3 - iVar4;
        }
        uVar10 = (ulong)(uVar8 <= uVar11);
        uVar11 = (uint)(uVar8 <= uVar11);
        *(uint *)(param_2 + 0x529c) = uVar11;
      }
    }
    else {
      uVar11 = ~uVar8 & 1;
      if (((*(uint *)(param_2 + 0x6364) & *(uint *)(param_1 + 0x795c)) == 0) &&
         (*(int *)(*(long *)(param_2 + 0x6370) + 0x2b4) == 0)) {
        *(uint *)(param_2 + 0x52a0) = *(uint *)(param_2 + 0x6364) * 2 + -3;
      }
    }
    if ((*(int *)(param_2 + 0x70) == 3) && (*(int *)(param_2 + 0x5298) == 0)) {
      fill_colmap();
      if (*(int *)(param_1 + 0x7958) != 0) {
        fill_colmap(param_1,param_2,param_2 + 0x55b0,0,0,0,1);
        fill_colmap(param_1,param_2,param_2 + 0x5730,0,1,1,1);
      }
      fill_colmap(param_1,param_2,param_2 + 0x5430,1,uVar10,uVar11,0);
      if (*(int *)(param_1 + 0x7958) != 0) {
        fill_colmap(param_1,param_2,param_2 + 0x55b0,1,0,0,1);
        fill_colmap(param_1,param_2,param_2 + 0x5730,1,1,1,1);
      }
    }
  }
  return;
}

