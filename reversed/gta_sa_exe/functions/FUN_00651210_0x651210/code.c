/*
 * Decompiled function
 * Entry address: 0x651210
 * Signature: undefined FUN_00651210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059c670 @ 0x59c670 | (global)
 * CALLEE: FUN_00417470 @ 0x417470 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00651210(int param_1,int param_2,undefined4 param_3)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_98;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843288;
  pvStack_c = ExceptionList;
  if (*(short *)(param_2 + 0x22) != 0x241) {
    ExceptionList = &pvStack_c;
    iVar3 = FUN_00535300();
    psVar1 = *(short **)(iVar3 + 0x2c);
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0;
    FUN_0059b920(*(undefined4 *)(param_2 + 0x14),auStack_54);
    if (*(int *)(param_1 + 0x14) == 0) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 0x14) + 0x30;
    }
    FUN_0059c670(auStack_54,param_1);
    FUN_0059c670(auStack_54,param_3);
    uStack_6c = uStack_98;
    iVar3 = 0;
    if (0 < *psVar1) {
      iVar4 = 0;
      do {
        uStack_88 = *(undefined4 *)(*(int *)(psVar1 + 4) + iVar4);
        uStack_84 = ((undefined4 *)(*(int *)(psVar1 + 4) + iVar4))[1];
        uStack_80 = uStack_6c;
        uStack_7c = *(undefined4 *)(iVar4 + 0xc + *(int *)(psVar1 + 4));
        cVar2 = FUN_00417470(auStack_74,&uStack_88);
        if (cVar2 != '\0') break;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar3 < *psVar1);
    }
    uStack_4 = 0xffffffff;
    if (iVar3 != *psVar1) {
      FUN_0059acd0();
      ExceptionList = pvStack_c;
      return 1;
    }
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return 0;
}

