/*
 * Decompiled function
 * Entry address: 0x5fb670
 * Signature: undefined FUN_005fb670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7a60 @ 0x5f7a60 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_00620ef0 @ 0x620ef0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_005fb670(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iStack_5c;
  undefined1 auStack_50 [60];
  void *pvStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_0083e4a0;
  pvStack_14 = ExceptionList;
  if (param_2 != 0) {
    ExceptionList = &pvStack_14;
    cVar2 = FUN_005f7a60(param_1,param_2);
    if (cVar2 == '\0') {
      uVar3 = FUN_005fa130(param_1,param_2,param_3,0);
      ExceptionList = pvStack_14;
      return uVar3;
    }
    piVar4 = (int *)(param_1 + 0xc);
    iStack_5c = 8;
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        FUN_00620e30(param_2,0xffffffff,0,0,0,1);
        iStack_c = 0;
        FUN_0061a390();
        iStack_c._0_1_ = 1;
        FUN_005f7540(iVar1,auStack_50,param_1 + 0x3c,0xffffffff,0);
        iStack_c = (uint)iStack_c._1_3_ << 8;
        FUN_0061a3a0();
        iStack_c = 0xffffffff;
        FUN_00620ef0();
      }
      piVar4 = piVar4 + 1;
      iStack_5c = iStack_5c + -1;
    } while (iStack_5c != 0);
  }
  ExceptionList = pvStack_14;
  return 0;
}

