/*
 * Decompiled function
 * Entry address: 0x5f7a00
 * Signature: undefined FUN_005f7a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401e3e @ 0x69d980 | (global)
 * CALLEE: FUN_0069caf0 @ 0x69caf0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005f7a00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083dfeb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = thunk_FUN_00401e3e(0x14);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0069caf0(param_2);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

