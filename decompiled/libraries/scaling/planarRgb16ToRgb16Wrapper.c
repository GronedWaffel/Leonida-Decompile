/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
planarRgb16ToRgb16Wrapper
          (long param_1,undefined8 *param_2,undefined1 (*param_3) [16],int param_4,
          undefined4 param_5,long *param_6,int *param_7)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar9 = auStack_98;
  puVar10 = auStack_98;
  uStack_68 = param_2[1];
  uStack_70 = *param_2;
  uStack_78 = param_2[2];
  uStack_60 = param_2[3];
  auVar2 = *param_3;
  auStack_88 = vshufps_avx(auVar2,auVar2,0xe1);
  auStack_98 = vshufps_avx(auVar2,auVar2,0xd2);
  uStack_58 = uStack_68;
  uStack_50 = uStack_70;
  uStack_48 = uStack_78;
  uStack_40 = uStack_60;
  puVar6 = (undefined8 *)av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
  puVar7 = (undefined8 *)av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  iVar3 = *(int *)(puVar6 + 5);
  if (iVar3 < 9 || (~*(uint *)(puVar6 + 2) & 0x30) != 0) {
code_r0x003f6216:
    av_log(param_1,0x10,&UNK_005931bd,*puVar6,*puVar7);
    return param_5;
  }
  iVar1 = (*(uint *)(puVar6 + 2) & 1) + (*(uint *)(puVar7 + 2) & 1) * 2;
  iVar4 = *(int *)(param_1 + 0x4c);
  switch(iVar4) {
  case 0x22:
  case 0x23:
    iVar4 = *param_7;
    uVar5 = *(undefined4 *)(param_1 + 0x38);
    lVar8 = (long)(param_4 * iVar4) + *param_6;
    puVar6 = &uStack_78;
    puVar9 = auStack_98;
    break;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    goto code_r0x003f6216;
  case 0x39:
  case 0x3a:
    iVar4 = *param_7;
    uVar5 = *(undefined4 *)(param_1 + 0x38);
    lVar8 = (long)(param_4 * iVar4) + *param_6;
    puVar6 = &uStack_58;
    puVar9 = auStack_88;
    break;
  case 0x68:
  case 0x69:
    iVar4 = *param_7;
    uVar5 = *(undefined4 *)(param_1 + 0x38);
    lVar8 = (long)(param_4 * iVar4) + *param_6;
    puVar6 = &uStack_78;
    goto code_r0x003f6321;
  case 0x6a:
  case 0x6b:
    iVar4 = *param_7;
    uVar5 = *(undefined4 *)(param_1 + 0x38);
    lVar8 = (long)(param_4 * iVar4) + *param_6;
    puVar6 = &uStack_58;
    puVar9 = auStack_88;
code_r0x003f6321:
    uVar11 = 1;
    goto code_r0x003f632a;
  default:
    if (iVar4 == 0xc1) {
      iVar4 = *param_7;
      uVar5 = *(undefined4 *)(param_1 + 0x38);
      puVar7 = &uStack_78;
    }
    else {
      if (iVar4 != 0xc3) goto code_r0x003f6216;
      iVar4 = *param_7;
      uVar5 = *(undefined4 *)(param_1 + 0x38);
      puVar7 = &uStack_58;
      puVar10 = auStack_88;
    }
    gbr16ptopacked30(puVar7,puVar10,(long)(param_4 * iVar4) + *param_6,iVar4,param_5,iVar1,
                     iVar3 + -10 + *(int *)((long)puVar6 + 0x24),uVar5);
    return param_5;
  }
  uVar11 = 0;
code_r0x003f632a:
  gbr16ptopacked16(puVar6,puVar9,lVar8,iVar4,param_5,uVar11,iVar1,iVar3,uVar5);
  return param_5;
}

