/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void print_cd_info(undefined8 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5
                  )

{
  int iVar1;
  undefined *puVar2;
  undefined8 auStack_430 [128];
  
  av_bprint_init(auStack_430,0,1);
  av_bprintf(auStack_430,&UNK_0059d57f,*param_1);
  switch(*(int *)(param_1 + 2)) {
  case 0:
    puVar2 = &UNK_0059fa20;
    break;
  case 1:
    puVar2 = &UNK_00598b0d;
    break;
  case 2:
    puVar2 = &UNK_005a3193;
    break;
  case 3:
    puVar2 = &UNK_0059fa2a;
    break;
  case 4:
    puVar2 = &UNK_005aa091;
    break;
  case 5:
    puVar2 = &UNK_005ae9b1;
    break;
  case 6:
    puVar2 = &UNK_005a1ed7;
    break;
  case 7:
    puVar2 = &UNK_005ae9a5;
    break;
  case 8:
    puVar2 = &UNK_0059695f;
    break;
  case 0xc:
    puVar2 = &UNK_005a1ee2;
    break;
  case 0xd:
    puVar2 = &UNK_00593425;
    break;
  case 0xe:
    puVar2 = &UNK_0059562c;
    break;
  case 0xf:
    puVar2 = &UNK_005ad576;
    break;
  case 0x10:
    puVar2 = &UNK_00593431;
    break;
  case 0x11:
    puVar2 = &UNK_00595637;
    break;
  default:
    if (*(int *)(param_1 + 2) == 0x7fffffff) {
      puVar2 = &UNK_0059695b;
      break;
    }
  case 9:
  case 10:
  case 0xb:
    puVar2 = &UNK_0059369c;
  }
  av_bprintf(auStack_430,&UNK_0059a28b,puVar2);
  av_bprintf(auStack_430,&UNK_0058cbd6);
  if (param_3 == 0) {
    iVar1 = *(int *)((long)param_1 + 100);
    if (iVar1 != *(int *)(param_1 + 0xd)) {
      av_bprintf(auStack_430,&UNK_0059564b);
      iVar1 = *(int *)(param_1 + 0xd);
    }
    if (iVar1 == -1) {
      av_bprintf(auStack_430,&UNK_0059fa42);
    }
    else {
      av_bprintf(auStack_430,&UNK_005a41ff);
    }
    puVar2 = &UNK_005a1eed;
    if (*(int *)((long)param_1 + 100) == *(int *)(param_1 + 0xd)) {
      puVar2 = &UNK_00593546;
    }
    iVar1 = *(int *)((long)param_1 + 0x24);
  }
  else {
    av_bprintf(auStack_430,&UNK_005a41ff,param_3);
    puVar2 = &UNK_00593546;
    iVar1 = *(int *)((long)param_1 + 0x24);
  }
  if (iVar1 == 0) {
    av_bprintf(auStack_430,&UNK_0059344a,puVar2,*(undefined4 *)(param_1 + 4));
  }
  else {
    av_bprintf(auStack_430,&UNK_005a319e,puVar2);
    if (*(int *)(param_1 + 0xc) == 0) {
      av_bprintf(auStack_430,&UNK_0058ddc3);
      iVar1 = *(int *)(param_1 + 4);
    }
    else {
      av_bprintf(auStack_430,&UNK_005ab32b);
      iVar1 = *(int *)(param_1 + 4);
    }
    if (iVar1 != 0) {
      if (iVar1 == -1) {
        av_bprintf(auStack_430,&UNK_0059695b);
        iVar1 = *(int *)((long)param_1 + 0x24);
      }
      else {
        av_bprintf(auStack_430,&UNK_005a41ff);
        iVar1 = *(int *)((long)param_1 + 0x24);
      }
      if (iVar1 != 0) {
        av_bprintf(auStack_430,&UNK_005918d0);
      }
      if (*(int *)((long)param_1 + 0x24) != 0) {
        if (*(int *)((long)param_1 + 0x24) == -1) {
          av_bprintf(auStack_430,&UNK_0059695b);
          iVar1 = *(int *)(param_1 + 5);
        }
        else {
          av_bprintf(auStack_430,&UNK_005a41ff);
          iVar1 = *(int *)(param_1 + 5);
        }
        if (iVar1 != 0) {
          av_bprintf(auStack_430,&UNK_005918d0);
        }
        if (*(int *)(param_1 + 5) != 0) {
          if (*(int *)(param_1 + 5) == -1) {
            av_bprintf(auStack_430,&UNK_0059695b);
            iVar1 = *(int *)((long)param_1 + 0x2c);
          }
          else {
            av_bprintf(auStack_430,&UNK_005a41ff);
            iVar1 = *(int *)((long)param_1 + 0x2c);
          }
          if (iVar1 != 0) {
            av_bprintf(auStack_430,&UNK_005918d0);
          }
          if (*(int *)((long)param_1 + 0x2c) != 0) {
            if (*(int *)((long)param_1 + 0x2c) == -1) {
              av_bprintf(auStack_430,&UNK_0059695b);
              iVar1 = *(int *)(param_1 + 6);
            }
            else {
              av_bprintf(auStack_430,&UNK_005a41ff);
              iVar1 = *(int *)(param_1 + 6);
            }
            if (iVar1 != 0) {
              av_bprintf(auStack_430,&UNK_005918d0);
            }
            if (*(int *)(param_1 + 6) != 0) {
              if (*(int *)(param_1 + 6) == -1) {
                av_bprintf(auStack_430,&UNK_0059695b);
              }
              else {
                av_bprintf(auStack_430,&UNK_005a41ff);
              }
              if (*(int *)((long)param_1 + 0x34) != 0) {
                av_bprintf(auStack_430,&UNK_005918d0);
              }
              if (*(int *)((long)param_1 + 0x34) != 0) {
                if (*(int *)((long)param_1 + 0x34) == -1) {
                  av_bprintf(auStack_430,&UNK_0059695b);
                }
                else {
                  av_bprintf(auStack_430,&UNK_005a41ff);
                }
                if (*(int *)(param_1 + 7) != 0) {
                  av_bprintf(auStack_430,&UNK_005918d0);
                }
                if (*(int *)(param_1 + 7) != 0) {
                  if (*(int *)(param_1 + 7) == -1) {
                    av_bprintf(auStack_430,&UNK_0059695b);
                  }
                  else {
                    av_bprintf(auStack_430,&UNK_005a41ff);
                  }
                  if (*(int *)((long)param_1 + 0x3c) != 0) {
                    av_bprintf(auStack_430,&UNK_005918d0);
                  }
                  if (*(int *)((long)param_1 + 0x3c) != 0) {
                    if (*(int *)((long)param_1 + 0x3c) == -1) {
                      av_bprintf(auStack_430,&UNK_0059695b);
                    }
                    else {
                      av_bprintf(auStack_430,&UNK_005a41ff);
                    }
                    if (*(int *)(param_1 + 8) != 0) {
                      av_bprintf(auStack_430,&UNK_005918d0);
                    }
                    if (*(int *)(param_1 + 8) != 0) {
                      if (*(int *)(param_1 + 8) == -1) {
                        av_bprintf(auStack_430,&UNK_0059695b);
                      }
                      else {
                        av_bprintf(auStack_430,&UNK_005a41ff);
                      }
                      if (*(int *)((long)param_1 + 0x44) != 0) {
                        av_bprintf(auStack_430,&UNK_005918d0);
                      }
                      if (*(int *)((long)param_1 + 0x44) != 0) {
                        if (*(int *)((long)param_1 + 0x44) == -1) {
                          av_bprintf(auStack_430,&UNK_0059695b);
                        }
                        else {
                          av_bprintf(auStack_430,&UNK_005a41ff);
                        }
                        if (*(int *)(param_1 + 9) != 0) {
                          av_bprintf(auStack_430,&UNK_005918d0);
                        }
                        if (*(int *)(param_1 + 9) != 0) {
                          if (*(int *)(param_1 + 9) == -1) {
                            av_bprintf(auStack_430,&UNK_0059695b);
                          }
                          else {
                            av_bprintf(auStack_430,&UNK_005a41ff);
                          }
                          if (*(int *)((long)param_1 + 0x4c) != 0) {
                            av_bprintf(auStack_430,&UNK_005918d0);
                          }
                          if (*(int *)((long)param_1 + 0x4c) != 0) {
                            if (*(int *)((long)param_1 + 0x4c) == -1) {
                              av_bprintf(auStack_430,&UNK_0059695b);
                            }
                            else {
                              av_bprintf(auStack_430,&UNK_005a41ff);
                            }
                            if (*(int *)(param_1 + 10) != 0) {
                              av_bprintf(auStack_430,&UNK_005918d0);
                            }
                            if (*(int *)(param_1 + 10) != 0) {
                              if (*(int *)(param_1 + 10) == -1) {
                                av_bprintf(auStack_430,&UNK_0059695b);
                              }
                              else {
                                av_bprintf(auStack_430,&UNK_005a41ff);
                              }
                              if (*(int *)((long)param_1 + 0x54) != 0) {
                                av_bprintf(auStack_430,&UNK_005918d0);
                              }
                              if (*(int *)((long)param_1 + 0x54) != 0) {
                                if (*(int *)((long)param_1 + 0x54) == -1) {
                                  av_bprintf(auStack_430,&UNK_0059695b);
                                }
                                else {
                                  av_bprintf(auStack_430,&UNK_005a41ff);
                                }
                                if (*(int *)(param_1 + 0xb) != 0) {
                                  av_bprintf(auStack_430,&UNK_005918d0);
                                }
                                if (*(int *)(param_1 + 0xb) != 0) {
                                  if (*(int *)(param_1 + 0xb) == -1) {
                                    av_bprintf(auStack_430,&UNK_0059695b);
                                  }
                                  else {
                                    av_bprintf(auStack_430,&UNK_005a41ff);
                                  }
                                  if (*(int *)((long)param_1 + 0x5c) != 0) {
                                    av_bprintf(auStack_430,&UNK_005918d0);
                                  }
                                  if (*(int *)((long)param_1 + 0x5c) != 0) {
                                    if (*(int *)((long)param_1 + 0x5c) == -1) {
                                      av_bprintf(auStack_430,&UNK_0059695b);
                                    }
                                    else {
                                      av_bprintf(auStack_430,&UNK_005a41ff);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    av_bprintf(auStack_430,&UNK_0059202f);
  }
  print_flags(auStack_430,param_1[3]);
  if (param_4 != 0) {
    av_bprintf(auStack_430,&UNK_005901fc,param_2);
  }
  av_log(0,param_5,&UNK_005911e5,auStack_430[0]);
  return;
}

