/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void wh_text(long *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  short sStack_38;
  undefined1 uStack_36;
  undefined1 uStack_35;
  int iStack_34;
  ulong uVar7;
  
  if (*(int *)((long)param_1 + 0x3034) != 0) {
    return;
  }
  if ((((int)param_1[0x607] == 0) || (*(int *)((long)param_1 + 0x303c) != 0)) &&
     (param_3 != 0 && (int)param_1[0x606] == 0)) {
    uVar6 = 0;
    do {
      bVar1 = *(byte *)(param_2 + uVar6);
      uVar4 = (ulong)bVar1;
      uVar7 = uVar6;
      if (uVar4 < 0x21) {
        if ((0x100003200U >> (uVar4 & 0x3f) & 1) == 0) {
          if (uVar4 == 10) {
            if ((int)param_1[0x609] != 0) {
              if (*(int *)((long)param_1 + 0x3024) != 0) {
                wh_sync(param_1,&WH_PLAIN);
                if ((int)param_1[0x606] == 0) {
                  lVar5 = *param_1;
                  if ((ulong)*(uint *)(lVar5 + 0x30000) < 0x2ffa0) {
                    *(undefined1 *)(lVar5 + (ulong)*(uint *)(lVar5 + 0x30000)) = 10;
                    uVar8 = *(int *)(lVar5 + 0x30000) + 1;
                    *(uint *)(lVar5 + 0x30000) = uVar8;
                    *(undefined1 *)(lVar5 + (ulong)uVar8) = 0;
                  }
                  else {
                    *(undefined4 *)(lVar5 + 0x5a570) = 1;
                    *(undefined4 *)(param_1 + 0x606) = 1;
                  }
                }
                *(undefined4 *)((long)param_1 + 0x3024) = 0;
                *(undefined4 *)((long)param_1 + 0x302c) = 0;
              }
              *(undefined4 *)(param_1 + 0x605) = 0;
              goto code_r0x0012f8c3;
            }
            goto code_r0x0012f640;
          }
          goto code_r0x0012f65e;
        }
        if ((int)param_1[0x609] == 0) {
code_r0x0012f640:
          if (*(int *)((long)param_1 + 0x3024) != 0) {
            *(undefined4 *)(param_1 + 0x605) = 1;
          }
          goto code_r0x0012f8c3;
        }
        if ((bVar1 & 0x2e) == 0xc) goto code_r0x0012f8c3;
        if (*(int *)((long)param_1 + 0x3024) == 0) {
          if ((long)(int)param_1[0x608] == 0) {
            pcVar9 = (char *)((long)param_1 + 0x304c);
            if (*pcVar9 == '\0') {
              pcVar9 = "` ";
            }
          }
          else {
            pcVar9 = *(char **)(wh_start_HP + (long)(int)param_1[0x608] * 8);
          }
          lVar5 = (*(code *)PTR_strlen_0058b450)(pcVar9);
          if ((int)param_1[0x606] == 0) {
            lVar3 = *param_1;
            if (lVar5 + -0x2ffa1 + (ulong)*(uint *)(lVar3 + 0x30000) < 0xfffffffffffcffff) {
              *(undefined4 *)(lVar3 + 0x5a570) = 1;
              *(undefined4 *)(param_1 + 0x606) = 1;
            }
            else {
              (*(code *)PTR_memcpy_0058b460)((ulong)*(uint *)(lVar3 + 0x30000) + lVar3,pcVar9,lVar5)
              ;
              uVar8 = (int)lVar5 + *(int *)(lVar3 + 0x30000);
              *(uint *)(lVar3 + 0x30000) = uVar8;
              *(undefined1 *)(lVar3 + (ulong)uVar8) = 0;
            }
          }
          *(undefined1 *)((long)param_1 + 0x304c) = 0;
          *(undefined8 *)((long)param_1 + 0x3024) = 1;
          *(undefined4 *)((long)param_1 + 0x302c) = 0;
          if ((int)param_1[0x606] == 0) goto code_r0x0012f839;
          goto code_r0x0012f8c3;
        }
        if ((int)param_1[0x606] != 0) goto code_r0x0012f8c3;
code_r0x0012f839:
        lVar5 = *param_1;
        if ((ulong)*(uint *)(lVar5 + 0x30000) < 0x2ffa0) {
          *(undefined1 *)(lVar5 + (ulong)*(uint *)(lVar5 + 0x30000)) = 0x20;
          goto code_r0x0012f866;
        }
        goto code_r0x0012f84b;
      }
code_r0x0012f65e:
      if (bVar1 != 0x7f && 0x1f < bVar1) {
        if (bVar1 == 0xc2) {
          uVar7 = uVar6 + 1;
          if (uVar7 < param_3) {
            if (*(char *)(param_2 + uVar7) != -0x53) {
              if (*(char *)(param_2 + uVar7) != -0x60) goto code_r0x0012f906;
              if (*(int *)((long)param_1 + 0x3024) != 0) {
                *(undefined4 *)(param_1 + 0x605) = 1;
              }
            }
          }
          else {
code_r0x0012f906:
            if (*(int *)((long)param_1 + 0x3024) == 0) {
              if ((long)(int)param_1[0x608] == 0) {
                pcVar9 = (char *)((long)param_1 + 0x304c);
                if (((*pcVar9 == '\0') && (pcVar9 = "` ", (int)param_1[0x609] == 0)) &&
                   (pcVar9 = "> ", *(int *)((long)param_1 + 0x3044) == 0)) {
                  pcVar9 = "";
                }
              }
              else {
                pcVar9 = *(char **)(wh_start_HP + (long)(int)param_1[0x608] * 8);
              }
              lVar5 = (*(code *)PTR_strlen_0058b450)(pcVar9);
              if ((int)param_1[0x606] == 0) {
                lVar3 = *param_1;
                if (lVar5 + -0x2ffa1 + (ulong)*(uint *)(lVar3 + 0x30000) < 0xfffffffffffcffff) {
                  *(undefined4 *)(lVar3 + 0x5a570) = 1;
                  *(undefined4 *)(param_1 + 0x606) = 1;
                }
                else {
                  (*(code *)PTR_memcpy_0058b460)
                            ((ulong)*(uint *)(lVar3 + 0x30000) + lVar3,pcVar9,lVar5);
                  uVar8 = (int)lVar5 + *(int *)(lVar3 + 0x30000);
                  *(uint *)(lVar3 + 0x30000) = uVar8;
                  *(undefined1 *)(lVar3 + (ulong)uVar8) = 0;
                }
              }
              *(undefined1 *)((long)param_1 + 0x304c) = 0;
              *(undefined8 *)((long)param_1 + 0x3024) = 1;
              *(undefined4 *)((long)param_1 + 0x302c) = 0;
            }
            else if ((int)param_1[0x605] != 0) {
              uVar7 = *(ulong *)((long)param_1 + 0x301c);
              sStack_38 = -1;
              if (*(short *)((long)param_1 + 0x3014) == (short)uVar7) {
                sStack_38 = (short)uVar7;
              }
              uStack_36 = false;
              iStack_34 = (int)(uVar7 >> 0x20);
              if ((int)param_1[0x603] != iStack_34) {
                iStack_34 = 0;
              }
              if ((uVar7 & 0xff0000) != 0) {
                uStack_36 = *(char *)((long)param_1 + 0x3016) != '\0';
              }
              if ((char)(uVar7 >> 0x18) == '\0') {
                uStack_35 = false;
              }
              else {
                uStack_35 = *(char *)((long)param_1 + 0x3017) != '\0';
              }
              wh_sync(param_1,&sStack_38);
              if ((int)param_1[0x606] == 0) {
                lVar5 = *param_1;
                if ((ulong)*(uint *)(lVar5 + 0x30000) < 0x2ffa0) {
                  *(undefined1 *)(lVar5 + (ulong)*(uint *)(lVar5 + 0x30000)) = 0x20;
                  uVar8 = *(int *)(lVar5 + 0x30000) + 1;
                  *(uint *)(lVar5 + 0x30000) = uVar8;
                  *(undefined1 *)(lVar5 + (ulong)uVar8) = 0;
                }
                else {
                  *(undefined4 *)(lVar5 + 0x5a570) = 1;
                  *(undefined4 *)(param_1 + 0x606) = 1;
                }
              }
              *(undefined4 *)(param_1 + 0x605) = 0;
            }
            wh_sync(param_1,(long)param_1 + 0x3014);
            lVar5 = *param_1;
            if (bVar1 == 0x7b) {
              uVar7 = uVar6;
              if ((int)param_1[0x606] == 0) {
                uVar7 = (ulong)*(uint *)(lVar5 + 0x30000);
                if (uVar7 < 0x2ff9e) {
                  *(undefined1 *)(lVar5 + 2 + uVar7) = 0x7d;
                  *(undefined2 *)(lVar5 + uVar7) = 0x7b7b;
                  uVar8 = *(int *)(lVar5 + 0x30000) + 3;
                  goto code_r0x0012f86e;
                }
code_r0x0012f84b:
                *(undefined4 *)(lVar5 + 0x5a570) = 1;
                *(undefined4 *)(param_1 + 0x606) = 1;
                uVar7 = uVar6;
              }
            }
            else {
              uVar7 = uVar6;
              if ((int)param_1[0x606] == 0) {
                if (0x2ff9f < (ulong)*(uint *)(lVar5 + 0x30000)) goto code_r0x0012f84b;
                *(undefined1 *)(lVar5 + (ulong)*(uint *)(lVar5 + 0x30000)) =
                     *(undefined1 *)(param_2 + uVar6);
code_r0x0012f866:
                uVar8 = *(int *)(lVar5 + 0x30000) + 1;
code_r0x0012f86e:
                *(uint *)(lVar5 + 0x30000) = uVar8;
                *(undefined1 *)(lVar5 + (ulong)uVar8) = 0;
                uVar7 = uVar6;
              }
            }
          }
        }
        else if (bVar1 < 0xf0) {
          if (bVar1 == 0xef) {
            uVar7 = uVar6 + 2;
            if (param_3 <= uVar7) goto code_r0x0012f906;
            cVar2 = *(char *)(param_2 + 1 + uVar6);
            if (cVar2 == -0x45) {
              if (*(char *)(param_2 + uVar7) != -0x41) goto code_r0x0012f906;
            }
            else if ((cVar2 != -0x48) || (-0x71 < *(char *)(param_2 + uVar7)))
            goto code_r0x0012f906;
          }
          else if (((bVar1 != 0xe2) ||
                   ((uVar7 = uVar6 + 2, param_3 <= uVar7 ||
                    (!SBORROW1('\0',*(char *)(param_2 + 1 + uVar6)))))) ||
                  (4 < (byte)(*(char *)(param_2 + uVar7) + 0x75U))) goto code_r0x0012f906;
        }
        else {
          uVar6 = uVar6 + 1;
          uVar4 = uVar6;
          if (uVar6 < param_3) {
            uVar4 = param_3;
          }
          do {
            uVar10 = uVar6;
            uVar7 = uVar4 - 1;
            if (param_3 <= uVar10) goto code_r0x0012f8c3;
            uVar6 = uVar10 + 1;
          } while (*(char *)(param_2 + uVar10) < -0x40);
          uVar7 = uVar10 - 1;
        }
      }
code_r0x0012f8c3:
      uVar6 = uVar7 + 1;
    } while (uVar6 < param_3);
  }
  return;
}

