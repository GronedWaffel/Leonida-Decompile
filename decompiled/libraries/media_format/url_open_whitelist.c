/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong url_open_whitelist(long *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *in_R8;
  long in_R9;
  long in_stack_00000008;
  long in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 uStack_38;
  
  uStack_38 = 0;
  uVar4 = ffurl_alloc();
  if (-1 < (int)uVar4) {
    lVar5 = *param_1;
    *(undefined8 *)(lVar5 + 0x68) = in_stack_00000018;
    if (((in_stack_00000010 == 0) || (uVar4 = av_opt_copy(lVar5,in_stack_00000010), -1 < (int)uVar4)
        ) && ((puVar2 = &uStack_38, in_R8 == (undefined8 *)0x0 ||
              ((uVar4 = av_opt_set_dict(*param_1,in_R8), -1 < (int)uVar4 &&
               ((puVar2 = in_R8, *(long *)(*(long *)(*param_1 + 8) + 0x78) == 0 ||
                (uVar4 = av_opt_set_dict(*(undefined8 *)(*param_1 + 0x10),in_R8), -1 < (int)uVar4)))
               ))))) {
      if ((in_R9 != 0) &&
         ((lVar5 = av_dict_get(*puVar2,&UNK_00594ba0,0,0), lVar5 != 0 &&
          (iVar3 = (*(code *)PTR_strcmp_0058b4c0)(in_R9,*(undefined8 *)(lVar5 + 8)), iVar3 != 0))))
      {
        av_log(0,0,&UNK_0058c017,&UNK_0059907f,&UNK_00595d8b,0x1b8);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (((in_stack_00000008 != 0) && (lVar5 = av_dict_get(*puVar2,&UNK_005a4948,0,0), lVar5 != 0))
         && (iVar3 = (*(code *)PTR_strcmp_0058b4c0)(in_stack_00000008,*(undefined8 *)(lVar5 + 8)),
            iVar3 != 0)) {
        av_log(0,0,&UNK_0058c017,&UNK_00591726,&UNK_00595d8b,0x1bb);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar4 = av_dict_set(puVar2,&UNK_00594ba0,in_R9,0);
      if (((-1 < (int)uVar4) &&
          (uVar4 = av_dict_set(puVar2,&UNK_005a4948,in_stack_00000008,0), -1 < (int)uVar4)) &&
         ((uVar4 = av_opt_set_dict(*param_1,puVar2), -1 < (int)uVar4 &&
          (uVar4 = ffurl_connect(*param_1,puVar2), (int)uVar4 == 0)))) {
        if (in_stack_00000010 == 0) {
          return 0;
        }
        *(uint *)(in_stack_00000010 + 0x2c) =
             *(uint *)(in_stack_00000010 + 0x2c) | *(uint *)(*param_1 + 0x2c);
        return 0;
      }
    }
    lVar5 = *param_1;
    if (lVar5 != 0) {
      uVar4 = uVar4 & 0xffffffff;
      if ((*(int *)(lVar5 + 0x30) != 0) &&
         (pcVar1 = *(code **)(*(long *)(lVar5 + 8) + 0x40), pcVar1 != (code *)0x0)) {
        (*pcVar1)(lVar5);
      }
      if (*(int *)(*(long *)(lVar5 + 8) + 0x80) != 0) {
        if (*(long *)(*(long *)(lVar5 + 8) + 0x78) != 0) {
          av_opt_free(*(undefined8 *)(lVar5 + 0x10));
        }
        av_freep(lVar5 + 0x10);
      }
      av_opt_free(lVar5);
      av_freep(param_1);
    }
  }
  return uVar4;
}

