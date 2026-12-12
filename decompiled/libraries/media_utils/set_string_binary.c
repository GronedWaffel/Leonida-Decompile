/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 set_string_binary(char *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  long *unaff_R15;
  
  if (param_2 != (long *)0x0) {
    unaff_R15 = param_2 + 1;
    av_freep(param_2);
    *(undefined4 *)(param_2 + 1) = 0;
  }
  uVar4 = 0;
  if (param_1 != (char *)0x0) {
    uVar4 = 0;
    uVar1 = (*(code *)PTR_strlen_0058b450)(param_1);
    if ((uVar1 != 0) && (uVar4 = 0xffffffea, (uVar1 & 1) == 0)) {
      lVar2 = av_malloc((long)((int)uVar1 >> 1));
      if (lVar2 == 0) {
        uVar4 = 0xfffffff4;
      }
      else {
        cVar6 = *param_1;
        if (cVar6 != '\0') {
          lVar3 = 0;
          do {
            iVar5 = (int)cVar6;
            if ((byte)(cVar6 - 0x30U) < 10) {
              iVar5 = iVar5 + -0x30;
              cVar6 = param_1[lVar3 * 2 + 1];
joined_r0x004cce4c:
              iVar7 = (int)cVar6;
              if ((byte)(cVar6 - 0x30U) < 10) goto code_r0x004cce4e;
code_r0x004cce0d:
              if ((byte)((char)iVar7 + 0x9fU) < 6) {
                iVar8 = iVar7 + -0x57;
              }
              else {
                iVar8 = iVar7 + -0x37;
                if (5 < (byte)((char)iVar7 + 0xbfU)) {
                  iVar8 = -1;
                }
              }
            }
            else {
              if (5 < (byte)(cVar6 + 0x9fU)) {
                iVar5 = iVar5 + -0x37;
                if (5 < (byte)(cVar6 + 0xbfU)) {
                  iVar5 = -1;
                }
                cVar6 = param_1[lVar3 * 2 + 1];
                goto joined_r0x004cce4c;
              }
              iVar5 = iVar5 + -0x57;
              iVar7 = (int)param_1[lVar3 * 2 + 1];
              if (9 < (byte)(param_1[lVar3 * 2 + 1] - 0x30U)) goto code_r0x004cce0d;
code_r0x004cce4e:
              iVar8 = iVar7 + -0x30;
            }
            if ((iVar5 < 0) || (iVar8 < 0)) {
              av_free(lVar2);
              return 0xffffffea;
            }
            *(byte *)(lVar2 + lVar3) = (byte)iVar8 | (byte)(iVar5 << 4);
            cVar6 = param_1[lVar3 * 2 + 2];
            lVar3 = lVar3 + 1;
          } while (cVar6 != '\0');
        }
        if (param_2 == (long *)0x0) {
          av_free(lVar2);
        }
        else {
          *param_2 = lVar2;
          *(int *)unaff_R15 = (int)uVar1 >> 1;
        }
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

