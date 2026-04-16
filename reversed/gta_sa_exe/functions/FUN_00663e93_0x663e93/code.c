/*
 * Decompiled function
 * Entry address: 0x663e93
 * Signature: undefined FUN_00663e93(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 FUN_00663e93(void)

{
  undefined4 in_EAX;
  int unaff_ESI;
  void *in_stack_000000a4;
  undefined4 uStack000000ac;
  
  uStack000000ac = 0xffffffff;
  FUN_00681b60(in_EAX,4);
  ExceptionList = in_stack_000000a4;
  return *(undefined4 *)(unaff_ESI + 8);
}

