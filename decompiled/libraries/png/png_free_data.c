/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_free_data(long param_1,long param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar5 = *(long *)(param_2 + 0xa0);
    if ((lVar5 != 0) && ((*(uint *)(param_2 + 300) & param_3 & 0x4000) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0x94)) {
          lVar5 = 8;
          lVar4 = 0;
          do {
            png_free(param_1,*(undefined8 *)(*(long *)(param_2 + 0xa0) + lVar5));
            lVar4 = lVar4 + 1;
            lVar5 = lVar5 + 0x38;
          } while (lVar4 < *(int *)(param_2 + 0x94));
          lVar5 = *(long *)(param_2 + 0xa0);
        }
        png_free(param_1,lVar5);
        *(undefined8 *)(param_2 + 0xa0) = 0;
        *(undefined8 *)(param_2 + 0x94) = 0;
      }
      else {
        png_free(param_1,*(undefined8 *)(lVar5 + 8 + (long)param_4 * 0x38));
        *(undefined8 *)(*(long *)(param_2 + 0xa0) + 8 + (long)param_4 * 0x38) = 0;
      }
    }
    uVar1 = *(uint *)(param_2 + 300);
    if ((param_3 & uVar1 & 0x2000) != 0) {
      *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xef;
      png_free(param_1,*(undefined8 *)(param_2 + 0xb8));
      *(undefined8 *)(param_2 + 0xb8) = 0;
      *(undefined2 *)(param_2 + 0x22) = 0;
      uVar1 = *(uint *)(param_2 + 300);
    }
    if ((param_3 & uVar1 & 0x100) != 0) {
      png_free(param_1,*(undefined8 *)(param_2 + 0x150));
      png_free(param_1,*(undefined8 *)(param_2 + 0x158));
      auVar6._0_12_ = ZEXT812(0);
      auVar6._12_4_ = 0;
      *(undefined1 (*) [16])(param_2 + 0x150) = auVar6;
      *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0xbf;
      uVar1 = *(uint *)(param_2 + 300);
    }
    if ((char)((byte)param_3 & (byte)uVar1) < '\0') {
      png_free(param_1,*(undefined8 *)(param_2 + 0x108));
      png_free(param_1,*(undefined8 *)(param_2 + 0x118));
      *(undefined8 *)(param_2 + 0x108) = 0;
      *(undefined8 *)(param_2 + 0x118) = 0;
      lVar5 = *(long *)(param_2 + 0x120);
      if (lVar5 != 0) {
        if (*(char *)(param_2 + 0x129) != '\0') {
          uVar3 = 0;
          do {
            png_free(param_1,*(undefined8 *)(*(long *)(param_2 + 0x120) + uVar3 * 8));
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(byte *)(param_2 + 0x129));
          lVar5 = *(long *)(param_2 + 0x120);
        }
        png_free(param_1,lVar5);
        *(undefined8 *)(param_2 + 0x120) = 0;
      }
      *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0xfb;
      uVar1 = *(uint *)(param_2 + 300);
    }
    if ((uVar1 & param_3 & 0x10) != 0) {
      png_free(param_1,*(undefined8 *)(param_2 + 0x80));
      png_free(param_1,*(undefined8 *)(param_2 + 0x88));
      auVar7._0_12_ = ZEXT812(0);
      auVar7._12_4_ = 0;
      *(undefined1 (*) [16])(param_2 + 0x80) = auVar7;
      *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0xef;
    }
    lVar5 = *(long *)(param_2 + 0x140);
    if ((lVar5 != 0) && ((*(uint *)(param_2 + 300) & param_3 & 0x20) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0x148)) {
          lVar5 = 0;
          lVar4 = 0;
          do {
            png_free(param_1,*(undefined8 *)(*(long *)(param_2 + 0x140) + lVar5));
            png_free(param_1,*(undefined8 *)(*(long *)(param_2 + 0x140) + 0x10 + lVar5));
            lVar4 = lVar4 + 1;
            lVar5 = lVar5 + 0x20;
          } while (lVar4 < *(int *)(param_2 + 0x148));
          lVar5 = *(long *)(param_2 + 0x140);
        }
        png_free(param_1,lVar5);
        *(undefined8 *)(param_2 + 0x140) = 0;
        *(undefined4 *)(param_2 + 0x148) = 0;
        *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0xdf;
      }
      else {
        lVar4 = (long)param_4 * 0x20;
        png_free(param_1,*(undefined8 *)(lVar5 + lVar4));
        png_free(param_1,*(undefined8 *)(*(long *)(param_2 + 0x140) + 0x10 + lVar4));
        lVar5 = *(long *)(param_2 + 0x140);
        *(undefined8 *)(lVar5 + lVar4) = 0;
        *(undefined8 *)(lVar5 + 0x10 + lVar4) = 0;
      }
    }
    lVar5 = *(long *)(param_2 + 0x130);
    if ((lVar5 != 0) && ((*(uint *)(param_2 + 300) & param_3 & 0x200) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0x138)) {
          lVar5 = 8;
          lVar4 = 0;
          do {
            png_free(param_1,*(undefined8 *)(*(long *)(param_2 + 0x130) + lVar5));
            lVar4 = lVar4 + 1;
            lVar5 = lVar5 + 0x20;
          } while (lVar4 < *(int *)(param_2 + 0x138));
          lVar5 = *(long *)(param_2 + 0x130);
        }
        png_free(param_1,lVar5);
        *(undefined8 *)(param_2 + 0x130) = 0;
        *(undefined4 *)(param_2 + 0x138) = 0;
      }
      else {
        png_free(param_1,*(undefined8 *)(lVar5 + 8 + (long)param_4 * 0x20));
        *(undefined8 *)(*(long *)(param_2 + 0x130) + 8 + (long)param_4 * 0x20) = 0;
      }
    }
    uVar1 = *(uint *)(param_2 + 300);
    if ((short)((ushort)param_3 & (ushort)uVar1) < 0) {
      if (*(long *)(param_2 + 0xf8) != 0) {
        png_free(param_1);
        *(undefined8 *)(param_2 + 0xf8) = 0;
      }
      if (*(long *)(param_2 + 0xf0) != 0) {
        png_free(param_1);
        *(undefined8 *)(param_2 + 0xf0) = 0;
      }
      *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfe;
      uVar1 = *(uint *)(param_2 + 300);
    }
    if ((param_3 & uVar1 & 8) != 0) {
      png_free(param_1,*(undefined8 *)(param_2 + 0x100));
      *(undefined8 *)(param_2 + 0x100) = 0;
      *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xbf;
      uVar1 = *(uint *)(param_2 + 300);
    }
    if ((param_3 & uVar1 & 0x1000) != 0) {
      png_free(param_1,*(undefined8 *)(param_2 + 0x18));
      *(undefined8 *)(param_2 + 0x18) = 0;
      *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xf7;
      *(undefined2 *)(param_2 + 0x20) = 0;
      uVar1 = *(uint *)(param_2 + 300);
    }
    if ((param_3 & uVar1 & 0x40) != 0) {
      lVar5 = *(long *)(param_2 + 0x160);
      if (lVar5 != 0) {
        if (*(int *)(param_2 + 4) != 0) {
          uVar3 = 0;
          do {
            png_free(param_1,*(undefined8 *)(*(long *)(param_2 + 0x160) + uVar3 * 8));
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(param_2 + 4));
          lVar5 = *(long *)(param_2 + 0x160);
        }
        png_free(param_1,lVar5);
        *(undefined8 *)(param_2 + 0x160) = 0;
        uVar1 = *(uint *)(param_2 + 300);
      }
      *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0x7f;
    }
    uVar2 = param_3 & 0xffffbddf;
    if (param_4 == -1) {
      uVar2 = param_3;
    }
    *(uint *)(param_2 + 300) = ~uVar2 & uVar1;
  }
  return;
}

