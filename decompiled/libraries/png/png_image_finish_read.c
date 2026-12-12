/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint png_image_finish_read(long *param_1,undefined8 param_2,long param_3,uint param_4,long param_5)

{
  undefined1 auVar1 [12];
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  long *plStack_68;
  long lStack_60;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  if ((int)param_1[1] == 1) {
    uVar2 = *(uint *)((long)param_1 + 0x14);
    uVar4 = 1;
    if ((uVar2 & 8) == 0) {
      uVar4 = (uVar2 & 3) + 1;
    }
    if ((uint)(0x7fffffff / (ulong)uVar4) < *(uint *)((long)param_1 + 0xc)) {
      puVar5 = &UNK_005926bb;
    }
    else {
      uVar4 = uVar4 * *(uint *)((long)param_1 + 0xc);
      if (param_4 == 0) {
        param_4 = uVar4;
      }
      uVar6 = -param_4;
      if ((int)-param_4 < 0) {
        uVar6 = param_4;
      }
      if (((param_3 == 0) || (*param_1 == 0)) || (uVar6 < uVar4)) {
        puVar5 = &UNK_005a7156;
      }
      else {
        uVar4 = 1;
        if ((uVar2 & 8) == 0) {
          uVar4 = ((uVar2 >> 2 & 1) != 0) + 1;
        }
        if ((uint)((0xffffffff / (ulong)uVar4) / (ulong)uVar6) < *(uint *)(param_1 + 2)) {
          puVar5 = &UNK_005aa49a;
        }
        else {
          if (((uVar2 & 8) == 0) || ((param_5 != 0 && (*(int *)((long)param_1 + 0x1c) != 0)))) {
            auStack_38 = ZEXT1232(ZEXT812(0));
            auVar1._4_8_ = SUB128(ZEXT812(0),4);
            auVar1._0_4_ = param_4;
            auStack_58._0_8_ = auVar1._0_8_;
            auStack_58._8_8_ = param_5;
            auStack_58._16_8_ = param_2;
            auStack_58._24_8_ = 0;
            plStack_68 = param_1;
            lStack_60 = param_3;
            if ((uVar2 & 8) == 0) {
              uVar2 = png_safe_execute(param_1,png_image_read_direct,&plStack_68);
            }
            else {
              iVar3 = png_safe_execute(param_1,png_image_read_colormap,&plStack_68);
              if (iVar3 == 0) {
                uVar2 = 0;
              }
              else {
                iVar3 = png_safe_execute(param_1,png_image_read_colormapped,&plStack_68);
                uVar2 = (uint)(iVar3 != 0);
              }
            }
            png_image_free(param_1);
            return uVar2;
          }
          puVar5 = &UNK_005a4877;
        }
      }
    }
  }
  else {
    puVar5 = &UNK_005adc15;
  }
  auStack_38._24_8_ = &UNK_0015cf2d;
  png_safecat((long)param_1 + 0x24,0x40,0,puVar5);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 2;
  auStack_38._24_8_ = &UNK_0015cf39;
  png_image_free(param_1);
  return 0;
}

