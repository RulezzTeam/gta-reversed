/*
 * Decompiled function
 * Entry address: 0x5fa820
 * Signature: undefined FUN_005fa820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00660a30 @ 0x660a30 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_00660ab0 @ 0x660ab0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

undefined4 FUN_005fa820(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iStack_3c;
  undefined1 auStack_30 [28];
  void *pvStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_0083e3e0;
  pvStack_14 = ExceptionList;
  if (param_2 != 0) {
    piVar3 = (int *)(param_1 + 0xc);
    iStack_3c = 8;
    ExceptionList = &pvStack_14;
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        cVar2 = FUN_005df8f0();
        if (cVar2 == '\0') {
          FUN_00660a30(param_2,0xffffffff,0);
          iStack_c = 0;
          FUN_0061a390();
          iStack_c._0_1_ = 1;
          FUN_005f7540(iVar1,auStack_30,param_1 + 0x3c,0xffffffff,0);
          iStack_c = (uint)iStack_c._1_3_ << 8;
          FUN_0061a3a0();
          iStack_c = 0xffffffff;
          FUN_00660ab0();
        }
      }
      piVar3 = piVar3 + 1;
      iStack_3c = iStack_3c + -1;
    } while (iStack_3c != 0);
  }
  ExceptionList = pvStack_14;
  return 0;
}

