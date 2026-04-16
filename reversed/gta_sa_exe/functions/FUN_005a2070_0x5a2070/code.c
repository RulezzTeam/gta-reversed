/*
 * Decompiled function
 * Entry address: 0x5a2070
 * Signature: undefined FUN_005a2070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a1c20 @ 0x5a1c20 | (global)
 * CALLEE: FUN_005a1df0 @ 0x5a1df0 | (global)
 * CALLEE: FUN_005a1840 @ 0x5a1840 | (global)
 * CALLEE: FUN_006e40e0 @ 0x6e40e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

int FUN_005a2070(undefined4 param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d346;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)(DAT_00b7449c + 0x11) = 1;
  iVar1 = FUN_005a1c20();
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005a1df0(param_1);
  }
  uStack_4 = 0xffffffff;
  *(undefined1 *)(DAT_00b7449c + 0x11) = 0;
  if (iVar1 == 0) {
    FUN_005a1840(5);
    FUN_006e40e0(5);
    iVar1 = FUN_005a1c20();
    uStack_4 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_005a1df0(param_1);
      ExceptionList = pvStack_c;
      return iVar1;
    }
    iVar1 = 0;
  }
  ExceptionList = pvStack_c;
  return iVar1;
}

