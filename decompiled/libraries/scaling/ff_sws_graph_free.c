/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sws_graph_free(long *param_1)

{
  undefined1 (*pauVar1) [32];
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  pauVar1 = (undefined1 (*) [32])*param_1;
  if (pauVar1 != (undefined1 (*) [32])0x0) {
    avpriv_slicethread_free(*pauVar1 + 8);
    if (0 < *(int *)pauVar1[2]) {
      lVar3 = 0;
      do {
        lVar2 = *(long *)(*(long *)(pauVar1[1] + 0x18) + lVar3 * 8);
        if (*(code **)(lVar2 + 0x40) != (code *)0x0) {
          (**(code **)(lVar2 + 0x40))(*(undefined8 *)(lVar2 + 0x48));
        }
        av_refstruct_unref(lVar2 + 0x30);
        av_free(lVar2);
        lVar3 = lVar3 + 1;
      } while (lVar3 < *(int *)pauVar1[2]);
    }
    av_free(*(undefined8 *)(pauVar1[1] + 0x18));
    av_refstruct_unref(pauVar1[0xe] + 0x10);
    auVar4._0_12_ = ZEXT812(0);
    auVar4._12_4_ = 0;
    *(undefined1 (*) [32])(pauVar1[0xe] + 0x10) = ZEXT1632(auVar4);
    pauVar1[0xe] = ZEXT1632(auVar4);
    auVar5 = ZEXT1632(auVar4);
    pauVar1[0xd] = auVar5;
    pauVar1[0xc] = auVar5;
    pauVar1[0xb] = auVar5;
    pauVar1[10] = auVar5;
    auVar5 = ZEXT1632(auVar4);
    pauVar1[9] = auVar5;
    pauVar1[8] = auVar5;
    pauVar1[7] = auVar5;
    pauVar1[6] = auVar5;
    pauVar1[5] = auVar5;
    pauVar1[4] = auVar5;
    pauVar1[3] = auVar5;
    pauVar1[2] = auVar5;
    pauVar1[1] = ZEXT1632(auVar4);
    *pauVar1 = ZEXT1632(auVar4);
    av_free(pauVar1);
    *param_1 = 0;
  }
  return;
}

