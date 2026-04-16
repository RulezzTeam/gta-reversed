/*
 * Decompiled function
 * Entry address: 0x467747
 * Signature: undefined FUN_00467747(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464370 @ 0x464370 | (global)
 * CALLEE: thunk_FUN_01565d40 @ 0x4637e0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

uint FUN_00467747(void)

{
  undefined4 in_EAX;
  uint uVar1;
  int unaff_ESI;
  void *in_stack_00000044;
  
  DAT_00a43c78 = in_EAX;
  uVar1 = FUN_00464370();
  if (*(char *)(unaff_ESI + 0xc6) != '\0') {
    uVar1 = thunk_FUN_01565d40(DAT_00a43c78);
    ExceptionList = in_stack_00000044;
    return uVar1 & 0xffffff00;
  }
  ExceptionList = in_stack_00000044;
  return uVar1 & 0xffffff00;
}

