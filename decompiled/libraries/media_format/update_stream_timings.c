/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_stream_timings(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  bool bVar11;
  double dVar12;
  long lStack_70;
  long lStack_58;
  ulong uStack_50;
  ulong uStack_48;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar10 = 0;
    uStack_50 = 0x8000000000000000;
    lVar8 = -0x8000000000000000;
    lVar9 = -0x8000000000000000;
    uStack_48 = 0x8000000000000000;
    lStack_58 = 0x7fffffffffffffff;
    lStack_70 = 0x7fffffffffffffff;
    do {
      lVar6 = *(long *)(*(long *)(param_1 + 0x30) + uVar10 * 8);
      uVar1 = **(uint **)(lVar6 + 0x10);
      if ((*(long *)(lVar6 + 0x28) != -0x8000000000000000) && (*(int *)(lVar6 + 0x24) != 0)) {
        uVar2 = *(undefined8 *)(lVar6 + 0x20);
        lVar3 = av_rescale_q(*(long *)(lVar6 + 0x28),uVar2,0xf424000000001);
        uVar7 = uVar1 & 0xfffffffe;
        if (uVar7 == 2) {
          if (lVar3 <= lStack_70) {
            lStack_70 = lVar3;
          }
        }
        else if (lVar3 <= lStack_58) {
          lStack_58 = lVar3;
        }
        uVar4 = av_rescale_q_rnd(*(undefined8 *)(lVar6 + 0x30),uVar2,0xf424000000001,0x2005);
        if (-uVar4 == -0x8000000000000000) {
          uVar4 = 0x8000000000000000;
        }
        else if ((long)uVar4 < 1) {
          if ((long)(-uVar4 + -0x8000000000000000) <= lVar3) goto code_r0x001853fa;
        }
        else if (lVar3 <= (long)(~uVar4 + 0x8000000000000000)) {
code_r0x001853fa:
          uVar4 = uVar4 + lVar3;
          if (uVar7 == 2) {
            if ((long)uStack_50 <= (long)uVar4) {
              uStack_50 = uVar4;
            }
          }
          else if ((long)uStack_48 <= (long)uVar4) {
            uStack_48 = uVar4;
          }
        }
        lVar5 = 0;
        while (lVar5 = av_find_program_from_stream(param_1,lVar5,uVar10 & 0xffffffff), lVar5 != 0) {
          if ((*(long *)(lVar5 + 0x38) == -0x8000000000000000) || (lVar3 < *(long *)(lVar5 + 0x38)))
          {
            *(long *)(lVar5 + 0x38) = lVar3;
          }
          if (*(long *)(lVar5 + 0x40) < (long)uVar4) {
            *(ulong *)(lVar5 + 0x40) = uVar4;
          }
        }
      }
      if (*(long *)(lVar6 + 0x30) != -0x8000000000000000) {
        lVar6 = av_rescale_q(*(long *)(lVar6 + 0x30),*(undefined8 *)(lVar6 + 0x20),0xf424000000001);
        if ((uVar1 & 0xfffffffe) == 2) {
          if (lVar9 <= lVar6) {
            lVar9 = lVar6;
          }
        }
        else if (lVar8 <= lVar6) {
          lVar8 = lVar6;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x2c));
    lVar6 = lStack_70;
    if (lStack_58 != 0x7fffffffffffffff) {
      if (lStack_58 < lStack_70) {
        lVar6 = lStack_58;
      }
      if (999999 < (ulong)(lStack_58 - lStack_70)) {
        lVar6 = lStack_58;
      }
      if ((lStack_70 < lStack_58) && (999999 < (ulong)(lStack_58 - lStack_70))) {
        av_log((double)((float)lStack_70 / _UNK_005e4b18),param_1,0x28,&UNK_005a1270);
        lVar6 = lStack_58;
      }
    }
    uVar10 = uStack_50;
    if (uStack_48 != 0x8000000000000000) {
      if (uStack_48 - uStack_50 != 0 && (long)uStack_50 <= (long)uStack_48) {
        uVar10 = uStack_48;
      }
      bVar11 = 999999 < -(uStack_48 - uStack_50);
      if (bVar11) {
        uVar10 = uStack_48;
      }
      if (bVar11 && (long)uStack_48 < (long)uStack_50) {
        av_log((double)((float)(long)uStack_50 / _UNK_005e4b18),param_1,0x28,&UNK_005ab851);
        uVar10 = uStack_48;
      }
    }
    lVar3 = lVar9;
    if (lVar8 != -0x8000000000000000) {
      if (lVar8 - lVar9 != 0 && lVar9 <= lVar8) {
        lVar3 = lVar8;
      }
      bVar11 = 999999 < (ulong)-(lVar8 - lVar9);
      if (bVar11) {
        lVar3 = lVar8;
      }
      if (bVar11 && lVar8 < lVar9) {
        av_log((double)((float)lVar9 / _UNK_005e4b18),param_1,0x28,&UNK_005aca51);
        lVar3 = lVar8;
      }
    }
    if ((lVar6 != 0x7fffffffffffffff) &&
       (*(long *)(param_1 + 0x60) = lVar6, uVar10 != 0x8000000000000000)) {
      if ((ulong)*(uint *)(param_1 + 0xa4) < 2) {
        lVar8 = uVar10 - lVar6;
        if (((lVar6 <= (long)uVar10) && (-1 < lVar8)) && (lVar3 <= lVar8)) {
          lVar3 = lVar8;
        }
      }
      else {
        uVar10 = 0;
        do {
          lVar8 = *(long *)(*(long *)(param_1 + 0xa8) + uVar10 * 8);
          lVar9 = *(long *)(lVar8 + 0x38);
          if (lVar9 != -0x8000000000000000) {
            lVar8 = *(long *)(lVar8 + 0x40);
            lVar6 = lVar8 - lVar9;
            if (((lVar6 != 0 && lVar9 <= lVar8) && (-1 < lVar6)) && (lVar3 <= lVar6)) {
              lVar3 = lVar6;
            }
          }
          uVar10 = uVar10 + 1;
        } while (*(uint *)(param_1 + 0xa4) != uVar10);
      }
    }
    if ((0 < lVar3) && (*(long *)(param_1 + 0x68) == -0x8000000000000000)) {
      *(long *)(param_1 + 0x68) = lVar3;
    }
  }
  if ((((*(long *)(param_1 + 0x20) != 0) && (lVar8 = avio_size(), 0 < lVar8)) &&
      (0 < *(long *)(param_1 + 0x68))) &&
     ((dVar12 = ((double)lVar8 * _UNK_005e42c0 * _UNK_005e4660) / (double)*(long *)(param_1 + 0x68),
      0.0 <= dVar12 && (dVar12 <= _UNK_005e4348)))) {
    *(long *)(param_1 + 0x70) = (long)dVar12;
  }
  return;
}

