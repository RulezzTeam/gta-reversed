/*
 * Decompiled function
 * Entry address: 0x5f9710
 * Signature: undefined FUN_005f9710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00635540 @ 0x635540 | (global)
 * CALLEE: FUN_006356c0 @ 0x6356c0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_006355e0 @ 0x6355e0 | (global)
 * TYPE: undefined * *[9] | undefined * *[9
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: char | char
 */

undefined4 FUN_005f9710(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iStack_60;
  undefined **appuStack_50 [9];
  undefined1 uStack_2c;
  undefined1 uStack_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_0083e220;
  pvStack_14 = ExceptionList;
  iVar1 = *(int *)(param_2 + 0x28);
  if (iVar1 != 0) {
    piVar4 = (int *)(param_2 + 0xc);
    iStack_60 = 7;
    ExceptionList = &pvStack_14;
    do {
      iVar2 = *piVar4;
      if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0)) {
        FUN_00635540(iVar1);
        appuStack_50[0] = &PTR_FUN_0086c7e8;
        uStack_2c = 0;
        uStack_1c = 0;
        iStack_c = 0;
        cVar3 = FUN_006356c0(iVar2);
        if (cVar3 == '\0') {
          FUN_0061a390();
          iStack_c._0_1_ = 1;
          FUN_005f7540(iVar2,appuStack_50,param_2 + 0x3c,0xffffffff,0);
          iStack_c = (uint)iStack_c._1_3_ << 8;
          FUN_0061a3a0();
        }
        else {
          *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) | 1;
        }
        iStack_c = 0xffffffff;
        appuStack_50[0] = &PTR_FUN_0086c7e8;
        FUN_006355e0();
      }
      piVar4 = piVar4 + 1;
      iStack_60 = iStack_60 + -1;
    } while (iStack_60 != 0);
  }
  ExceptionList = pvStack_14;
  return 0;
}

