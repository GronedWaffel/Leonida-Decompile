/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_parser_parse2(long param_1,long param_2,undefined8 *param_3,int *param_4,undefined1 *param_5
                     ,int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  ulong uVar7;
  
  lVar4 = avcodec_descriptor_get(*(undefined4 *)(param_2 + 0x18));
  if ((*(uint *)(param_1 + 0xb8) & 4) == 0) {
    *(undefined8 *)(param_1 + 0x18) = param_9;
    *(undefined8 *)(param_1 + 0x20) = param_9;
    *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 4;
  }
  if (param_6 == 0) {
    param_5 = auStack_78;
    auStack_78 = ZEXT1232(ZEXT812(0));
    iVar1 = *(int *)(param_1 + 0x50);
    auStack_58 = auStack_78;
  }
  else {
    lVar5 = (long)param_6 + *(long *)(param_1 + 0x18);
    if (lVar5 != *(long *)(param_1 + 200 + (long)*(int *)(param_1 + 0x54) * 8)) {
      uVar6 = *(int *)(param_1 + 0x54) + 1U & 3;
      uVar7 = (ulong)uVar6;
      *(uint *)(param_1 + 0x54) = uVar6;
      *(long *)(param_1 + 0x58 + uVar7 * 8) = *(long *)(param_1 + 0x18);
      *(long *)(param_1 + 200 + uVar7 * 8) = lVar5;
      *(undefined8 *)(param_1 + 0x78 + uVar7 * 8) = param_7;
      *(undefined8 *)(param_1 + 0x98 + uVar7 * 8) = param_8;
      *(undefined8 *)(param_1 + 0xf8 + uVar7 * 8) = param_9;
    }
    iVar1 = *(int *)(param_1 + 0x50);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(param_1 + 0x30) = 0x8000000000000000;
    *(undefined8 *)(param_1 + 0x38) = 0x8000000000000000;
    *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    lVar5 = *(long *)(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 0x58);
    if (((lVar2 <= lVar5) &&
        ((*(long *)(param_1 + 0x10) < lVar2 ||
         ((*(long *)(param_1 + 0x10) == 0 && (*(long *)(param_1 + 0x20) == 0)))))) &&
       (*(long *)(param_1 + 200) != 0)) {
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x98);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x78);
      *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0xf8);
      *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0x20) - lVar2;
      if (lVar5 < *(long *)(param_1 + 200)) goto code_r0x0030e1d1;
    }
    lVar2 = *(long *)(param_1 + 0x60);
    if (((lVar2 <= lVar5) &&
        ((*(long *)(param_1 + 0x10) < lVar2 ||
         ((*(long *)(param_1 + 0x10) == 0 && (*(long *)(param_1 + 0x20) == 0)))))) &&
       (*(long *)(param_1 + 0xd0) != 0)) {
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x100);
      *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0x20) - lVar2;
      if (lVar5 < *(long *)(param_1 + 0xd0)) goto code_r0x0030e1d1;
    }
    lVar2 = *(long *)(param_1 + 0x68);
    if ((lVar2 <= lVar5) &&
       (((*(long *)(param_1 + 0x10) < lVar2 ||
         ((*(long *)(param_1 + 0x10) == 0 && (*(long *)(param_1 + 0x20) == 0)))) &&
        (*(long *)(param_1 + 0xd8) != 0)))) {
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0xa8);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x88);
      *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x108);
      *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0x20) - lVar2;
      if (lVar5 < *(long *)(param_1 + 0xd8)) goto code_r0x0030e1d1;
    }
    if (((*(long *)(param_1 + 0x70) <= lVar5) &&
        ((*(long *)(param_1 + 0x10) < *(long *)(param_1 + 0x70) ||
         ((*(long *)(param_1 + 0x10) == 0 && (*(long *)(param_1 + 0x20) == 0)))))) &&
       (*(long *)(param_1 + 0xe0) != 0)) {
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0xb0);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x90);
      *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x110);
      *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x70);
    }
  }
code_r0x0030e1d1:
  uVar6 = (**(code **)(*(long *)(param_1 + 8) + 0x28))
                    (param_1,param_2,param_3,param_4,param_5,param_6);
  if (-0x20000000 < (int)uVar6) {
    if (*(int *)(param_2 + 0xc) == 0) {
      if ((*(int *)(param_1 + 300) != 0) && (*(int *)(param_2 + 0xa4) == 0)) {
        *(int *)(param_2 + 0xa4) = *(int *)(param_1 + 300);
      }
      if ((0 < *(int *)(param_1 + 0x140)) && (*(int *)(param_2 + 0x78) < 1)) {
        *(int *)(param_2 + 0x78) = *(int *)(param_1 + 0x140);
      }
      if ((0 < *(int *)(param_1 + 0x144)) && (*(int *)(param_2 + 0x7c) < 1)) {
        *(int *)(param_2 + 0x7c) = *(int *)(param_1 + 0x144);
      }
      if ((0 < *(int *)(param_1 + 0x138)) && (*(int *)(param_2 + 0x70) < 1)) {
        *(int *)(param_2 + 0x70) = *(int *)(param_1 + 0x138);
      }
      if ((0 < *(int *)(param_1 + 0x13c)) && (*(int *)(param_2 + 0x74) < 1)) {
        *(int *)(param_2 + 0x74) = *(int *)(param_1 + 0x13c);
      }
      if ((((lVar4 != 0) && ((*(byte *)(lVar4 + 0x18) & 0x20) != 0)) &&
          (-1 < *(int *)(param_1 + 0x148))) && (*(int *)(param_2 + 0x88) < 0)) {
        *(int *)(param_2 + 0x88) = *(int *)(param_1 + 0x148);
      }
    }
    if (*param_4 == 0) {
      *param_3 = 0;
      lVar4 = *(long *)(param_1 + 0x18);
    }
    else {
      lVar4 = *(long *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x20);
      *(long *)(param_1 + 0x20) = (int)uVar6 + lVar4;
      *(undefined4 *)(param_1 + 0x50) = 1;
    }
    *(ulong *)(param_1 + 0x18) = lVar4 + (ulong)(~((int)uVar6 >> 0x1f) & uVar6);
    return;
  }
  av_log(0,0,&UNK_0058c017,&UNK_005a08c2,&UNK_0058ecb0,0xad);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}

