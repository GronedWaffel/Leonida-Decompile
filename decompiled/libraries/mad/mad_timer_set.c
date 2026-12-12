/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mad_timer_set(long *param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  *param_1 = param_2;
  if (param_4 - 1 < param_3) {
    uVar2 = param_3 / param_4;
    param_3 = param_3 % param_4;
    param_2 = param_2 + uVar2;
    *param_1 = param_2;
  }
  if ((long)param_4 < 0x5622) {
    if ((long)param_4 < 0x2b11) {
      if (param_4 < 2) {
        param_1[1] = 0;
        return;
      }
      if (param_4 == 1000) {
        param_3 = param_3 * 0x56220;
        param_1[1] = param_3;
        goto joined_r0x0015943a;
      }
      uVar2 = param_3;
      uVar4 = param_4;
      if (param_4 == 8000) {
        param_3 = param_3 * 0xac44;
        param_1[1] = param_3;
        goto joined_r0x0015943a;
      }
    }
    else {
      if (param_4 == 0x2b11) {
        param_3 = param_3 * 32000;
        param_1[1] = param_3;
        goto joined_r0x0015943a;
      }
      if (param_4 == 12000) {
        param_3 = param_3 * 0x72d8;
        param_1[1] = param_3;
        goto joined_r0x0015943a;
      }
      uVar2 = param_3;
      uVar4 = param_4;
      if (param_4 == 16000) {
        param_3 = param_3 * 0x5622;
        param_1[1] = param_3;
        goto joined_r0x0015943a;
      }
    }
  }
  else if ((long)param_4 < 0xac44) {
    if (param_4 == 0x5622) {
      param_3 = param_3 * 16000;
      param_1[1] = param_3;
      goto joined_r0x0015943a;
    }
    if (param_4 == 24000) {
      param_3 = param_3 * 0x396c;
      param_1[1] = param_3;
      goto joined_r0x0015943a;
    }
    uVar2 = param_3;
    uVar4 = param_4;
    if (param_4 == 32000) {
      param_3 = param_3 * 0x2b11;
      param_1[1] = param_3;
      goto joined_r0x0015943a;
    }
  }
  else {
    if (param_4 == 0xac44) {
      param_3 = param_3 * 8000;
      param_1[1] = param_3;
      goto joined_r0x0015943a;
    }
    if (param_4 == 48000) {
      param_3 = param_3 * 0x1cb6;
      param_1[1] = param_3;
      goto joined_r0x0015943a;
    }
    uVar2 = param_3;
    uVar4 = param_4;
    if (param_4 == 0x15074d00) {
      param_1[1] = param_3;
      goto joined_r0x0015943a;
    }
  }
  do {
    uVar3 = uVar4;
    uVar4 = uVar2 % uVar3;
    uVar2 = uVar3;
  } while (uVar4 != 0);
  uVar2 = 0x15074d00;
  param_3 = param_3 / uVar3;
  if (uVar3 <= param_4) {
    uVar4 = 0x15074d00;
    uVar5 = param_4 / uVar3;
    do {
      uVar2 = uVar5;
      uVar5 = uVar4 % uVar2;
      uVar4 = uVar2;
    } while (uVar5 != 0);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  uVar4 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x15074d00)) / auVar1,0);
  uVar2 = (param_4 / uVar3) / uVar2;
  if (uVar2 < uVar4) {
    param_3 = (param_3 * (uVar4 % (uVar2 & 0xffffffff))) / uVar2 +
              (uVar4 / (uVar2 & 0xffffffff)) * param_3;
    param_1[1] = param_3;
  }
  else if (uVar2 < param_3) {
    param_3 = (uVar4 * (param_3 % uVar2)) / uVar2 + (param_3 / uVar2) * uVar4;
    param_1[1] = param_3;
  }
  else {
    param_3 = (uVar4 * param_3) / uVar2;
    param_1[1] = param_3;
  }
joined_r0x0015943a:
  if (param_3 < 0x15074d00) {
    return;
  }
  *param_1 = param_2 + param_3 / 0x15074d00;
  param_1[1] = param_3 % 0x15074d00;
  return;
}

