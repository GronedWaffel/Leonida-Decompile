/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_qmf_synthesis(undefined8 param_1,code *param_2,long param_3,undefined8 *param_4,
                      long param_5,uint *param_6,long param_7,long param_8,uint *param_9,
                      int param_10,uint param_11)

{
  long lVar1;
  undefined1 auVar2 [32];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  
  uVar3 = _UNK_005e4a4c;
  puVar6 = sbr_qmf_window_ds;
  if (param_11 == 0) {
    puVar6 = sbr_qmf_window_us;
  }
  uVar13 = (ulong)(uint)(param_10 * 2);
  uVar7 = 0x80 >> (param_11 & 0x1f);
  uVar4 = 0x480 >> (param_11 & 0x1f);
  uVar8 = 0x900 - uVar4;
  uVar14 = 0x40 >> (param_11 & 0x1f);
  uVar9 = (ulong)(0xc0 >> (param_11 & 0x1f));
  uVar10 = (ulong)(0x100 >> (param_11 & 0x1f));
  uVar11 = (ulong)(0x1c0 >> (param_11 & 0x1f));
  uVar12 = (ulong)(0x200 >> (param_11 & 0x1f));
  do {
    uVar5 = *param_9;
    if ((int)*param_9 < (int)uVar7) {
      (*(code *)PTR_memcpy_0058b460)(param_8 + (ulong)uVar8 * 4,param_8,uVar4 << 2);
      uVar5 = uVar8;
    }
    *param_9 = uVar5 - uVar7;
    lVar1 = param_8 + (long)(int)(uVar5 - uVar7) * 4;
    if (param_11 == 0) {
      (**(code **)(param_3 + 0x10))(param_6 + 0x980);
      (*param_2)(param_1,param_7,param_6,4);
      (*param_2)(param_1,param_7 + 0x100,param_6 + 0x980,4);
      (**(code **)(param_3 + 0x30))(lVar1,param_7 + 0x100,param_7);
    }
    else {
      *param_6 = uVar3 ^ *param_6;
      param_6[1] = uVar3 ^ param_6[1];
      param_6[2] = uVar3 ^ param_6[2];
      param_6[3] = uVar3 ^ param_6[3];
      param_6[4] = uVar3 ^ param_6[4];
      param_6[5] = uVar3 ^ param_6[5];
      param_6[6] = uVar3 ^ param_6[6];
      param_6[7] = uVar3 ^ param_6[7];
      auVar2 = vpermilps_avx(*(undefined1 (*) [32])(param_6 + 0x998),0x1b);
      auVar2 = vpermpd_avx2(auVar2,0x4e);
      *(undefined1 (*) [32])(param_6 + 0x20) = auVar2;
      param_6[8] = uVar3 ^ param_6[8];
      param_6[9] = uVar3 ^ param_6[9];
      param_6[10] = uVar3 ^ param_6[10];
      param_6[0xb] = uVar3 ^ param_6[0xb];
      param_6[0xc] = uVar3 ^ param_6[0xc];
      param_6[0xd] = uVar3 ^ param_6[0xd];
      param_6[0xe] = uVar3 ^ param_6[0xe];
      param_6[0xf] = uVar3 ^ param_6[0xf];
      auVar2 = vpermilps_avx(*(undefined1 (*) [32])(param_6 + 0x990),0x1b);
      auVar2 = vpermpd_avx2(auVar2,0x4e);
      *(undefined1 (*) [32])(param_6 + 0x28) = auVar2;
      param_6[0x10] = uVar3 ^ param_6[0x10];
      param_6[0x11] = uVar3 ^ param_6[0x11];
      param_6[0x12] = uVar3 ^ param_6[0x12];
      param_6[0x13] = uVar3 ^ param_6[0x13];
      param_6[0x14] = uVar3 ^ param_6[0x14];
      param_6[0x15] = uVar3 ^ param_6[0x15];
      param_6[0x16] = uVar3 ^ param_6[0x16];
      param_6[0x17] = uVar3 ^ param_6[0x17];
      auVar2 = vpermilps_avx(*(undefined1 (*) [32])(param_6 + 0x988),0x1b);
      auVar2 = vpermpd_avx2(auVar2,0x4e);
      *(undefined1 (*) [32])(param_6 + 0x30) = auVar2;
      param_6[0x18] = uVar3 ^ param_6[0x18];
      param_6[0x19] = uVar3 ^ param_6[0x19];
      param_6[0x1a] = uVar3 ^ param_6[0x1a];
      param_6[0x1b] = uVar3 ^ param_6[0x1b];
      param_6[0x1c] = uVar3 ^ param_6[0x1c];
      param_6[0x1d] = uVar3 ^ param_6[0x1d];
      param_6[0x1e] = uVar3 ^ param_6[0x1e];
      param_6[0x1f] = uVar3 ^ param_6[0x1f];
      auVar2 = vpermilps_avx(*(undefined1 (*) [32])(param_6 + 0x980),0x1b);
      auVar2 = vpermpd_avx2(auVar2,0x4e);
      *(undefined1 (*) [32])(param_6 + 0x38) = auVar2;
      (*param_2)(param_1,param_7,param_6,4);
      (**(code **)(param_3 + 0x28))(lVar1,param_7);
    }
    (*(code *)*param_4)(param_5,lVar1,puVar6,uVar14);
    (*(code *)param_4[6])(param_5,lVar1 + uVar9 * 4,puVar6 + uVar14 * 4,param_5,uVar14);
    (*(code *)param_4[6])(param_5,lVar1 + uVar10 * 4,puVar6 + (ulong)uVar7 * 4,param_5,uVar14);
    (*(code *)param_4[6])(param_5,lVar1 + uVar11 * 4,puVar6 + uVar9 * 4,param_5,uVar14);
    (*(code *)param_4[6])(param_5,lVar1 + uVar12 * 4,puVar6 + uVar10 * 4,param_5,uVar14);
    (*(code *)param_4[6])
              (param_5,lVar1 + (ulong)(0x2c0 >> (param_11 & 0x1f)) * 4,
               puVar6 + (ulong)(0x140 >> (param_11 & 0x1f)) * 4,param_5,uVar14);
    (*(code *)param_4[6])
              (param_5,lVar1 + (ulong)(0x300 >> (param_11 & 0x1f)) * 4,
               puVar6 + (ulong)(0x180 >> (param_11 & 0x1f)) * 4,param_5,uVar14);
    (*(code *)param_4[6])
              (param_5,lVar1 + (ulong)(0x3c0 >> (param_11 & 0x1f)) * 4,puVar6 + uVar11 * 4,param_5,
               uVar14);
    (*(code *)param_4[6])
              (param_5,lVar1 + (ulong)(0x400 >> (param_11 & 0x1f)) * 4,puVar6 + uVar12 * 4,param_5,
               uVar14);
    (*(code *)param_4[6])
              (param_5,lVar1 + (ulong)(0x4c0 >> (param_11 & 0x1f)) * 4,
               puVar6 + (ulong)(0x240 >> (param_11 & 0x1f)) * 4,param_5,uVar14);
    param_5 = param_5 + (ulong)(uVar14 * 4);
    param_6 = param_6 + 0x40;
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
  return;
}

