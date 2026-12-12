/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
write_number(undefined8 param_1,undefined8 *param_2,double *param_3,float param_4,long param_5,
            int param_6)

{
  undefined8 uVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 in_ZMM0 [64];
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  
  uVar1 = param_1;
  if (param_3 == (double *)0x0) {
    uVar1 = 0;
  }
  uVar2 = *(uint *)((long)param_2 + 0x14) & 0xfffeffff;
  dVar4 = in_ZMM0._0_8_;
  auVar5 = in_ZMM0._0_16_;
  if (uVar2 != 1 && param_6 == 0) {
    if (param_4 == 0.0) {
      auVar5 = vcmpsd_avx(auVar5,ZEXT816(0),4);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = *(ulong *)(&UNK_005b2500 + (ulong)(param_5 != 0) * 8);
      auVar5 = vblendvpd_avx(_UNK_005b1170,auVar8,auVar5);
      dVar3 = auVar5._0_8_;
      dVar7 = (double)param_2[5];
code_r0x004ccbf1:
      av_log(dVar3,param_2[4],dVar7,param_1,0x10,&UNK_0059d42e,*param_2);
      return 0xffffffde;
    }
    dVar7 = (double)param_2[5];
    dVar6 = (double)(int)param_4;
    dVar3 = dVar4 * (double)param_5;
    if ((dVar7 * dVar6 < dVar3) || (dVar3 < dVar6 * (double)param_2[4])) {
      dVar3 = dVar3 / dVar6;
      goto code_r0x004ccbf1;
    }
  }
  if ((param_6 == 0 && uVar2 == 1) &&
     (((dVar7 = (dVar4 * (double)param_5) / (double)(int)param_4, dVar7 < _UNK_005e4118 ||
       (_UNK_005e46c8 < dVar7)) || (SUB81(ROUND(dVar7 * _UNK_005e4330),0) != '\0')))) {
    av_log(dVar7,uVar1,0x10,&UNK_00596887,*param_2);
    return 0xffffffde;
  }
  uVar1 = 0;
  if (param_3 != (double *)0x0) {
    uVar1 = 0xffffffea;
    switch(uVar2) {
    case 1:
    case 2:
    case 0xd:
    case 0xe:
    case 0x12:
    case 0x14:
      *(int *)param_3 = (int)param_5 * SUB84(ROUND(dVar4 / (double)(int)param_4),0);
      break;
    case 3:
    case 0x10:
      dVar4 = dVar4 / (double)(int)param_4;
      dVar3 = (double)((long)ROUND(dVar4) * param_5);
      dVar7 = NAN;
      if (dVar4 != _UNK_005e4348) {
        dVar7 = dVar3;
      }
      if (NAN(dVar4) || NAN(_UNK_005e4348)) {
        dVar7 = dVar3;
      }
      if (param_5 != 1) {
        dVar7 = dVar3;
      }
      *param_3 = dVar7;
      break;
    case 4:
      *param_3 = (dVar4 * (double)param_5) / (double)(int)param_4;
      break;
    case 5:
      *(float *)param_3 = (float)((dVar4 * (double)param_5) / (double)(int)param_4);
      break;
    default:
      goto code_r0x004ccd2a;
    case 7:
    case 0xf:
      auVar5 = vroundsd_avx(auVar5,auVar5,0xb);
      if ((dVar4 != auVar5._0_8_) || (NAN(dVar4) || NAN(auVar5._0_8_))) {
        dVar4 = (double)double_to_rational((dVar4 * (double)param_5) / (double)(int)param_4);
        *param_3 = dVar4;
      }
      else {
        *(int *)param_3 = (int)(dVar4 * (double)param_5);
        *(float *)((long)param_3 + 4) = param_4;
      }
      break;
    case 10:
      dVar4 = dVar4 / (double)(int)param_4;
      if (((param_5 != 1) || (dVar4 != _UNK_005e4230)) || (NAN(dVar4) || NAN(_UNK_005e4230))) {
        if (dVar4 <= _UNK_005e4348) {
          *param_3 = (double)((long)ROUND(dVar4) * param_5);
        }
        else {
          *param_3 = (double)((long)-ROUND(dVar4 + _UNK_005e45f0) * param_5);
        }
      }
      else {
        *param_3 = -NAN;
      }
    }
    uVar1 = 0;
  }
code_r0x004ccd2a:
  return uVar1;
}

