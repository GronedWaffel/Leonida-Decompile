/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint decode_extradata_ps_mp4
               (byte *param_1,ulong param_2,undefined8 param_3,uint param_4,undefined8 param_5)

{
  byte *pbVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  ulong uVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbStack_38;
  
  uVar9 = param_2 & 0xffffffff;
  uVar5 = decode_extradata_ps();
  uVar6 = 0;
  if ((int)uVar5 < 0) {
    uVar6 = uVar5;
  }
  if ((char)((param_4 & 8) >> 3) == '\0' && (int)uVar5 < 0) {
    av_log(param_5,0x18,&UNK_005af853);
    uVar6 = 0xffffffde;
    if ((uint)param_2 < 0x552a) {
      pbStack_38 = (byte *)av_mallocz();
      if (pbStack_38 == (byte *)0x0) {
        uVar6 = 0xfffffff4;
      }
      else {
        pbVar11 = pbStack_38 + ((uint)param_2 + 0x40 + ((uint)(param_2 >> 1) & 0x7fffffff));
        bVar3 = false;
        pbVar1 = param_1 + uVar9;
        pbVar8 = pbStack_38;
        do {
          if ((int)uVar9 < 3) {
            if (0 < (long)uVar9) {
              bVar10 = *param_1;
              goto code_r0x002029d9;
            }
            bVar10 = 0;
            param_1 = pbVar1;
            bVar4 = true;
            if (bVar3) goto code_r0x0020295b;
code_r0x002029fd:
            bVar4 = true;
            if (pbVar11 != pbVar8 && -1 < (long)pbVar11 - (long)pbVar8) {
              *pbVar8 = bVar10;
              pbVar8 = pbVar8 + 1;
              bVar4 = false;
            }
          }
          else if (((long)uVar9 < 3) ||
                  (bVar10 = *param_1,
                  ((uint)param_1[2] | (uint)param_1[1] << 8 | (uint)bVar10 << 0x10) < 4)) {
            bVar4 = true;
            if ((!bVar3) && (2 < (long)pbVar11 - (long)pbVar8)) {
              pbVar8[2] = 3;
              pbVar8[0] = 0;
              pbVar8[1] = 0;
              pbVar8 = pbVar8 + 3;
              bVar4 = false;
            }
            if (1 < (long)uVar9) {
              uVar9 = 2;
            }
            param_1 = param_1 + uVar9;
          }
          else {
code_r0x002029d9:
            param_1 = param_1 + 1;
            bVar4 = true;
            if (!bVar3) goto code_r0x002029fd;
          }
code_r0x0020295b:
          bVar3 = bVar4;
          uVar9 = (long)pbVar1 - (long)param_1;
        } while ((int)uVar9 != 0);
        iVar7 = (int)pbVar8 - (int)pbStack_38;
        uVar2 = swap_bytes((short)iVar7 + -2);
        *(undefined2 *)pbStack_38 = uVar2;
        decode_extradata_ps(pbStack_38,iVar7,param_3,1,param_5);
        av_freep(&pbStack_38);
        uVar6 = 0;
      }
    }
  }
  else {
    uVar6 = (int)(param_4 << 0x1c) >> 0x1f & uVar6;
  }
  return uVar6;
}

